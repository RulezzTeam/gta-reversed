# Function: `GetInfoForPedToUse`

> **Qualified Name:** `CTaskInteriorBeInOffice::GetInfoForPedToUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740ec4` |
| **Signature** | `void GetInfoForPedToUse(CTaskInteriorBeInOffice * this, int32 * pTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorBeInOffice` |
| **Class** | `CTaskInteriorBeInOffice` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x740ec4` .. `0x741047` |

## Function Metadata

**Comment:**

TaskInterior.cpp:340
DWARF DIE: fdd146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetInfoForPedToUse(CTaskInteriorBeInOffice * this, int32 * pTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740ec4
 * Qualified namespace: CTaskInteriorBeInOffice
 * Class / struct (namespace): CTaskInteriorBeInOffice
 * Signature: void GetInfoForPedToUse(CTaskInteriorBeInOffice * this, int32 * pTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindInteriorInfo @ 0x31eb30 | InteriorGroup_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CTaskInteriorBeInOffice * | CTaskInteriorBeInOffice
 * TYPE: uint | uint
 * TYPE: InteriorInfo_t * * | InteriorInfo_t
 * TYPE: int32 * | int32
 * TYPE: Interior_c * * | Interior_c
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:340
   DWARF DIE: fdd146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetInfoForPedToUse(CTaskInteriorBeInOffice * this, int32 * pTime)
    */

void __thiscall
CTaskInteriorBeInOffice::GetInfoForPedToUse(CTaskInteriorBeInOffice *this,int32 *pTime)

{
  uint uVar1;
  int iVar2;
  InteriorInfo_t *pIVar3;
  InteriorInfo_t **ppInteriorInfo;
  Interior_c **ppInterior;
  float fVar4;
  
  ppInteriorInfo = &this->m_pCurrInteriorInfo;
  ppInterior = &this->m_pCurrInterior;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 reqdInfoType@[???] */
  if ((*ppInteriorInfo == (InteriorInfo_t *)0x0) || ((*ppInteriorInfo)->type != '\x06')) {
    InteriorGroup_c::FindInteriorInfo(this->m_pInteriorGroup,6,ppInteriorInfo,ppInterior);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    if (0x14 < (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0)) {
      iVar2 = -1;
      goto LAB_00740fa0;
    }
    fVar4 = 25000.0;
  }
  else {
    InteriorGroup_c::FindInteriorInfo(this->m_pInteriorGroup,7,ppInteriorInfo,ppInterior);
    fVar4 = 5000.0;
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  iVar2 = (int)(fVar4 * (float)(uVar1 & 0xffff) * 1.5258789e-05) + 5000;
LAB_00740fa0:
  *pTime = iVar2;
  pIVar3 = *ppInteriorInfo;
  while (pIVar3 == (InteriorInfo_t *)0x0) {
    InteriorGroup_c::FindInteriorInfo(this->m_pInteriorGroup,6,ppInteriorInfo,ppInterior);
    uVar1 = rand();
    if ((int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0) < 0x15) {
      uVar1 = rand();
      iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 25000.0) + 5000;
    }
    else {
      iVar2 = -1;
    }
    *pTime = iVar2;
    pIVar3 = *ppInteriorInfo;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x740ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1 | `0x740ee8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x740ef0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x740ef4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x740ef4` | **CBRANCH** | `` | `(ram, 0x740f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x740ef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 6 | `0x740ef8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x740efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 8 | `0x740f00` | **CBRANCH** | `` | `(ram, 0x740f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x740f04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x740f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x740f14` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x7, 4), (register...` | Direct function call |
| 12 | `0x740f1c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x459c4000, 4)` | Direct copy/assignment of a value |
| 13 | `0x740f20` | **BRANCH** | `` | `(ram, 0x740f78, 1)` | Unconditional jump to target address |
| 14 | `0x740f24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x740f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x740f34` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 17 | `0x740f38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x740f4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 19 | `0x740f50` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 20 | `0x740f54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 21 | `0x740f58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 22 | `0x740f5c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x740f64` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x14, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 24 | `0x740f64` | **CBRANCH** | `` | `(ram, 0x740f70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x740f68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 26 | `0x740f6c` | **BRANCH** | `` | `(ram, 0x740fa0, 1)` | Unconditional jump to target address |
| 27 | `0x740f74` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x46c35000, 4)` | Direct copy/assignment of a value |
| 28 | `0x740f78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x740f78` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x740f84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 31 | `0x740f88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 32 | `0x740f90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 33 | `0x740f94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x740f98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 35 | `0x740f9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1388, 4)` | Integer addition |
| 36 | `0x740fa0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 37 | `0x740fa0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x740fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 39 | `0x740fa8` | **INT_EQUAL** | `(unique, 0x10000085, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x740fa8` | **CBRANCH** | `` | `(ram, 0x74102c, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 41 | `0x740fa8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x740fc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x740fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x740fd8` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 45 | `0x740fdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x740fe0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 47 | `0x740fe4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 48 | `0x740fe8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 49 | `0x740fec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 50 | `0x740ff0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 51 | `0x740ff8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 52 | `0x740ff8` | **CBRANCH** | `` | `(ram, 0x741004, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x740ffc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 54 | `0x741000` | **BRANCH** | `` | `(ram, 0x741020, 1)` | Unconditional jump to target address |
| 55 | `0x741004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 56 | `0x741008` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 57 | `0x74100c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 58 | `0x741010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 59 | `0x741014` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x46c35000, 4)` | Floating-point multiplication |
| 60 | `0x741018` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 61 | `0x74101c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1388, 4)` | Integer addition |
| 62 | `0x741020` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 63 | `0x741020` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x741024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 65 | `0x741044` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | ? | — | 95 | 999 | 904 |
| fVar4 | (register, 0x5100, 4) | ? | — | 67 | 999 | 932 |
| fVar4 | (register, 0x5100, 4) | ? | — | 315 | 999 | 684 |
| this | (register, 0x4000, 8) | ? | — | 1160 | 1165 | 5 |
| uVar1 | (register, 0x4000, 4) | ? | — | 264 | 279 | 15 |
| uVar1 | (register, 0x4000, 4) | ? | — | 74 | 82 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 147 | 148 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 227 | 228 | 1 |
| ppInteriorInfo | (register, 0x40a8, 8) | ? | — | 36 | 1160 | 1124 |
| pTime | (register, 0x4008, 8) | ? | — | 110 | 183 | 73 |
| ppInterior | (register, 0x40b0, 8) | ? | — | 64 | 1161 | 1097 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 105 | 1015 | 910 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 250 | 1036 | 786 |
| iVar2 | (register, 0x4040, 4) | ? | — | 110 | 1015 | 905 |
| iVar2 | (register, 0x4040, 4) | ? | — | 1015 | 1016 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 183 | 1036 | 853 |
| iVar2 | (register, 0x4040, 4) | ? | — | 1036 | 1037 | 1 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 113 | 1167 | 1054 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 112 | 1167 | 1055 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 185 | 1167 | 982 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorBeInOffice * | 1 |
| pTime | int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | 0x740f78 | FLOAT_MULT@0x740f94 |
| iVar2 | (register, 0x4040, 4) | 0x740fa0 | STORE@0x740fa0 |
| iVar2 | (register, 0x4040, 4) | 0x741020 | STORE@0x741020 |
| pIVar3 | (register, 0x4040, 8) | 0x740fa8 | INT_EQUAL@0x740fa8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 50

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740ec4 | — |
| block_1 | BlockNode | B1 | 0x740ef8 | — |
| block_2 | BlockNode | B2 | 0x740f24 | — |
| block_3 | BlockNode | B3 | 0x740f68 | — |
| block_4 | BlockNode | B4 | 0x740f70 | — |
| block_5 | BlockNode | B5 | 0x740f04 | — |
| block_6 | BlockNode | B6 | 0x740f78 | — |
| block_7 | BlockNode | B7 | 0x740fa0 | — |
| block_8 | BlockNode | B8 | 0x740fa8 | — |
| block_9 | BlockNode | B9 | 0x740fc8 | — |
| block_10 | BlockNode | B10 | 0x741004 | — |
| block_11 | BlockNode | B11 | 0x740ffc | — |
| block_12 | BlockNode | B12 | 0x741020 | — |
| block_13 | BlockNode | B13 | 0x74102c | — |
| stmt_0 | StmtNode | load | 0x740ee8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x740ee8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x740ef0 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x740ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x740ef4 | 4 |
| expr_9 | ExprNode | None (ram, 0x740f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x740ef8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x740ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x740efc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x740f00 | 8 |
| expr_17 | ExprNode | None (ram, 0x740f24, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x740f04 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x740f04 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x740f14 | 11 |
| expr_23 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x7, 4), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x740f1c | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (const, 0x459c4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x740f20 | 13 |
| expr_27 | ExprNode | None (ram, 0x740f78, 1) | — | — |
| stmt_28 | StmtNode | load | 0x740f24 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x740f24 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | call | 0x740f34 | 16 |
| expr_33 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x6, 4), (register, 0... | — | — |
| stmt_34 | StmtNode | call | 0x740f38 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x740f4c | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x740f50 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x740f54 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x740f58 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x740f5c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x740f64 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (const, 0x14, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x740f64 | 24 |
| expr_49 | ExprNode | None (ram, 0x740f70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x740f68 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x740f6c | 26 |
| expr_53 | ExprNode | None (ram, 0x740fa0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x740f74 | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (const, 0x46c35000, 4) | — | — |
| stmt_56 | StmtNode | call | 0x740f78 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x740f78 | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x740f84 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x740f88 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x740f90 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x740f94 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x740f98 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x740f9c | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1388, 4) | — | — |
| stmt_72 | StmtNode | store | 0x740fa0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x740fa0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | load | 0x740fa4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x740fa8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x740fa8 | 40 |
| expr_81 | ExprNode | None (ram, 0x74102c, 1), (unique, 0x10000085, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x740fa8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | load | 0x740fc8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x740fc8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | call | 0x740fd8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x6, 4), (register, 0... | — | — |
| stmt_90 | StmtNode | call | 0x740fdc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x740fe0 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x740fe4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x740fe8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x740fec | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x740ff0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x740ff8 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x15, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x740ff8 | 52 |
| expr_105 | ExprNode | None (ram, 0x741004, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x740ffc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x741000 | 54 |
| expr_109 | ExprNode | None (ram, 0x741020, 1) | — | — |
| stmt_110 | StmtNode | call | 0x741004 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x741008 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x74100c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x741010 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x741014 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x46c35000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x741018 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x74101c | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1388, 4) | — | — |
| stmt_124 | StmtNode | store | 0x741020 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x741020 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | load | 0x741024 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | return | 0x741044 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x740ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 1 | 0x740ee8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x740ef0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x740ef4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x740ef4 | if ((unique, 0x31600, 1)) goto (ram, 0x740f24, 1) |  | (ram, 0x740f24, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x740ef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 6 | 0x740ef8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x740efc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 8 | 0x740f00 | if ((register, 0x108, 1)) goto (ram, 0x740f24, 1) |  | (ram, 0x740f24, 1), (register, 0x108, 1) | inferred |
| 9 | 0x740f04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x740f04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x740f14 | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x7, 4), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x7, 4), (regist... | inferred |
| 12 | 0x740f1c | (register, 0x5100, 4) = copy((const, 0x459c4000, 4)) | (register, 0x5100, 4) | (const, 0x459c4000, 4) | inferred |
| 13 | 0x740f20 | branch((ram, 0x740f78, 1)) |  | (ram, 0x740f78, 1) | inferred |
| 14 | 0x740f24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x740f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x740f34 | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x6, 4), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x6, 4), (regist... | inferred |
| 17 | 0x740f38 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x740f4c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 19 | 0x740f50 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 20 | 0x740f54 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 21 | 0x740f58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 22 | 0x740f5c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x740f64 | (unique, 0x2b00, 1) = int_sless((const, 0x14, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x14, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x740f64 | if ((unique, 0x2b00, 1)) goto (ram, 0x740f70, 1) |  | (ram, 0x740f70, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x740f68 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 26 | 0x740f6c | branch((ram, 0x740fa0, 1)) |  | (ram, 0x740fa0, 1) | inferred |
| 27 | 0x740f74 | (register, 0x5100, 4) = copy((const, 0x46c35000, 4)) | (register, 0x5100, 4) | (const, 0x46c35000, 4) | inferred |
| 28 | 0x740f78 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x740f78 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 30 | 0x740f84 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 31 | 0x740f88 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 32 | 0x740f90 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 33 | 0x740f94 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x740f98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x740f9c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1388, 4) | exact |
| 36 | 0x740fa0 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 37 | 0x740fa0 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 38 | 0x740fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 39 | 0x740fa8 | (unique, 0x10000085, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000085, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x740fa8 | if ((unique, 0x10000085, 1)) goto (ram, 0x74102c, 1) |  | (ram, 0x74102c, 1), (unique, 0x10000085, 1) | inferred |
| 41 | 0x740fa8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x740fc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x740fc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x740fd8 | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0x6, 4), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0x6, 4), (regist... | inferred |
| 45 | 0x740fdc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x740fe0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 47 | 0x740fe4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 48 | 0x740fe8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 49 | 0x740fec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 50 | 0x740ff0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x740ff8 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x15, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x15, 4) | inferred |
| 52 | 0x740ff8 | if ((unique, 0x2b00, 1)) goto (ram, 0x741004, 1) |  | (ram, 0x741004, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x740ffc | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 54 | 0x741000 | branch((ram, 0x741020, 1)) |  | (ram, 0x741020, 1) | inferred |
| 55 | 0x741004 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 56 | 0x741008 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 57 | 0x74100c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 58 | 0x741010 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 59 | 0x741014 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x46c35000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x46c35000, 4) | inferred |
| 60 | 0x741018 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x74101c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1388, 4) | exact |
| 62 | 0x741020 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 63 | 0x741020 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 64 | 0x741024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 65 | 0x741044 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x740ec4\n0x740ef4"]
    BB1["Block 1\n0x740ef8\n0x740f00"]
    BB2["Block 2\n0x740f24\n0x740f64"]
    BB3["Block 3\n0x740f68\n0x740f6c"]
    BB4["Block 4\n0x740f70\n0x740f74"]
    BB5["Block 5\n0x740f04\n0x740f20"]
    BB6["Block 6\n0x740f78\n0x740f9c"]
    BB7["Block 7\n0x740fa0\n0x740fa8"]
    BB8["Block 8\n0x740fa8\n0x740fa8"]
    BB9["Block 9\n0x740fc8\n0x740ff8"]
    BB10["Block 10\n0x741004\n0x74101c"]
    BB11["Block 11\n0x740ffc\n0x741000"]
    BB12["Block 12\n0x741020\n0x741028"]
    BB13["Block 13\n0x74102c\n0x741044"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740ec4 | 0x740ef4 | 0 | 2 |
| 1 | 0x740ef8 | 0x740f00 | 1 | 2 |
| 2 | 0x740f24 | 0x740f64 | 2 | 2 |
| 3 | 0x740f68 | 0x740f6c | 1 | 1 |
| 4 | 0x740f70 | 0x740f74 | 1 | 1 |
| 5 | 0x740f04 | 0x740f20 | 1 | 1 |
| 6 | 0x740f78 | 0x740f9c | 2 | 1 |
| 7 | 0x740fa0 | 0x740fa8 | 2 | 1 |
| 8 | 0x740fa8 | 0x740fa8 | 2 | 2 |
| 9 | 0x740fc8 | 0x740ff8 | 1 | 2 |
| 10 | 0x741004 | 0x74101c | 1 | 1 |
| 11 | 0x740ffc | 0x741000 | 1 | 1 |
| 12 | 0x741020 | 0x741028 | 2 | 1 |
| 13 | 0x74102c | 0x741044 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x740ec4\n0x740ef7"]
    BB1["Block 1\n0x740ef8\n0x740f03"]
    BB2["Block 2\n0x740f04\n0x740f23"]
    BB3["Block 3\n0x740f24\n0x740f67"]
    BB4["Block 4\n0x740f68\n0x740f6f"]
    BB5["Block 5\n0x740f70\n0x740f77"]
    BB6["Block 6\n0x740f78\n0x740f9f"]
    BB7["Block 7\n0x740fa0\n0x740fab"]
    BB8["Block 8\n0x740fac\n0x740fc7"]
    BB9["Block 9\n0x740fc8\n0x740ffb"]
    BB10["Block 10\n0x740ffc\n0x741003"]
    BB11["Block 11\n0x741004\n0x74101f"]
    BB12["Block 12\n0x741020\n0x74102b"]
    BB13["Block 13\n0x74102c\n0x741047"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740ec4 | 0x740ef7 | 13 |
| 1 | 0x740ef8 | 0x740f03 | 3 |
| 2 | 0x740f04 | 0x740f23 | 8 |
| 3 | 0x740f24 | 0x740f67 | 17 |
| 4 | 0x740f68 | 0x740f6f | 2 |
| 5 | 0x740f70 | 0x740f77 | 2 |
| 6 | 0x740f78 | 0x740f9f | 10 |
| 7 | 0x740fa0 | 0x740fab | 3 |
| 8 | 0x740fac | 0x740fc7 | 7 |
| 9 | 0x740fc8 | 0x740ffb | 13 |
| 10 | 0x740ffc | 0x741003 | 2 |
| 11 | 0x741004 | 0x74101f | 7 |
| 12 | 0x741020 | 0x74102b | 3 |
| 13 | 0x74102c | 0x741047 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 8 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorBeInOffice * |
| parameter | pTime | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb30, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31eb30, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetInfoForPedToUse["GetInfoForPedToUse"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetInfoForPedToUse
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetInfoForPedToUse
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    rand_callee["rand"]
    GetInfoForPedToUse -->|"call"| rand_callee
    rand_callee["rand"]
    GetInfoForPedToUse -->|"call"| rand_callee
    FindInteriorInfo_callee["FindInteriorInfo"]
    GetInfoForPedToUse -->|"call"| FindInteriorInfo_callee
    rand_callee["rand"]
    GetInfoForPedToUse -->|"call"| rand_callee
    rand_callee["rand"]
    GetInfoForPedToUse -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskInteriorBeInOffice` | `0x741048` |
| `CreateNextSubTask` | `CTaskInteriorBeInOffice` | `0x740e48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740f14` | No | Yes | FindInteriorInfo |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740f34` | No | Yes | FindInteriorInfo |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x740f38` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x740f78` | No | Yes | rand |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x740fd8` | No | Yes | FindInteriorInfo |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x740fdc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x741004` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883150` | — | — | INDIRECTION | No | Yes |
| `0x8fc3e0` | — | — | DATA | No | Yes |
| `0x740e74` | CTaskInteriorBeInOffice::CreateNextSubTask | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741064` | CTaskInteriorBeInOffice::CreateFirstSubTask | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskInteriorBeInOffice::GetInfoForPedToUse | CTaskInteriorBeInOffice | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorBeInOffice`

```mermaid
classDiagram
    class CTaskInteriorBeInOffice {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInOffice()
        CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d20`
