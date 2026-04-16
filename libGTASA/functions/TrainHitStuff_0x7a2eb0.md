# Function: `TrainHitStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2eb0` |
| **Signature** | `void TrainHitStuff(CPtrList * list, CEntity * pException)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7a2eb0` .. `0x7a2f7b` |

## Function Metadata

**Comment:**

train.cpp:1854
DWARF DIE: 119a32b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2eb0
 * Signature: void TrainHitStuff(CPtrList * list, CEntity * pException)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrList * | CPtrList
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CPhysical * | CPhysical
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* train.cpp:1854
   DWARF DIE: 119a32b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TrainHitStuff(CPtrList *list,CEntity *pException)

{
  CPhysical *this;
  CEntityInfo CVar1;
  short sVar2;
  CPtrNode *pCVar3;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CPhysical * pPhysical@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar3 = list->m_pHead;
  while (pCVar3 != (CPtrNode *)0x0) {
    this = pCVar3->m_pVoid;
    pCVar3 = pCVar3->m_pNext;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((this != (CPhysical *)pException) &&
        (CVar1 = (this->super_CEntity).m_info,
        this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 0x800),
        ((byte)CVar1 & 7) == 4)) && (((ulong)(this->super_CEntity).m_nFlags & 0x40004) != 0)) {
      sVar2 = (this->super_CEntity).m_nModelIndex;
      if ((((int)sVar2 == (uint)MI_OBJECTFORMAGNOCRANE1) ||
          ((int)sVar2 == (uint)MI_OBJECTFORMAGNOCRANE2)) ||
         ((int)sVar2 == (uint)MI_OBJECTFORMAGNOCRANE3)) {
        (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this,0);
        CPhysical::AddToMovingList(this);
        this->m_nNoOfStaticFrames = '\0';
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2ec4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 1 | `0x7a2ec4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a2ecc` | **INT_NOTEQUAL** | `(unique, 0x1000009f, 1)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7a2ecc` | **CBRANCH** | `` | `(ram, 0x7a2f68, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a2ecc` | **MULTIEQUAL** | `(unique, 0x10000097, 8)` | `(register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7a2ecc` | **MULTIEQUAL** | `(unique, 0x100000a0, 2)` | `(ram, 0x9862be, 2), (unique, 0x100000a0, 2), (ram, 0x9862be, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7a2ecc` | **MULTIEQUAL** | `(unique, 0x100000a2, 2)` | `(ram, 0x9862bc, 2), (unique, 0x100000a2, 2), (ram, 0x9862bc, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7a2ecc` | **MULTIEQUAL** | `(unique, 0x100000a4, 2)` | `(ram, 0x9862ba, 2), (unique, 0x100000a4, 2), (ram, 0x9862ba, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7a2ee8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 9 | `0x7a2ee8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x7a2ee8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a2ee8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a2eec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x100000de, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7a2eec` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x7a2ef0` | **CBRANCH** | `` | `(ram, 0x7a2f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a2ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7a2ef4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a2ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a2ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7a2ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a2efc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000e6, 1), (const, 0x7, 1)` | Bitwise AND |
| 21 | `0x7a2efc` | **CAST** | `(unique, 0x100000e6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x7a2f00` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100000e7, 4), (const, 0x800, 4)` | Bitwise OR |
| 23 | `0x7a2f00` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 24 | `0x7a2f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x7a2f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000eb, 4)` | Store value to memory address |
| 26 | `0x7a2f08` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(unique, 0x100000a4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a2f08` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(unique, 0x100000a2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a2f08` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(unique, 0x100000a0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a2f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a2f08` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 31 | `0x7a2f0c` | **CBRANCH** | `` | `(ram, 0x7a2f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7a2f10` | **LOAD** | `(unique, 0x100000d6, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7a2f10` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a2f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a2f14` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000ef, 8), (const, 0x40004, 8)` | Bitwise AND |
| 36 | `0x7a2f14` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 37 | `0x7a2f18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7a2f18` | **CBRANCH** | `` | `(ram, 0x7a2f64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7a2f1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x7a2f1c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a2f1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000077, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a2f24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 43 | `0x7a2f24` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x7a2f24` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ba, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x7a2f28` | **CBRANCH** | `` | `(ram, 0x7a2f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7a2f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 47 | `0x7a2f30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862bc, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7a2f34` | **CBRANCH** | `` | `(ram, 0x7a2f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7a2f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 50 | `0x7a2f3c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x7a2f3c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862be, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7a2f40` | **CBRANCH** | `` | `(ram, 0x7a2f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a2f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 54 | `0x7a2f44` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a2f44` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a2f44` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a2f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7a2f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7a2f54` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x7a2f54` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7a2f54` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7a2f54` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7a2f5c` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x48400, 8)` | Direct function call |
| 64 | `0x7a2f5c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a2f5c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7a2f5c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7a2f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x7a2f60` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7a2f60` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7a2f60` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7a2f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a2f68` | **COPY** | `(ram, 0x9862ba, 2)` | `(unique, 0x100000a4, 2)` | Direct copy/assignment of a value |
| 73 | `0x7a2f68` | **COPY** | `(ram, 0x9862bc, 2)` | `(unique, 0x100000a2, 2)` | Direct copy/assignment of a value |
| 74 | `0x7a2f68` | **COPY** | `(ram, 0x9862be, 2)` | `(unique, 0x100000a0, 2)` | Direct copy/assignment of a value |
| 75 | `0x7a2f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x7a2f78` | **COPY** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2)` | Direct copy/assignment of a value |
| 77 | `0x7a2f78` | **COPY** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2)` | Direct copy/assignment of a value |
| 78 | `0x7a2f78` | **COPY** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pException | (register, 0x4008, 8) | ? | — | 481 | 481 | 0 |
| list | (register, 0x4000, 8) | ? | — | 457 | 457 | 0 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 482 | 420 |
| this | (unique, 0x48400, 8) | ? | — | 46 | 469 | 423 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 48 | 470 | 422 |
| pCVar3 | (unique, 0x10000097, 8) | ? | — | 34 | 470 | 436 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 32 | 470 | 438 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 93 | 341 | 248 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pException | CEntity * | 1 |
| list | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000097, 8) | 0x7a2ecc | INT_NOTEQUAL@0x7a2ecc, PTRSUB@0x7a2ee8, PTRSUB@0x7a2ee8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2eb0 | — |
| block_1 | BlockNode | B1 | 0x7a2ecc | — |
| block_2 | BlockNode | B2 | 0x7a2ee8 | — |
| block_3 | BlockNode | B3 | 0x7a2ef4 | — |
| block_4 | BlockNode | B4 | 0x7a2f10 | — |
| block_5 | BlockNode | B5 | 0x7a2f1c | — |
| block_6 | BlockNode | B6 | 0x7a2f2c | — |
| block_7 | BlockNode | B7 | 0x7a2f38 | — |
| block_8 | BlockNode | B8 | 0x7a2f44 | — |
| block_9 | BlockNode | B9 | 0x7a2f68 | — |
| stmt_0 | StmtNode | load | 0x7a2ec4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a2ec4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2ecc | 2 |
| expr_5 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a2ecc | 3 |
| expr_7 | ExprNode | None (ram, 0x7a2f68, 1), (unique, 0x1000009f, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2ecc | 4 |
| expr_9 | ExprNode | (unique, 0x10000097, 8) (register, 0x40a8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x7a2ecc | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 2) (ram, 0x9862be, 2), (unique, 0x100000a0, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x7a2ecc | 6 |
| expr_13 | ExprNode | (unique, 0x100000a2, 2) (ram, 0x9862bc, 2), (unique, 0x100000a2, 2), (ram, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x7a2ecc | 7 |
| expr_15 | ExprNode | (unique, 0x100000a4, 2) (ram, 0x9862ba, 2), (unique, 0x100000a4, 2), (ram, 0x... | — | — |
| stmt_16 | StmtNode | load | 0x7a2ee8 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a2ee8 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a2ee8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000037, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a2ee8 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a2eec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (unique, 0x100000de, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a2eec | 13 |
| expr_27 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7a2ef0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a2f64, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7a2ef4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a2ef4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000047, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a2ef4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x5a, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a2ef8 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a2ef8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x64, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a2efc | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000e6, 1), (const, 0x7, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a2efc | 21 |
| expr_43 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a2f00 | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100000e7, 4), (const, 0x800, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a2f00 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a2f04 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7a2f08 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000eb, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a2f08 | 26 |
| expr_53 | ExprNode | (ram, 0x9862ba, 2) (unique, 0x100000a4, 2), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a2f08 | 27 |
| expr_55 | ExprNode | (ram, 0x9862bc, 2) (unique, 0x100000a2, 2), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a2f08 | 28 |
| expr_57 | ExprNode | (ram, 0x9862be, 2) (unique, 0x100000a0, 2), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a2f08 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x64, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a2f08 | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 4) (unique, 0x59b00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7a2f0c | 31 |
| expr_63 | ExprNode | None (ram, 0x7a2f64, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7a2f10 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d6, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a2f10 | 33 |
| expr_67 | ExprNode | (unique, 0x10000067, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a2f10 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a2f14 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000ef, 8), (const, 0x40004, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a2f14 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a2f18 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7a2f18 | 38 |
| expr_77 | ExprNode | None (ram, 0x7a2f64, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7a2f1c | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a2f1c | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a2f1c | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000077, 8), (const, 0x32, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a2f24 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a2f24 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a2f24 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ba, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x7a2f28 | 45 |
| expr_91 | ExprNode | None (ram, 0x7a2f44, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a2f30 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a2f30 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (ram, 0x9862bc, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x7a2f34 | 48 |
| expr_97 | ExprNode | None (ram, 0x7a2f44, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a2f3c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a2f3c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a2f3c | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (ram, 0x9862be, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x7a2f40 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a2f64, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7a2f44 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a2f44 | 54 |
| expr_109 | ExprNode | (unique, 0x10000087, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a2f44 | 55 |
| expr_111 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a2f44 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7a2f50 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a2f50 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x7a2f54 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a2f54 | 60 |
| expr_121 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x90, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a2f54 | 61 |
| expr_123 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a2f54 | 62 |
| expr_125 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7a2f5c | 63 |
| expr_127 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x48400, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a2f5c | 64 |
| expr_129 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x93, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a2f5c | 65 |
| expr_131 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x93, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a2f5c | 66 |
| expr_133 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x93, 4) | — | — |
| stmt_134 | StmtNode | store | 0x7a2f60 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a2f60 | 68 |
| expr_137 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x97, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a2f60 | 69 |
| expr_139 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x97, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a2f60 | 70 |
| expr_141 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a2f60 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0xe8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a2f68 | 72 |
| expr_145 | ExprNode | (ram, 0x9862ba, 2) (unique, 0x100000a4, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a2f68 | 73 |
| expr_147 | ExprNode | (ram, 0x9862bc, 2) (unique, 0x100000a2, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a2f68 | 74 |
| expr_149 | ExprNode | (ram, 0x9862be, 2) (unique, 0x100000a0, 2) | — | — |
| stmt_150 | StmtNode | return | 0x7a2f78 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a2f78 | 76 |
| expr_153 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a2f78 | 77 |
| expr_155 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a2f78 | 78 |
| expr_157 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2ec4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 1 | 0x7a2ec4 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a2ecc | (unique, 0x1000009f, 1) = int_notequal((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 1) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a2ecc | if ((unique, 0x1000009f, 1)) goto (ram, 0x7a2f68, 1) |  | (ram, 0x7a2f68, 1), (unique, 0x1000009f, 1) | inferred |
| 4 | 0x7a2ecc | (unique, 0x10000097, 8) = phi((register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000097, 8) | (register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x7a2ecc | (unique, 0x100000a0, 2) = phi((ram, 0x9862be, 2), (unique, 0x100000a0, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (unique, 0x100000a0, 2) | (ram, 0x9862be, 2), (unique, 0x100000a0, 2), (ram, 0x9862be, 2), (r... | inferred |
| 6 | 0x7a2ecc | (unique, 0x100000a2, 2) = phi((ram, 0x9862bc, 2), (unique, 0x100000a2, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (unique, 0x100000a2, 2) | (ram, 0x9862bc, 2), (unique, 0x100000a2, 2), (ram, 0x9862bc, 2), (r... | inferred |
| 7 | 0x7a2ecc | (unique, 0x100000a4, 2) = phi((ram, 0x9862ba, 2), (unique, 0x100000a4, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (unique, 0x100000a4, 2) | (ram, 0x9862ba, 2), (unique, 0x100000a4, 2), (ram, 0x9862ba, 2), (r... | inferred |
| 8 | 0x7a2ee8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 9 | 0x7a2ee8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x7a2ee8 | (unique, 0x10000037, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a2ee8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7a2eec | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (unique, 0x100000de, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x100000de, 8) | inferred |
| 13 | 0x7a2eec | (unique, 0x100000de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x7a2ef0 | if ((register, 0x108, 1)) goto (ram, 0x7a2f64, 1) |  | (ram, 0x7a2f64, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7a2ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7a2ef4 | (unique, 0x10000047, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a2ef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x5a, 8) | inferred |
| 18 | 0x7a2ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7a2ef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 20 | 0x7a2efc | (unique, 0x24300, 1) = int_and((unique, 0x100000e6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000e6, 1), (const, 0x7, 1) | inferred |
| 21 | 0x7a2efc | (unique, 0x100000e6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000e6, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x7a2f00 | (unique, 0x59b00, 4) = int_or((unique, 0x100000e7, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x100000e7, 4), (const, 0x800, 4) | inferred |
| 23 | 0x7a2f00 | (unique, 0x100000e7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e7, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x7a2f04 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 25 | 0x7a2f08 | *((unique, 0xc000, 8)) = (unique, 0x100000eb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000eb, 4) | exact |
| 26 | 0x7a2f08 | (ram, 0x9862ba, 2) = indirect((unique, 0x100000a4, 2), (const, 0x52, 4)) | (ram, 0x9862ba, 2) | (unique, 0x100000a4, 2), (const, 0x52, 4) | inferred |
| 27 | 0x7a2f08 | (ram, 0x9862bc, 2) = indirect((unique, 0x100000a2, 2), (const, 0x52, 4)) | (ram, 0x9862bc, 2) | (unique, 0x100000a2, 2), (const, 0x52, 4) | inferred |
| 28 | 0x7a2f08 | (ram, 0x9862be, 2) = indirect((unique, 0x100000a0, 2), (const, 0x52, 4)) | (ram, 0x9862be, 2) | (unique, 0x100000a0, 2), (const, 0x52, 4) | inferred |
| 29 | 0x7a2f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 30 | 0x7a2f08 | (unique, 0x100000eb, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100000eb, 4) | (unique, 0x59b00, 4) | inferred |
| 31 | 0x7a2f0c | if ((register, 0x108, 1)) goto (ram, 0x7a2f64, 1) |  | (ram, 0x7a2f64, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7a2f10 | (unique, 0x100000d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d6, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7a2f10 | (unique, 0x10000067, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a2f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x28, 8) | inferred |
| 35 | 0x7a2f14 | (unique, 0x24300, 4) = int_and((unique, 0x100000ef, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x100000ef, 8), (const, 0x40004, 8) | inferred |
| 36 | 0x7a2f14 | (unique, 0x100000ef, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000d6, 8) | inferred |
| 37 | 0x7a2f18 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 38 | 0x7a2f18 | if ((unique, 0x31500, 1)) goto (ram, 0x7a2f64, 1) |  | (ram, 0x7a2f64, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x7a2f1c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x7a2f1c | (unique, 0x10000077, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a2f1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000077, 8), (const, 0x32, 8) | inferred |
| 42 | 0x7a2f24 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x7a2f24 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 44 | 0x7a2f24 | (register, 0x4048, 4) = int_zext((ram, 0x9862ba, 2)) | (register, 0x4048, 4) | (ram, 0x9862ba, 2) | inferred |
| 45 | 0x7a2f28 | if ((register, 0x108, 1)) goto (ram, 0x7a2f44, 1) |  | (ram, 0x7a2f44, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7a2f30 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 47 | 0x7a2f30 | (register, 0x4048, 4) = int_zext((ram, 0x9862bc, 2)) | (register, 0x4048, 4) | (ram, 0x9862bc, 2) | inferred |
| 48 | 0x7a2f34 | if ((register, 0x108, 1)) goto (ram, 0x7a2f44, 1) |  | (ram, 0x7a2f44, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7a2f3c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 50 | 0x7a2f3c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 51 | 0x7a2f3c | (register, 0x4048, 4) = int_zext((ram, 0x9862be, 2)) | (register, 0x4048, 4) | (ram, 0x9862be, 2) | inferred |
| 52 | 0x7a2f40 | if ((register, 0x108, 1)) goto (ram, 0x7a2f64, 1) |  | (ram, 0x7a2f64, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7a2f44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 54 | 0x7a2f44 | (unique, 0x10000087, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7a2f44 | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a2f44 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7a2f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7a2f50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x7a2f54 | (register, 0x4040, 8)((unique, 0x48400, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7a2f54 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x90, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x90, 4) | inferred |
| 61 | 0x7a2f54 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x90, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x90, 4) | inferred |
| 62 | 0x7a2f54 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x90, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x90, 4) | inferred |
| 63 | 0x7a2f5c | (ram, 0x31b310, 8)((unique, 0x48400, 8)) |  | (ram, 0x31b310, 8), (unique, 0x48400, 8) | inferred |
| 64 | 0x7a2f5c | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x93, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x93, 4) | inferred |
| 65 | 0x7a2f5c | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x93, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x93, 4) | inferred |
| 66 | 0x7a2f5c | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x93, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x93, 4) | inferred |
| 67 | 0x7a2f60 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 68 | 0x7a2f60 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x97, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x97, 4) | inferred |
| 69 | 0x7a2f60 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x97, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x97, 4) | inferred |
| 70 | 0x7a2f60 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x97, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x97, 4) | inferred |
| 71 | 0x7a2f60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0xe8, 8) | inferred |
| 72 | 0x7a2f68 | (ram, 0x9862ba, 2) = copy((unique, 0x100000a4, 2)) | (ram, 0x9862ba, 2) | (unique, 0x100000a4, 2) | inferred |
| 73 | 0x7a2f68 | (ram, 0x9862bc, 2) = copy((unique, 0x100000a2, 2)) | (ram, 0x9862bc, 2) | (unique, 0x100000a2, 2) | inferred |
| 74 | 0x7a2f68 | (ram, 0x9862be, 2) = copy((unique, 0x100000a0, 2)) | (ram, 0x9862be, 2) | (unique, 0x100000a0, 2) | inferred |
| 75 | 0x7a2f78 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x7a2f78 | (ram, 0x9862ba, 2) = copy((ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2) | inferred |
| 77 | 0x7a2f78 | (ram, 0x9862bc, 2) = copy((ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2) | inferred |
| 78 | 0x7a2f78 | (ram, 0x9862be, 2) = copy((ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2eb0\n0x7a2ecc"]
    BB1["Block 1\n0x7a2ecc\n0x7a2ecc"]
    BB2["Block 2\n0x7a2ee8\n0x7a2ef0"]
    BB3["Block 3\n0x7a2ef4\n0x7a2f0c"]
    BB4["Block 4\n0x7a2f10\n0x7a2f18"]
    BB5["Block 5\n0x7a2f1c\n0x7a2f28"]
    BB6["Block 6\n0x7a2f2c\n0x7a2f34"]
    BB7["Block 7\n0x7a2f38\n0x7a2f40"]
    BB8["Block 8\n0x7a2f44\n0x7a2f60"]
    BB9["Block 9\n0x7a2f68\n0x7a2f78"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2eb0 | 0x7a2ecc | 0 | 1 |
| 1 | 0x7a2ecc | 0x7a2ecc | 6 | 2 |
| 2 | 0x7a2ee8 | 0x7a2ef0 | 1 | 2 |
| 3 | 0x7a2ef4 | 0x7a2f0c | 1 | 2 |
| 4 | 0x7a2f10 | 0x7a2f18 | 1 | 2 |
| 5 | 0x7a2f1c | 0x7a2f28 | 1 | 2 |
| 6 | 0x7a2f2c | 0x7a2f34 | 1 | 2 |
| 7 | 0x7a2f38 | 0x7a2f40 | 1 | 2 |
| 8 | 0x7a2f44 | 0x7a2f60 | 3 | 1 |
| 9 | 0x7a2f68 | 0x7a2f78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2eb0\n0x7a2ecf"]
    BB1["Block 1\n0x7a2ed0\n0x7a2ee7"]
    BB2["Block 2\n0x7a2ee8\n0x7a2ef3"]
    BB3["Block 3\n0x7a2ef4\n0x7a2f0f"]
    BB4["Block 4\n0x7a2f10\n0x7a2f1b"]
    BB5["Block 5\n0x7a2f1c\n0x7a2f2b"]
    BB6["Block 6\n0x7a2f2c\n0x7a2f37"]
    BB7["Block 7\n0x7a2f38\n0x7a2f43"]
    BB8["Block 8\n0x7a2f44\n0x7a2f63"]
    BB9["Block 9\n0x7a2f64\n0x7a2f67"]
    BB10["Block 10\n0x7a2f68\n0x7a2f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a2eb0 | 0x7a2ecf | 8 |
| 1 | 0x7a2ed0 | 0x7a2ee7 | 6 |
| 2 | 0x7a2ee8 | 0x7a2ef3 | 3 |
| 3 | 0x7a2ef4 | 0x7a2f0f | 7 |
| 4 | 0x7a2f10 | 0x7a2f1b | 3 |
| 5 | 0x7a2f1c | 0x7a2f2b | 4 |
| 6 | 0x7a2f2c | 0x7a2f37 | 3 |
| 7 | 0x7a2f38 | 0x7a2f43 | 3 |
| 8 | 0x7a2f44 | 0x7a2f63 | 8 |
| 9 | 0x7a2f64 | 0x7a2f67 | 1 |
| 10 | 0x7a2f68 | 0x7a2f7b | 5 |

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
| 5 | 8 |
| 1 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pException | CEntity * |
| parameter | list | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TrainHitStuff["TrainHitStuff"]
    None_callee[""]
    TrainHitStuff --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    TrainHitStuff -->|"call"| AddToMovingList_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a2f54` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x7a2f5c` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885630` | — | — | INDIRECTION | No | Yes |
| `0x906168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TrainHitStuff | — | WRITE | Yes | Yes |
