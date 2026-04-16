# Function: `ResetBoundingSphere`

> **Qualified Name:** `FxSystem_c::ResetBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5406a0` |
| **Signature** | `void ResetBoundingSphere(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5406a0` .. `0x540707` |

## Function Metadata

**Comment:**

fxSystem.cpp:1235
DWARF DIE: 78dede
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetBoundingSphere(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5406a0
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void ResetBoundingSphere(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 */

/* fxSystem.cpp:1235
   DWARF DIE: 78dede
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetBoundingSphere(FxSystem_c * this) */

void __thiscall FxSystem_c::ResetBoundingSphere(FxSystem_c *this)

{
  RwReal RVar1;
  RwReal RVar2;
  FxSphere_c *pMem;
  FxSystemBP_c *pFVar3;
  FxSphere_c *pFVar4;
  
  pFVar3 = this->m_bpPtr;
  pMem = this->m_boundingSphere;
  if (pFVar3->m_boundingSphere == (FxSphere_c *)0x0) {
    if (pMem != (FxSphere_c *)0x0) {
      CMemoryMgr::Free(pMem);
      this->m_boundingSphere = (FxSphere_c *)0x0;
    }
  }
  else {
    if (pMem == (FxSphere_c *)0x0) {
                    /* Begin: inline void * operator_new(size_t nSize, int32 allocMethod) */
      pMem = CMemoryMgr::Malloc(0x14);
                    /* Begin: inline void FxSphere_c(FxSphere_c * this) */
      pMem->m_lastPlaneRejected = 0;
      pFVar3 = this->m_bpPtr;
      this->m_boundingSphere = pMem;
    }
    pFVar4 = pFVar3->m_boundingSphere;
    pMem->m_lastPlaneRejected = pFVar4->m_lastPlaneRejected;
    RVar1 = (pFVar4->m_center).x;
    RVar2 = (pFVar4->m_center).y;
    *(undefined8 *)&(pMem->m_center).z = *(undefined8 *)&(pFVar4->m_center).z;
    (pMem->m_center).x = RVar1;
    (pMem->m_center).y = RVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5406b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5406b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5406b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5406b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5406b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5406b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5406bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x5406bc` | **CBRANCH** | `` | `(ram, 0x5406f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5406c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x5406c0` | **CBRANCH** | `` | `(ram, 0x5406d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5406c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x14, 8)` | Direct function call |
| 11 | `0x5406cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5406cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5406d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5406d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5406d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x5406d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5406d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5406d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5406d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5406d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5406dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5406dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5406e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x5406e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5406e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 26 | `0x5406e4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5406e4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5406e4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5406e4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5406e4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5406e4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5406e4` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 33 | `0x5406e4` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 34 | `0x5406e4` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 35 | `0x5406e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x5406e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100000d4, 4)` | Store value to memory address |
| 37 | `0x5406e8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5406e8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5406e8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5406e8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5406e8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5406e8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5406e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000d8, 4)` | Store value to memory address |
| 44 | `0x5406e8` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 45 | `0x5406ec` | **BRANCH** | `` | `(ram, 0x5406fc, 1)` | Unconditional jump to target address |
| 46 | `0x5406f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x5406f0` | **CBRANCH** | `` | `(ram, 0x5406fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5406f4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x5406f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x5406f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x540704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 155 | 170 | 15 |
| RVar1 | (unique, 0x100000d4, 4) | ? | — | 77 | 177 | 100 |
| RVar2 | (unique, 0x100000d8, 4) | ? | — | 178 | 183 | 5 |
| pMem | (register, 0x4000, 8) | ? | — | 112 | 181 | 69 |
| pMem | (register, 0x4000, 8) | ? | — | 20 | 112 | 92 |
| pMem | (register, 0x4000, 8) | ? | — | 29 | 158 | 129 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 116 | 161 | 45 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 18 | 157 | 139 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 34 | 116 | 82 |
| pFVar4 | (register, 0x4040, 8) | ? | — | 38 | 175 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | 0x5406d8 | PTRSUB@0x5406e0, PTRSUB@0x5406e8, PTRSUB@0x5406e8, PTRSUB@0x5406e8 |
| pFVar3 | (register, 0x4040, 8) | 0x5406d8 | PTRSUB@0x5406d8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5406a0 | — |
| block_1 | BlockNode | B1 | 0x5406f0 | — |
| block_2 | BlockNode | B2 | 0x5406f4 | — |
| block_3 | BlockNode | B3 | 0x5406c0 | — |
| block_4 | BlockNode | B4 | 0x5406c4 | — |
| block_5 | BlockNode | B5 | 0x5406d8 | — |
| block_6 | BlockNode | B6 | 0x5406fc | — |
| stmt_0 | StmtNode | load | 0x5406b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5406b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5406b4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5406b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5406b8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5406b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5406bc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5406bc | 7 |
| expr_15 | ExprNode | None (ram, 0x5406f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5406c0 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5406c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5406d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5406c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5406cc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5406cc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5406d0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5406d0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5406d4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5406d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5406d8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5406d8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5406d8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5406d8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5406dc | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5406dc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5406e0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5406e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5406e4 | 25 |
| expr_51 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5406e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5406e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5406e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5406e4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5406e4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5406e4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5406e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d4, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5406e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d8, 4) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5406e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000012, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5406e8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5406e8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100000d4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5406e8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5406e8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5406e8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5406e8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5406e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5406e8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5406e8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000d8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5406e8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5406ec | 45 |
| expr_91 | ExprNode | None (ram, 0x5406fc, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5406f0 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5406f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x5406fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x5406f4 | 48 |
| expr_97 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5406f8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5406f8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_102 | StmtNode | return | 0x540704 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5406b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5406b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5406b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5406b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 4 | 0x5406b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5406b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 6 | 0x5406bc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5406bc | if ((unique, 0x31600, 1)) goto (ram, 0x5406f0, 1) |  | (ram, 0x5406f0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5406c0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5406c0 | if ((unique, 0x31400, 1)) goto (ram, 0x5406d8, 1) |  | (ram, 0x5406d8, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x5406c8 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x14, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x14, 8) | inferred |
| 11 | 0x5406cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x5406cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x5406d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5406d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x5406d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x5406d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 17 | 0x5406d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5406d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5406d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x5406d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x5406dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5406dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5406e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x5406e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x5406e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 26 | 0x5406e4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5406e4 | (unique, 0x10000012, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5406e4 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5406e4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5406e4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5406e4 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x4, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5406e4 | (unique, 0x100000d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 33 | 0x5406e4 | (unique, 0x100000d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 4) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 34 | 0x5406e4 | (unique, 0x100000fc, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000012, 8) | inferred |
| 35 | 0x5406e8 | *((unique, 0x10000104, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5008, 8) | exact |
| 36 | 0x5406e8 | *((unique, 0x100000e4, 8)) = (unique, 0x100000d4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100000d4, 4) | exact |
| 37 | 0x5406e8 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5406e8 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5406e8 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5406e8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5406e8 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5406e8 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x4, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5406e8 | *((unique, 0x100000f4, 8)) = (unique, 0x100000d8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000d8, 4) | exact |
| 44 | 0x5406e8 | (unique, 0x10000104, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000001a, 8) | inferred |
| 45 | 0x5406ec | branch((ram, 0x5406fc, 1)) |  | (ram, 0x5406fc, 1) | inferred |
| 46 | 0x5406f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5406f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5406fc, 1) |  | (ram, 0x5406fc, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x5406f4 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x5406f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 50 | 0x5406f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 51 | 0x540704 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5406a0\n0x5406bc"]
    BB1["Block 1\n0x5406f0\n0x5406f0"]
    BB2["Block 2\n0x5406f4\n0x5406f8"]
    BB3["Block 3\n0x5406c0\n0x5406c0"]
    BB4["Block 4\n0x5406c4\n0x5406d4"]
    BB5["Block 5\n0x5406d8\n0x5406ec"]
    BB6["Block 6\n0x5406fc\n0x540704"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5406a0 | 0x5406bc | 0 | 2 |
| 1 | 0x5406f0 | 0x5406f0 | 1 | 2 |
| 2 | 0x5406f4 | 0x5406f8 | 1 | 1 |
| 3 | 0x5406c0 | 0x5406c0 | 1 | 2 |
| 4 | 0x5406c4 | 0x5406d4 | 1 | 1 |
| 5 | 0x5406d8 | 0x5406ec | 2 | 1 |
| 6 | 0x5406fc | 0x540704 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5406a0\n0x5406bf"]
    BB1["Block 1\n0x5406c0\n0x5406c3"]
    BB2["Block 2\n0x5406c4\n0x5406d7"]
    BB3["Block 3\n0x5406d8\n0x5406ef"]
    BB4["Block 4\n0x5406f0\n0x5406f3"]
    BB5["Block 5\n0x5406f4\n0x5406fb"]
    BB6["Block 6\n0x5406fc\n0x540707"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5406a0 | 0x5406bf | 8 |
| 1 | 0x5406c0 | 0x5406c3 | 1 |
| 2 | 0x5406c4 | 0x5406d7 | 5 |
| 3 | 0x5406d8 | 0x5406ef | 6 |
| 4 | 0x5406f0 | 0x5406f3 | 1 |
| 5 | 0x5406f4 | 0x5406fb | 2 |
| 6 | 0x5406fc | 0x540707 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetBoundingSphere["ResetBoundingSphere"]
    Malloc_callee["Malloc"]
    ResetBoundingSphere -->|"call"| Malloc_callee
    Free_callee["Free"]
    ResetBoundingSphere -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5406c8` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x5406f4` | No | Yes | Free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873f18` | — | — | INDIRECTION | No | Yes |
| `0x8be290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystem_c::ResetBoundingSphere | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

