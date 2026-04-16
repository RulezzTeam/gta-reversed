# Function: `ScanForBlockedNodes`

> **Qualified Name:** `CTaskComplexWander::ScanForBlockedNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7377a8` |
| **Signature** | `void ScanForBlockedNodes(CTaskComplexWander * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7377a8` .. `0x73789b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3268
DWARF DIE: fc2b79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForBlockedNodes(CTaskComplexWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7377a8
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void ScanForBlockedNodes(CTaskComplexWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ScanForBlockedNode @ 0x73789c | CTaskComplexWander
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: bool | bool
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3268
   DWARF DIE: fc2b79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForBlockedNodes(CTaskComplexWander * this, CPed * pPed) */

void __thiscall CTaskComplexWander::ScanForBlockedNodes(CTaskComplexWander *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  byte local_2c [4];
  CNodeAddress local_28;
  CNodeAddress local_24;
  
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
  if (((iVar2 == 900) && ((this->m_NextNode).Region != 0xffff)) &&
     (bVar1 = ScanForBlockedNode(this,pPed,&this->m_NextNode), bVar1)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint8 iDir@[???]
                       Unresolved local var: CNodeAddress lastNode@[???]
                       Unresolved local var: CNodeAddress nextNode@[???] */
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,0,0);
    local_24 = this->m_LastNode;
    local_28 = this->m_NextNode;
    local_2c[0] = this->m_iDir;
    (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0x10])
              (this,pPed,(ulong)local_2c[0],&local_24,&local_28,local_2c);
    bVar1 = ScanForBlockedNode(this,pPed,&local_28);
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
    if ((bVar1) ||
       ((((uint)local_28 & 0xffff) == (uint)(this->m_LastNode).Region &&
        (local_28.Index == (this->m_LastNode).Index)))) {
      this->field_0x30 = this->field_0x30 | 8;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7377bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7377bc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7377bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7377c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 4 | `0x7377c4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7377c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7377c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7377cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7377d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 9 | `0x7377d4` | **CBRANCH** | `` | `(ram, 0x73788c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7377dc` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 11 | `0x7377dc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7377dc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7377e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bf00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 14 | `0x7377e4` | **CBRANCH** | `` | `(ram, 0x73788c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7377f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x73789c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 16 | `0x7377f4` | **CBRANCH** | `` | `(ram, 0x73788c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7377f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7377f8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7377f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x737808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 21 | `0x737808` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73780c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x73780c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x737810` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 25 | `0x737814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x737814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x737818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73781c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x737820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x737828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x737828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x737838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x737838` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x737838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x737840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 36 | `0x737840` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x737840` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x737840` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x737844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x737844` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x737848` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 42 | `0x737848` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x737848` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x737848` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x73784c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x737858` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x73789c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 47 | `0x737858` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x737858` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x737858` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x73785c` | **CBRANCH** | `` | `(ram, 0x737880, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x737864` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 52 | `0x737864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x737864` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x737868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 55 | `0x737868` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x10000136, 4), (const, 0xffff, 4)` | Bitwise AND |
| 56 | `0x737868` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x737868` | **CAST** | `(unique, 0x10000136, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 58 | `0x73786c` | **CBRANCH** | `` | `(ram, 0x73788c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x737870` | **SUBPIECE** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x737874` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x737874` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x737874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x737878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffda, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 64 | `0x73787c` | **CBRANCH** | `` | `(ram, 0x73788c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x737880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x737880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x737884` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 68 | `0x737888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 69 | `0x737888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x737898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (unique, 0x48f00, 4) | ? | — | 81 | 436 | 355 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 436 | 437 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 437 | 437 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 61 | 136 | 75 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 68 | 477 | 409 |
| iVar2 | (register, 0x4000, 4) | ? | — | 30 | 36 | 6 |
| local_2c | (unique, 0x4a100, 1) | ? | — | 114 | 422 | 308 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 422 | 423 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 423 | 423 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 61 | 66 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 136 | 141 | 5 |
| local_28 | (unique, 0x48f00, 4) | ? | — | 107 | 430 | 323 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 430 | 431 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 426 | 500 | 74 |
| this | (register, 0x4000, 8) | ? | — | 61 | 491 | 430 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 45

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7377a8 | — |
| block_1 | BlockNode | B1 | 0x7377d8 | — |
| block_2 | BlockNode | B2 | 0x7377e8 | — |
| block_3 | BlockNode | B3 | 0x7377f8 | — |
| block_4 | BlockNode | B4 | 0x737860 | — |
| block_5 | BlockNode | B5 | 0x737870 | — |
| block_6 | BlockNode | B6 | 0x737880 | — |
| block_7 | BlockNode | B7 | 0x73788c | — |
| stmt_0 | StmtNode | load | 0x7377bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7377bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7377bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7377c4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7377c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7377c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7377c8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7377cc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7377d0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7377d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x73788c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7377dc | 10 |
| expr_21 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7377dc | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7377dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000066, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7377e0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4bf00, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x7377e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x73788c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7377f0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x73789c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | branch | 0x7377f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x73788c, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7377f8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7377f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7377f8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x737808 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x737808 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x73780c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73780c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x737810 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_50 | StmtNode | load | 0x737814 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x737814 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x737818 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73781c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x737820 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x737828 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x737828 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x737838 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x737838 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x737838 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | load | 0x737840 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x737840 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x737840 | 37 |
| expr_75 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x737840 | 38 |
| expr_77 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x737844 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x737844 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x737848 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_84 | StmtNode | assignment | 0x737848 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd4, 1) (unique, 0x4a100, 1), (const, 0x7d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x737848 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x7d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x737848 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x7d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x73784c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x737858 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x73789c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x737858 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x737858 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x737858 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x73785c | 50 |
| expr_101 | ExprNode | None (ram, 0x737880, 1), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | load | 0x737864 | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x737864 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x737864 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ce, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x737868 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x737868 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (unique, 0x10000136, 4), (const, 0xffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x737868 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x737868 | 57 |
| expr_115 | ExprNode | (unique, 0x10000136, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x73786c | 58 |
| expr_117 | ExprNode | None (ram, 0x73788c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x737870 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffda, 2) (stack, 0xffffffffffffffd8, 4), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | load | 0x737874 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x737874 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x737874 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d6, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x737878 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffda, 2), (unique, 0x4a500, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x73787c | 64 |
| expr_129 | ExprNode | None (ram, 0x73788c, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x737880 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x737880 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x737884 | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_136 | StmtNode | store | 0x737888 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x737888 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | return | 0x737898 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7377bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7377bc | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7377bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7377c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 4 | 0x7377c4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7377c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7377c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7377cc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7377d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 9 | 0x7377d4 | if ((register, 0x108, 1)) goto (ram, 0x73788c, 1) |  | (ram, 0x73788c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7377dc | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 11 | 0x7377dc | (register, 0x4010, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x7377dc | (unique, 0x10000066, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7377e0 | (register, 0x108, 1) = int_notequal((unique, 0x4bf00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bf00, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x7377e4 | if ((register, 0x108, 1)) goto (ram, 0x73788c, 1) |  | (ram, 0x73788c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7377f0 | (register, 0x4000, 1) = (ram, 0x73789c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x73789c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 16 | 0x7377f4 | if ((register, 0x4000, 1)) goto (ram, 0x73788c, 1) |  | (ram, 0x73788c, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x7377f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7377f8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7377f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x10, 8) | inferred |
| 20 | 0x737808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 21 | 0x737808 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73780c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x73780c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 24 | 0x737810 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 25 | 0x737814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x737814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 27 | 0x737818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 28 | 0x73781c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 29 | 0x737820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 30 | 0x737828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x737828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x737838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x737838 | (register, 0x4010, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 8) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x737838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x737840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 36 | 0x737840 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x737840 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x737840 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 39 | 0x737844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x737844 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 41 | 0x737848 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 42 | 0x737848 | (stack, 0xffffffffffffffd4, 1) = indirect((unique, 0x4a100, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd4, 1) | (unique, 0x4a100, 1), (const, 0x7d, 4) | inferred |
| 43 | 0x737848 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x7d, 4) | inferred |
| 44 | 0x737848 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x7d, 4) | inferred |
| 45 | 0x73784c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 46 | 0x737858 | (register, 0x4000, 1) = (ram, 0x73789c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x73789c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x737858 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x88, 4) | inferred |
| 48 | 0x737858 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | inferred |
| 49 | 0x737858 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x88, 4) | inferred |
| 50 | 0x73785c | if ((register, 0x4000, 1)) goto (ram, 0x737880, 1) |  | (ram, 0x737880, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x737864 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 52 | 0x737864 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 53 | 0x737864 | (unique, 0x100000ce, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x737868 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 55 | 0x737868 | (register, 0x4040, 4) = int_and((unique, 0x10000136, 4), (const, 0xffff, 4)) | (register, 0x4040, 4) | (unique, 0x10000136, 4), (const, 0xffff, 4) | inferred |
| 56 | 0x737868 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 57 | 0x737868 | (unique, 0x10000136, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000136, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 58 | 0x73786c | if ((register, 0x108, 1)) goto (ram, 0x73788c, 1) |  | (ram, 0x73788c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x737870 | (stack, 0xffffffffffffffda, 2) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffda, 2) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 8) | inferred |
| 60 | 0x737874 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x737874 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 62 | 0x737874 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d6, 8), (const, 0x2, 8) | inferred |
| 63 | 0x737878 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffda, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (stack, 0xffffffffffffffda, 2), (unique, 0x4a500, 2) | inferred |
| 64 | 0x73787c | if ((register, 0x108, 1)) goto (ram, 0x73788c, 1) |  | (ram, 0x73788c, 1), (register, 0x108, 1) | inferred |
| 65 | 0x737880 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x737880 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 67 | 0x737884 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 68 | 0x737888 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 69 | 0x737888 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x737898 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7377a8\n0x7377d4"]
    BB1["Block 1\n0x7377d8\n0x7377e4"]
    BB2["Block 2\n0x7377e8\n0x7377f4"]
    BB3["Block 3\n0x7377f8\n0x73785c"]
    BB4["Block 4\n0x737860\n0x73786c"]
    BB5["Block 5\n0x737870\n0x73787c"]
    BB6["Block 6\n0x737880\n0x737888"]
    BB7["Block 7\n0x73788c\n0x737898"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7377a8 | 0x7377d4 | 0 | 2 |
| 1 | 0x7377d8 | 0x7377e4 | 1 | 2 |
| 2 | 0x7377e8 | 0x7377f4 | 1 | 2 |
| 3 | 0x7377f8 | 0x73785c | 1 | 2 |
| 4 | 0x737860 | 0x73786c | 1 | 2 |
| 5 | 0x737870 | 0x73787c | 1 | 2 |
| 6 | 0x737880 | 0x737888 | 2 | 1 |
| 7 | 0x73788c | 0x737898 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7377a8\n0x7377d7"]
    BB1["Block 1\n0x7377d8\n0x7377e7"]
    BB2["Block 2\n0x7377e8\n0x7377f7"]
    BB3["Block 3\n0x7377f8\n0x73785f"]
    BB4["Block 4\n0x737860\n0x73786f"]
    BB5["Block 5\n0x737870\n0x73787f"]
    BB6["Block 6\n0x737880\n0x73788b"]
    BB7["Block 7\n0x73788c\n0x73789b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7377a8 | 0x7377d7 | 12 |
| 1 | 0x7377d8 | 0x7377e7 | 4 |
| 2 | 0x7377e8 | 0x7377f7 | 4 |
| 3 | 0x7377f8 | 0x73785f | 26 |
| 4 | 0x737860 | 0x73786f | 4 |
| 5 | 0x737870 | 0x73787f | 4 |
| 6 | 0x737880 | 0x73788b | 3 |
| 7 | 0x73788c | 0x73789b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x73789c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x73789c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForBlockedNodes["ScanForBlockedNodes"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ScanForBlockedNodes
    None_callee[""]
    ScanForBlockedNodes --->|"indirect"| None_callee
    ScanForBlockedNode_callee["ScanForBlockedNode"]
    ScanForBlockedNodes -->|"call"| ScanForBlockedNode_callee
    None_callee[""]
    ScanForBlockedNodes --->|"indirect"| None_callee
    None_callee[""]
    ScanForBlockedNodes --->|"indirect"| None_callee
    ScanForBlockedNode_callee["ScanForBlockedNode"]
    ScanForBlockedNodes -->|"call"| ScanForBlockedNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWander` | `0x737540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7377cc` | Yes | No |  |
| `ScanForBlockedNode` | `CTaskComplexWander` | `0x73789c` | `0x7377f0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737810` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737848` | Yes | No |  |
| `ScanForBlockedNode` | `CTaskComplexWander` | `0x73789c` | `0x737858` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ad0` | — | — | INDIRECTION | No | Yes |
| `0x8fa870` | — | — | DATA | No | Yes |
| `0x7376b8` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
