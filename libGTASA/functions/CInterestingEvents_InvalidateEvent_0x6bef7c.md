# Function: `InvalidateEvent`

> **Qualified Name:** `CInterestingEvents::InvalidateEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bef7c` |
| **Signature** | `void InvalidateEvent(CInterestingEvents * this, TInterestingEvent * pInvalidEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x6bef7c` .. `0x6bf087` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5862
DWARF DIE: deaa93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InvalidateEvent(CInterestingEvents * this, TInterestingEvent * pInvalidEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bef7c
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void InvalidateEvent(CInterestingEvents * this, TInterestingEvent * pInvalidEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CInterestingEvents * | CInterestingEvents
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: char | char
 * TYPE: TInterestingEvent * | TInterestingEvent
 */

/* PedIntelligence.cpp:5862
   DWARF DIE: deaa93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InvalidateEvent(CInterestingEvents * this, TInterestingEvent *
   pInvalidEvent) */

void __thiscall
CInterestingEvents::InvalidateEvent(CInterestingEvents *this,TInterestingEvent *pInvalidEvent)

{
  CEntity *this_00;
  long lVar1;
  CEntity **ppAddress;
  char cVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: TInterestingEvent * pEvent@[???] */
  if (this == (CInterestingEvents *)pInvalidEvent) {
    cVar2 = '\0';
    lVar1 = 0;
  }
  else if (this->m_Events + 1 == pInvalidEvent) {
    cVar2 = '\x01';
    lVar1 = 1;
  }
  else if (this->m_Events + 2 == pInvalidEvent) {
    cVar2 = '\x02';
    lVar1 = 2;
  }
  else if (this->m_Events + 3 == pInvalidEvent) {
    cVar2 = '\x03';
    lVar1 = 3;
  }
  else if (this->m_Events + 4 == pInvalidEvent) {
    cVar2 = '\x04';
    lVar1 = 4;
  }
  else if (this->m_Events + 5 == pInvalidEvent) {
    cVar2 = '\x05';
    lVar1 = 5;
  }
  else if (this->m_Events + 6 == pInvalidEvent) {
    cVar2 = '\x06';
    lVar1 = 6;
  }
  else {
    if (this->m_Events + 7 != pInvalidEvent) {
      return;
    }
    cVar2 = '\a';
    lVar1 = 7;
  }
  ppAddress = &this->m_Events[lVar1].m_pEntity;
  this_00 = *ppAddress;
  this->m_Events[lVar1].m_iStartTime = 0;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,ppAddress);
    *ppAddress = (CEntity *)0x0;
  }
  if (cVar2 == this->m_iLookingAtEvent) {
    this->m_iLookingAtEvent = -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bef90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000167, 8)` | Integer equality comparison (==) |
| 1 | `0x6bef90` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x6bef94` | **CBRANCH** | `` | `(ram, 0x6beff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6bef98` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bef98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6bef9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 6 | `0x6befa0` | **CBRANCH** | `` | `(ram, 0x6bf004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6befa4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6befa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6befa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6befac` | **CBRANCH** | `` | `(ram, 0x6bf010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6befb0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6befb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6befb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 14 | `0x6befb8` | **CBRANCH** | `` | `(ram, 0x6bf01c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6befbc` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6befbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6befc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x6befc4` | **CBRANCH** | `` | `(ram, 0x6bf028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6befc8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6befc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6befcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x6befd0` | **CBRANCH** | `` | `(ram, 0x6bf034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6befd4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6befd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6befd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 26 | `0x6befdc` | **CBRANCH** | `` | `(ram, 0x6bf040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6befe0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6befe0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6befe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6befe8` | **CBRANCH** | `` | `(ram, 0x6bf078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6befec` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 32 | `0x6beff0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 33 | `0x6beff4` | **BRANCH** | `` | `(ram, 0x6bf048, 1)` | Unconditional jump to target address |
| 34 | `0x6beff8` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x6beffc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6bf000` | **BRANCH** | `` | `(ram, 0x6bf048, 1)` | Unconditional jump to target address |
| 37 | `0x6bf004` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x6bf008` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 39 | `0x6bf00c` | **BRANCH** | `` | `(ram, 0x6bf048, 1)` | Unconditional jump to target address |
| 40 | `0x6bf010` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 41 | `0x6bf014` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 42 | `0x6bf018` | **BRANCH** | `` | `(ram, 0x6bf048, 1)` | Unconditional jump to target address |
| 43 | `0x6bf01c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 44 | `0x6bf020` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 45 | `0x6bf024` | **BRANCH** | `` | `(ram, 0x6bf048, 1)` | Unconditional jump to target address |
| 46 | `0x6bf028` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 47 | `0x6bf02c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 48 | `0x6bf030` | **BRANCH** | `` | `(ram, 0x6bf048, 1)` | Unconditional jump to target address |
| 49 | `0x6bf034` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 50 | `0x6bf038` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 51 | `0x6bf03c` | **BRANCH** | `` | `(ram, 0x6bf048, 1)` | Unconditional jump to target address |
| 52 | `0x6bf040` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 53 | `0x6bf044` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 54 | `0x6bf048` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6bf048` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6bf04c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 57 | `0x6bf04c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bf04c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6bf04c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bf050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x6bf050` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bf050` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6bf050` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000157, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6bf054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6bf054` | **CBRANCH** | `` | `(ram, 0x6bf064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6bf05c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 67 | `0x6bf060` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x6bf064` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x6bf064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bf068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 1), (unique, 0x4ab00, 1)` | Integer equality comparison (==) |
| 71 | `0x6bf06c` | **CBRANCH** | `` | `(ram, 0x6bf078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6bf074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 73 | `0x6bf074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6bf084` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x6bf084` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 407 | 380 |
| lVar1 | (register, 0x4040, 8) | ? | — | 326 | 417 | 91 |
| lVar1 | (register, 0x4040, 8) | ? | — | 158 | 326 | 168 |
| lVar1 | (register, 0x4040, 8) | ? | — | 224 | 326 | 102 |
| lVar1 | (register, 0x4040, 8) | ? | — | 226 | 326 | 100 |
| lVar1 | (register, 0x4040, 8) | ? | — | 229 | 326 | 97 |
| lVar1 | (register, 0x4040, 8) | ? | — | 236 | 326 | 90 |
| lVar1 | (register, 0x4040, 8) | ? | — | 239 | 326 | 87 |
| lVar1 | (register, 0x4040, 8) | ? | — | 242 | 326 | 84 |
| lVar1 | (register, 0x4040, 8) | ? | — | 246 | 326 | 80 |
| this_00 | (register, 0x4000, 8) | ? | — | 169 | 178 | 9 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 189 | 357 | 168 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 365 | 8 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 364 | 7 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 363 | 6 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 362 | 5 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 361 | 4 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 360 | 3 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 359 | 2 |
| cVar2 | (register, 0x40a8, 1) | ? | — | 357 | 358 | 1 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 169 | 416 | 247 |
| pInvalidEvent | (register, 0x4008, 8) | ? | — | 44 | 419 | 375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInterestingEvents * | 1 |
| pInvalidEvent | TInterestingEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6bf048 | PTRADD@0x6bf04c, PTRADD@0x6bf050 |
| cVar2 | (register, 0x40a8, 1) | 0x6bf048 | INT_EQUAL@0x6bf068 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 64

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bef7c | — |
| block_1 | BlockNode | B1 | 0x6beff8 | — |
| block_2 | BlockNode | B2 | 0x6bef98 | — |
| block_3 | BlockNode | B3 | 0x6bf004 | — |
| block_4 | BlockNode | B4 | 0x6befa4 | — |
| block_5 | BlockNode | B5 | 0x6bf010 | — |
| block_6 | BlockNode | B6 | 0x6befb0 | — |
| block_7 | BlockNode | B7 | 0x6bf01c | — |
| block_8 | BlockNode | B8 | 0x6befbc | — |
| block_9 | BlockNode | B9 | 0x6bf028 | — |
| block_10 | BlockNode | B10 | 0x6befc8 | — |
| block_11 | BlockNode | B11 | 0x6bf034 | — |
| block_12 | BlockNode | B12 | 0x6befd4 | — |
| block_13 | BlockNode | B13 | 0x6bf040 | — |
| block_14 | BlockNode | B14 | 0x6befe0 | — |
| block_15 | BlockNode | B15 | 0x6bf078 | — |
| block_16 | BlockNode | B16 | 0x6befec | — |
| block_17 | BlockNode | B17 | 0x6bf048 | — |
| block_18 | BlockNode | B18 | 0x6bf058 | — |
| block_19 | BlockNode | B19 | 0x6bf064 | — |
| block_20 | BlockNode | B20 | 0x6bf070 | — |
| block_21 | BlockNode | B21 | 0x6bf078 | — |
| stmt_0 | StmtNode | assignment | 0x6bef90 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000167, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bef90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6bef94 | 2 |
| expr_5 | ExprNode | None (ram, 0x6beff8, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bef98 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bef98 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bef9c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6befa0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6bf004, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6befa4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6befa4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6befa8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6befac | 10 |
| expr_21 | ExprNode | None (ram, 0x6bf010, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6befb0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6befb0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6befb4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6befb8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6bf01c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6befbc | 15 |
| expr_31 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6befbc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6befc0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6befc4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6bf028, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6befc8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6befc8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6befcc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6befd0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6bf034, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6befd4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6befd4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6befd8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6befdc | 26 |
| expr_53 | ExprNode | None (ram, 0x6bf040, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6befe0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6befe0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6befe4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6befe8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6bf078, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6befec | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 1) (const, 0x7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6beff0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6beff4 | 33 |
| expr_67 | ExprNode | None (ram, 0x6bf048, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6beff8 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6beffc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6bf000 | 36 |
| expr_73 | ExprNode | None (ram, 0x6bf048, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bf004 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bf008 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6bf00c | 39 |
| expr_79 | ExprNode | None (ram, 0x6bf048, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bf010 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 1) (const, 0x2, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bf014 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6bf018 | 42 |
| expr_85 | ExprNode | None (ram, 0x6bf048, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bf01c | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 1) (const, 0x3, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bf020 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6bf024 | 45 |
| expr_91 | ExprNode | None (ram, 0x6bf048, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bf028 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 1) (const, 0x4, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bf02c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6bf030 | 48 |
| expr_97 | ExprNode | None (ram, 0x6bf048, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bf034 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 1) (const, 0x5, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bf038 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6bf03c | 51 |
| expr_103 | ExprNode | None (ram, 0x6bf048, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bf040 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 1) (const, 0x6, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bf044 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bf048 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x6bf048 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_112 | StmtNode | load | 0x6bf04c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bf04c | 57 |
| expr_115 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bf04c | 58 |
| expr_117 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000df, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x6bf04c | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6bf050 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bf050 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bf050 | 62 |
| expr_125 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000ef, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x6bf050 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000157, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bf054 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6bf054 | 65 |
| expr_131 | ExprNode | None (ram, 0x6bf064, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6bf05c | 66 |
| expr_133 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6bf060 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6bf064 | 68 |
| expr_137 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bf064 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bf068 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6bf06c | 71 |
| expr_143 | ExprNode | None (ram, 0x6bf078, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | store | 0x6bf074 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bf074 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_148 | StmtNode | return | 0x6bf084 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6bf084 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bef90 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000167, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000167, 8) | inferred |
| 1 | 0x6bef90 | (unique, 0x10000167, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x6bef94 | if ((register, 0x108, 1)) goto (ram, 0x6beff8, 1) |  | (ram, 0x6beff8, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6bef98 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bef98 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6bef9c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x6befa0 | if ((register, 0x108, 1)) goto (ram, 0x6bf004, 1) |  | (ram, 0x6bf004, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6befa4 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6befa4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6befa8 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6befac | if ((register, 0x108, 1)) goto (ram, 0x6bf010, 1) |  | (ram, 0x6bf010, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6befb0 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6befb0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006f, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6befb4 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x6befb8 | if ((register, 0x108, 1)) goto (ram, 0x6bf01c, 1) |  | (ram, 0x6bf01c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6befbc | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6befbc | (unique, 0x23700, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6befc0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6befc4 | if ((register, 0x108, 1)) goto (ram, 0x6bf028, 1) |  | (ram, 0x6bf028, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6befc8 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6befc8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008f, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6befcc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6befd0 | if ((register, 0x108, 1)) goto (ram, 0x6bf034, 1) |  | (ram, 0x6bf034, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6befd4 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6befd4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009f, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6befd8 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x6befdc | if ((register, 0x108, 1)) goto (ram, 0x6bf040, 1) |  | (ram, 0x6bf040, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6befe0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6befe0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6befe4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6befe8 | if ((register, 0x108, 1)) goto (ram, 0x6bf078, 1) |  | (ram, 0x6bf078, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6befec | (register, 0x40a8, 1) = copy((const, 0x7, 1)) | (register, 0x40a8, 1) | (const, 0x7, 1) | inferred |
| 32 | 0x6beff0 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 33 | 0x6beff4 | branch((ram, 0x6bf048, 1)) |  | (ram, 0x6bf048, 1) | inferred |
| 34 | 0x6beff8 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x6beffc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6bf000 | branch((ram, 0x6bf048, 1)) |  | (ram, 0x6bf048, 1) | inferred |
| 37 | 0x6bf004 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x6bf008 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 39 | 0x6bf00c | branch((ram, 0x6bf048, 1)) |  | (ram, 0x6bf048, 1) | inferred |
| 40 | 0x6bf010 | (register, 0x40a8, 1) = copy((const, 0x2, 1)) | (register, 0x40a8, 1) | (const, 0x2, 1) | inferred |
| 41 | 0x6bf014 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 42 | 0x6bf018 | branch((ram, 0x6bf048, 1)) |  | (ram, 0x6bf048, 1) | inferred |
| 43 | 0x6bf01c | (register, 0x40a8, 1) = copy((const, 0x3, 1)) | (register, 0x40a8, 1) | (const, 0x3, 1) | inferred |
| 44 | 0x6bf020 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 45 | 0x6bf024 | branch((ram, 0x6bf048, 1)) |  | (ram, 0x6bf048, 1) | inferred |
| 46 | 0x6bf028 | (register, 0x40a8, 1) = copy((const, 0x4, 1)) | (register, 0x40a8, 1) | (const, 0x4, 1) | inferred |
| 47 | 0x6bf02c | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 48 | 0x6bf030 | branch((ram, 0x6bf048, 1)) |  | (ram, 0x6bf048, 1) | inferred |
| 49 | 0x6bf034 | (register, 0x40a8, 1) = copy((const, 0x5, 1)) | (register, 0x40a8, 1) | (const, 0x5, 1) | inferred |
| 50 | 0x6bf038 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 51 | 0x6bf03c | branch((ram, 0x6bf048, 1)) |  | (ram, 0x6bf048, 1) | inferred |
| 52 | 0x6bf040 | (register, 0x40a8, 1) = copy((const, 0x6, 1)) | (register, 0x40a8, 1) | (const, 0x6, 1) | inferred |
| 53 | 0x6bf044 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 54 | 0x6bf048 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 55 | 0x6bf048 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)... | inferred |
| 56 | 0x6bf04c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 57 | 0x6bf04c | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6bf04c | (unique, 0x10000147, 8) = ptradd((unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6bf04c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6bf050 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 61 | 0x6bf050 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6bf050 | (unique, 0x10000157, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6bf050 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000157, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6bf054 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6bf054 | if ((unique, 0x31600, 1)) goto (ram, 0x6bf064, 1) |  | (ram, 0x6bf064, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6bf05c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 67 | 0x6bf060 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 68 | 0x6bf064 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x6bf064 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 70 | 0x6bf068 | (register, 0x108, 1) = int_equal((register, 0x40a8, 1), (unique, 0x4ab00, 1)) | (register, 0x108, 1) | (register, 0x40a8, 1), (unique, 0x4ab00, 1) | inferred |
| 71 | 0x6bf06c | if ((register, 0x108, 1)) goto (ram, 0x6bf078, 1) |  | (ram, 0x6bf078, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6bf074 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 73 | 0x6bf074 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 74 | 0x6bf084 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x6bf084 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6bef7c\n0x6bef94"]
    BB1["Block 1\n0x6beff8\n0x6bf000"]
    BB2["Block 2\n0x6bef98\n0x6befa0"]
    BB3["Block 3\n0x6bf004\n0x6bf00c"]
    BB4["Block 4\n0x6befa4\n0x6befac"]
    BB5["Block 5\n0x6bf010\n0x6bf018"]
    BB6["Block 6\n0x6befb0\n0x6befb8"]
    BB7["Block 7\n0x6bf01c\n0x6bf024"]
    BB8["Block 8\n0x6befbc\n0x6befc4"]
    BB9["Block 9\n0x6bf028\n0x6bf030"]
    BB10["Block 10\n0x6befc8\n0x6befd0"]
    BB11["Block 11\n0x6bf034\n0x6bf03c"]
    BB12["Block 12\n0x6befd4\n0x6befdc"]
    BB13["Block 13\n0x6bf040\n0x6bf044"]
    BB14["Block 14\n0x6befe0\n0x6befe8"]
    BB15["Block 15\n0x6bf078\n0x6bf084"]
    BB16["Block 16\n0x6befec\n0x6beff4"]
    BB17["Block 17\n0x6bf048\n0x6bf054"]
    BB18["Block 18\n0x6bf058\n0x6bf060"]
    BB19["Block 19\n0x6bf064\n0x6bf06c"]
    BB20["Block 20\n0x6bf070\n0x6bf074"]
    BB21["Block 21\n0x6bf078\n0x6bf084"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB21
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bef7c | 0x6bef94 | 0 | 2 |
| 1 | 0x6beff8 | 0x6bf000 | 1 | 1 |
| 2 | 0x6bef98 | 0x6befa0 | 1 | 2 |
| 3 | 0x6bf004 | 0x6bf00c | 1 | 1 |
| 4 | 0x6befa4 | 0x6befac | 1 | 2 |
| 5 | 0x6bf010 | 0x6bf018 | 1 | 1 |
| 6 | 0x6befb0 | 0x6befb8 | 1 | 2 |
| 7 | 0x6bf01c | 0x6bf024 | 1 | 1 |
| 8 | 0x6befbc | 0x6befc4 | 1 | 2 |
| 9 | 0x6bf028 | 0x6bf030 | 1 | 1 |
| 10 | 0x6befc8 | 0x6befd0 | 1 | 2 |
| 11 | 0x6bf034 | 0x6bf03c | 1 | 1 |
| 12 | 0x6befd4 | 0x6befdc | 1 | 2 |
| 13 | 0x6bf040 | 0x6bf044 | 1 | 1 |
| 14 | 0x6befe0 | 0x6befe8 | 1 | 2 |
| 15 | 0x6bf078 | 0x6bf084 | 1 | 0 |
| 16 | 0x6befec | 0x6beff4 | 1 | 1 |
| 17 | 0x6bf048 | 0x6bf054 | 8 | 2 |
| 18 | 0x6bf058 | 0x6bf060 | 1 | 1 |
| 19 | 0x6bf064 | 0x6bf06c | 2 | 2 |
| 20 | 0x6bf070 | 0x6bf074 | 1 | 1 |
| 21 | 0x6bf078 | 0x6bf084 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6bef7c\n0x6bef97"]
    BB1["Block 1\n0x6bef98\n0x6befa3"]
    BB2["Block 2\n0x6befa4\n0x6befaf"]
    BB3["Block 3\n0x6befb0\n0x6befbb"]
    BB4["Block 4\n0x6befbc\n0x6befc7"]
    BB5["Block 5\n0x6befc8\n0x6befd3"]
    BB6["Block 6\n0x6befd4\n0x6befdf"]
    BB7["Block 7\n0x6befe0\n0x6befeb"]
    BB8["Block 8\n0x6befec\n0x6beff7"]
    BB9["Block 9\n0x6beff8\n0x6bf003"]
    BB10["Block 10\n0x6bf004\n0x6bf00f"]
    BB11["Block 11\n0x6bf010\n0x6bf01b"]
    BB12["Block 12\n0x6bf01c\n0x6bf027"]
    BB13["Block 13\n0x6bf028\n0x6bf033"]
    BB14["Block 14\n0x6bf034\n0x6bf03f"]
    BB15["Block 15\n0x6bf040\n0x6bf047"]
    BB16["Block 16\n0x6bf048\n0x6bf057"]
    BB17["Block 17\n0x6bf058\n0x6bf063"]
    BB18["Block 18\n0x6bf064\n0x6bf06f"]
    BB19["Block 19\n0x6bf070\n0x6bf077"]
    BB20["Block 20\n0x6bf078\n0x6bf087"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bef7c | 0x6bef97 | 7 |
| 1 | 0x6bef98 | 0x6befa3 | 3 |
| 2 | 0x6befa4 | 0x6befaf | 3 |
| 3 | 0x6befb0 | 0x6befbb | 3 |
| 4 | 0x6befbc | 0x6befc7 | 3 |
| 5 | 0x6befc8 | 0x6befd3 | 3 |
| 6 | 0x6befd4 | 0x6befdf | 3 |
| 7 | 0x6befe0 | 0x6befeb | 3 |
| 8 | 0x6befec | 0x6beff7 | 3 |
| 9 | 0x6beff8 | 0x6bf003 | 3 |
| 10 | 0x6bf004 | 0x6bf00f | 3 |
| 11 | 0x6bf010 | 0x6bf01b | 3 |
| 12 | 0x6bf01c | 0x6bf027 | 3 |
| 13 | 0x6bf028 | 0x6bf033 | 3 |
| 14 | 0x6bf034 | 0x6bf03f | 3 |
| 15 | 0x6bf040 | 0x6bf047 | 2 |
| 16 | 0x6bf048 | 0x6bf057 | 4 |
| 17 | 0x6bf058 | 0x6bf063 | 3 |
| 18 | 0x6bf064 | 0x6bf06f | 3 |
| 19 | 0x6bf070 | 0x6bf077 | 2 |
| 20 | 0x6bf078 | 0x6bf087 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |
| parameter | pInvalidEvent | TInterestingEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InvalidateEvent["InvalidateEvent"]
    InvalidateEvent_caller["InvalidateEvent"]
    InvalidateEvent_caller --> InvalidateEvent
    CleanUpOldReference_callee["CleanUpOldReference"]
    InvalidateEvent -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InvalidateEvent` | `CInterestingEvents` | `0x32add0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bf05c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946798` | — | — | DATA | No | Yes |
| `0x32addc` | CInterestingEvents::InvalidateEvent | CInterestingEvents | COMPUTED_CALL | Yes | Yes |
| `0x87dca0` | — | — | INDIRECTION | No | Yes |
| `0x8e6af8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CInterestingEvents::InvalidateEvent | CInterestingEvents | WRITE | Yes | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```

