# Function: `CreateInstance`

> **Qualified Name:** `CClumpModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ba94` |
| **Signature** | `RwObject * CreateInstance(CClumpModelInfo * this, RwMatrix * pMatrix)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55ba94` .. `0x55baef` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:301
DWARF DIE: 7feecb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwObject * CreateInstance(CClumpModelInfo * this, RwMatrix * pMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ba94
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwObject * CreateInstance(CClumpModelInfo * this, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: RwObject * | RwObject
 * TYPE: RwMatrix * | RwMatrix
 */

/* ClumpModelInfo.cpp:301
   DWARF DIE: 7feecb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwObject * CreateInstance(CClumpModelInfo * this, RwMatrix * pMatrix)
    */

RwObject * __thiscall CClumpModelInfo::CreateInstance(CClumpModelInfo *this,RwMatrix *pMatrix)

{
  uint uVar1;
  RwObject *pRVar2;
  void *pvVar3;
  undefined8 uVar4;
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RpClump * pClump@[???] */
  if ((this->super_CBaseModelInfo).m_pRwObject == (RwObject *)0x0) {
    pRVar2 = (RwObject *)0x0;
  }
  else {
    uVar1 = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xb])();
    pRVar2 = (RwObject *)(ulong)uVar1;
    pvVar3 = pRVar2->parent;
    uVar4 = *(undefined8 *)&pMatrix->pos;
    *(undefined8 *)((long)pvVar3 + 0x58) = *(undefined8 *)&(pMatrix->pos).z;
    *(undefined8 *)((long)pvVar3 + 0x50) = uVar4;
    uVar4 = *(undefined8 *)&pMatrix->at;
    *(undefined8 *)((long)pvVar3 + 0x48) = *(undefined8 *)&(pMatrix->at).z;
    *(undefined8 *)((long)pvVar3 + 0x40) = uVar4;
    uVar4 = *(undefined8 *)&pMatrix->up;
    *(undefined8 *)((long)pvVar3 + 0x38) = *(undefined8 *)&(pMatrix->up).z;
    *(undefined8 *)((long)pvVar3 + 0x30) = uVar4;
    uVar4 = *(undefined8 *)&pMatrix->right;
    *(undefined8 *)((long)pvVar3 + 0x28) = *(undefined8 *)&(pMatrix->right).z;
    *(undefined8 *)((long)pvVar3 + 0x20) = uVar4;
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55baa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55baa0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55baa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55baa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55baa8` | **CBRANCH** | `` | `(ram, 0x55bae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55baac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 6 | `0x55baac` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55baac` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55bab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x55bab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x55bab4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x55bab4` | **INT_ZEXT** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x55bab4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 13 | `0x55bab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x55bab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55babc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 16 | `0x55babc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 17 | `0x55babc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55babc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55babc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55babc` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 21 | `0x55babc` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 22 | `0x55bac0` | **INT_ADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x50, 8)` | Integer addition |
| 23 | `0x55bac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8)` | Store value to memory address |
| 24 | `0x55bac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 25 | `0x55bac0` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x58, 8)` | Integer addition |
| 26 | `0x55bac0` | **CAST** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x55bac0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 28 | `0x55bac0` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x55bac0` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 30 | `0x55bac4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 31 | `0x55bac4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 32 | `0x55bac4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55bac4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55bac4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55bac4` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 36 | `0x55bac4` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 37 | `0x55bac8` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x40, 8)` | Integer addition |
| 38 | `0x55bac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8)` | Store value to memory address |
| 39 | `0x55bac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 40 | `0x55bac8` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x48, 8)` | Integer addition |
| 41 | `0x55bac8` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 42 | `0x55bac8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 43 | `0x55bac8` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 44 | `0x55bac8` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 45 | `0x55bacc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 46 | `0x55bacc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 47 | `0x55bacc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55bacc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55bacc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55bacc` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 51 | `0x55bacc` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 52 | `0x55bad0` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x30, 8)` | Integer addition |
| 53 | `0x55bad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8)` | Store value to memory address |
| 54 | `0x55bad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x55bad0` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x38, 8)` | Integer addition |
| 56 | `0x55bad0` | **CAST** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x55bad0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 58 | `0x55bad0` | **CAST** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x55bad0` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 60 | `0x55bad4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 61 | `0x55bad4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 62 | `0x55bad4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55bad4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55bad4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55bad4` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 66 | `0x55bad4` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 67 | `0x55bad8` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x20, 8)` | Integer addition |
| 68 | `0x55bad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8)` | Store value to memory address |
| 69 | `0x55bad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 70 | `0x55bad8` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x28, 8)` | Integer addition |
| 71 | `0x55bad8` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x55bad8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 73 | `0x55bad8` | **CAST** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 74 | `0x55bad8` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 75 | `0x55badc` | **BRANCH** | `` | `(ram, 0x55bae4, 1)` | Unconditional jump to target address |
| 76 | `0x55bae0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x55bae4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x55baec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 132 | 134 | 2 |
| pvVar3 | (register, 0x4040, 8) | ? | — | 29 | 178 | 149 |
| uVar4 | (register, 0x5000, 8) | ? | — | 71 | 83 | 12 |
| uVar4 | (register, 0x5000, 8) | ? | — | 74 | 86 | 12 |
| uVar4 | (register, 0x5000, 8) | ? | — | 77 | 89 | 12 |
| uVar4 | (register, 0x5000, 8) | ? | — | 80 | 92 | 12 |
| uVar1 | (register, 0x4000, 4) | ? | — | 27 | 110 | 83 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 65 | 112 | 47 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 112 | 155 | 43 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 66 | 112 | 46 |
| pMatrix | (register, 0x4008, 8) | ? | — | 136 | 146 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |
| pMatrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CClumpModelInfo * | (register, 0x4000, 8) |
| pRVar2 | RwObject * | (register, 0x4000, 8) |
| pRVar2 | RwObject * | (register, 0x4000, 8) |
| pRVar2 | RwObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x55bae4 | RETURN@0x55baec |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ba94 | — |
| block_1 | BlockNode | B1 | 0x55bae0 | — |
| block_2 | BlockNode | B2 | 0x55baac | — |
| block_3 | BlockNode | B3 | 0x55bae4 | — |
| stmt_0 | StmtNode | load | 0x55baa0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55baa0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55baa0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55baa8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55baa8 | 4 |
| expr_9 | ExprNode | None (ram, 0x55bae0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x55baac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55baac | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55baac | 7 |
| expr_15 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x55bab0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55bab0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55bab4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55bab4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55bab4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000101, 8) | — | — |
| stmt_26 | StmtNode | load | 0x55bab8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55bab8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x55babc | 15 |
| expr_31 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_32 | StmtNode | load | 0x55babc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55babc | 17 |
| expr_35 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55babc | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55babc | 19 |
| expr_39 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55babc | 20 |
| expr_41 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000009, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55babc | 21 |
| expr_43 | ExprNode | (unique, 0x10000111, 8) (unique, 0xc400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55bac0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | store | 0x55bac0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | — | — |
| stmt_48 | StmtNode | store | 0x55bac0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55bac0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x58, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55bac0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55bac0 | 27 |
| expr_55 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000121, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55bac0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55bac0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000131, 8) | — | — |
| stmt_60 | StmtNode | load | 0x55bac4 | 30 |
| expr_61 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_62 | StmtNode | load | 0x55bac4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55bac4 | 32 |
| expr_65 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55bac4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55bac4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55bac4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000011, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55bac4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc400, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55bac8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | store | 0x55bac8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x55bac8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55bac8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55bac8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55bac8 | 42 |
| expr_85 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000151, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55bac8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55bac8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000161, 8) | — | — |
| stmt_90 | StmtNode | load | 0x55bacc | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_92 | StmtNode | load | 0x55bacc | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55bacc | 47 |
| expr_95 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55bacc | 48 |
| expr_97 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55bacc | 49 |
| expr_99 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55bacc | 50 |
| expr_101 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000019, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55bacc | 51 |
| expr_103 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc400, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55bad0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | store | 0x55bad0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x55bad0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55bad0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55bad0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55bad0 | 57 |
| expr_115 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000181, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55bad0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55bad0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000191, 8) | — | — |
| stmt_120 | StmtNode | load | 0x55bad4 | 60 |
| expr_121 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_122 | StmtNode | load | 0x55bad4 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55bad4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55bad4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55bad4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55bad4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000021, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55bad4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55bad8 | 67 |
| expr_135 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | store | 0x55bad8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8) | — | — |
| stmt_138 | StmtNode | store | 0x55bad8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x55bad8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55bad8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55bad8 | 72 |
| expr_145 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55bad8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55bad8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000041, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x55badc | 75 |
| expr_151 | ExprNode | None (ram, 0x55bae4, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x55bae0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55bae4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | return | 0x55baec | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55baa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55baa0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55baa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x40, 8) | inferred |
| 3 | 0x55baa8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55baa8 | if ((unique, 0x31600, 1)) goto (ram, 0x55bae0, 1) |  | (ram, 0x55bae0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x55baac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 6 | 0x55baac | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55baac | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55bab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x55bab0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 10 | 0x55bab4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x55bab4 | (unique, 0x10000101, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000101, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x55bab4 | (register, 0x4000, 8) = cast((unique, 0x10000101, 8)) | (register, 0x4000, 8) | (unique, 0x10000101, 8) | inferred |
| 13 | 0x55bab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x55bab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x55babc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 16 | 0x55babc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 17 | 0x55babc | (unique, 0xc400, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 18 | 0x55babc | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 19 | 0x55babc | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 20 | 0x55babc | (unique, 0x10000109, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000009, 8) | inferred |
| 21 | 0x55babc | (unique, 0x10000111, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000111, 8) | (unique, 0xc400, 8) | inferred |
| 22 | 0x55bac0 | (unique, 0x10000121, 8) = (unique, 0x10000119, 8) + (const, 0x50, 8) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x50, 8) | exact |
| 23 | 0x55bac0 | *((unique, 0x10000029, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | exact |
| 24 | 0x55bac0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 25 | 0x55bac0 | (unique, 0x10000131, 8) = (unique, 0x10000129, 8) + (const, 0x58, 8) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x58, 8) | exact |
| 26 | 0x55bac0 | (unique, 0x10000119, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x55bac0 | (unique, 0xc400, 8) = cast((unique, 0x10000121, 8)) | (unique, 0xc400, 8) | (unique, 0x10000121, 8) | inferred |
| 28 | 0x55bac0 | (unique, 0x10000129, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x55bac0 | (unique, 0x10000029, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000131, 8) | inferred |
| 30 | 0x55bac4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 31 | 0x55bac4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 32 | 0x55bac4 | (unique, 0xc400, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 33 | 0x55bac4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 34 | 0x55bac4 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 35 | 0x55bac4 | (unique, 0x10000139, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000011, 8) | inferred |
| 36 | 0x55bac4 | (unique, 0x10000141, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000141, 8) | (unique, 0xc400, 8) | inferred |
| 37 | 0x55bac8 | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (const, 0x40, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x40, 8) | exact |
| 38 | 0x55bac8 | *((unique, 0x10000031, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | exact |
| 39 | 0x55bac8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 40 | 0x55bac8 | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (const, 0x48, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x48, 8) | exact |
| 41 | 0x55bac8 | (unique, 0x10000149, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x55bac8 | (unique, 0xc400, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xc400, 8) | (unique, 0x10000151, 8) | inferred |
| 43 | 0x55bac8 | (unique, 0x10000159, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x55bac8 | (unique, 0x10000031, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000161, 8) | inferred |
| 45 | 0x55bacc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 46 | 0x55bacc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 47 | 0x55bacc | (unique, 0xc400, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 48 | 0x55bacc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 49 | 0x55bacc | (unique, 0x10000019, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 50 | 0x55bacc | (unique, 0x10000169, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000019, 8) | inferred |
| 51 | 0x55bacc | (unique, 0x10000171, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000171, 8) | (unique, 0xc400, 8) | inferred |
| 52 | 0x55bad0 | (unique, 0x10000181, 8) = (unique, 0x10000179, 8) + (const, 0x30, 8) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x30, 8) | exact |
| 53 | 0x55bad0 | *((unique, 0x10000039, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8) | exact |
| 54 | 0x55bad0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 55 | 0x55bad0 | (unique, 0x10000191, 8) = (unique, 0x10000189, 8) + (const, 0x38, 8) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x38, 8) | exact |
| 56 | 0x55bad0 | (unique, 0x10000179, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x55bad0 | (unique, 0xc400, 8) = cast((unique, 0x10000181, 8)) | (unique, 0xc400, 8) | (unique, 0x10000181, 8) | inferred |
| 58 | 0x55bad0 | (unique, 0x10000189, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x55bad0 | (unique, 0x10000039, 8) = cast((unique, 0x10000191, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000191, 8) | inferred |
| 60 | 0x55bad4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 61 | 0x55bad4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 62 | 0x55bad4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x55bad4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x55bad4 | (unique, 0x10000021, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 65 | 0x55bad4 | (unique, 0x10000199, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000021, 8) | inferred |
| 66 | 0x55bad4 | (unique, 0x100001a1, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000b1, 8) | inferred |
| 67 | 0x55bad8 | (unique, 0x100001b1, 8) = (unique, 0x100001a9, 8) + (const, 0x20, 8) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x20, 8) | exact |
| 68 | 0x55bad8 | *((unique, 0x10000041, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8) | exact |
| 69 | 0x55bad8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 70 | 0x55bad8 | (unique, 0x100001c1, 8) = (unique, 0x100001b9, 8) + (const, 0x28, 8) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x28, 8) | exact |
| 71 | 0x55bad8 | (unique, 0x100001a9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x55bad8 | (unique, 0xc400, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0xc400, 8) | (unique, 0x100001b1, 8) | inferred |
| 73 | 0x55bad8 | (unique, 0x100001b9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b9, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x55bad8 | (unique, 0x10000041, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x10000041, 8) | (unique, 0x100001c1, 8) | inferred |
| 75 | 0x55badc | branch((ram, 0x55bae4, 1)) |  | (ram, 0x55bae4, 1) | inferred |
| 76 | 0x55bae0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x55bae4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x55baec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55ba94\n0x55baa8"]
    BB1["Block 1\n0x55bae0\n0x55bae0"]
    BB2["Block 2\n0x55baac\n0x55badc"]
    BB3["Block 3\n0x55bae4\n0x55baec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ba94 | 0x55baa8 | 0 | 2 |
| 1 | 0x55bae0 | 0x55bae0 | 1 | 1 |
| 2 | 0x55baac | 0x55badc | 1 | 1 |
| 3 | 0x55bae4 | 0x55baec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55ba94\n0x55baab"]
    BB1["Block 1\n0x55baac\n0x55badf"]
    BB2["Block 2\n0x55bae0\n0x55bae3"]
    BB3["Block 3\n0x55bae4\n0x55baef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ba94 | 0x55baab | 6 |
| 1 | 0x55baac | 0x55badf | 13 |
| 2 | 0x55bae0 | 0x55bae3 | 1 |
| 3 | 0x55bae4 | 0x55baef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |
| parameter | pMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    None_callee[""]
    CreateInstance --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55bab4` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8755e0` | — | — | INDIRECTION | No | Yes |
| `0x8c3618` | — | — | DATA | No | Yes |
| `0x92f4b0` | — | — | DATA | No | Yes |
| `0x92f108` | — | — | DATA | No | Yes |
| `0x92f370` | — | — | DATA | No | Yes |
| `0x92f410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClumpModelInfo::CreateInstance | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
