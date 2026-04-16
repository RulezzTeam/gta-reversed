# Function: `SetBoundingSphere`

> **Qualified Name:** `FxSystem_c::SetBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540644` |
| **Signature** | `void SetBoundingSphere(FxSystem_c * this, FxSphere_c * bSphere)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x540644` .. `0x54069f` |

## Function Metadata

**Comment:**

fxSystem.cpp:1209
DWARF DIE: 78de49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetBoundingSphere(FxSystem_c * this, FxSphere_c * bSphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540644
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetBoundingSphere(FxSystem_c * this, FxSphere_c * bSphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* fxSystem.cpp:1209
   DWARF DIE: 78de49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetBoundingSphere(FxSystem_c * this, FxSphere_c * bSphere) */

void __thiscall FxSystem_c::SetBoundingSphere(FxSystem_c *this,FxSphere_c *bSphere)

{
  RwReal RVar1;
  RwReal RVar2;
  FxSphere_c *pMem;
  
  pMem = this->m_boundingSphere;
  if (bSphere == (FxSphere_c *)0x0) {
    if (pMem != (FxSphere_c *)0x0) {
      CMemoryMgr::Free(pMem);
      this->m_boundingSphere = (FxSphere_c *)0x0;
    }
  }
  else {
    if (pMem == (FxSphere_c *)0x0) {
                    /* Begin: inline void * operator_new(size_t nSize, int32 allocMethod) */
      pMem = CMemoryMgr::Malloc(0x14);
      pMem->m_lastPlaneRejected = 0;
      this->m_boundingSphere = pMem;
    }
    pMem->m_lastPlaneRejected = bSphere->m_lastPlaneRejected;
    RVar1 = (bSphere->m_center).x;
    RVar2 = (bSphere->m_center).y;
    *(undefined8 *)&(pMem->m_center).z = *(undefined8 *)&(bSphere->m_center).z;
    (pMem->m_center).x = RVar1;
    (pMem->m_center).y = RVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x540654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54065c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x54065c` | **CBRANCH** | `` | `(ram, 0x540688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540660` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x540660` | **CBRANCH** | `` | `(ram, 0x540674, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x540668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x14, 8)` | Direct function call |
| 7 | `0x54066c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x54066c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x540670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x540670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x540674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x540674` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x540674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x540678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x540678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54067c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 17 | `0x54067c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54067c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54067c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54067c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54067c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54067c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54067c` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 24 | `0x54067c` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 25 | `0x54067c` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 26 | `0x540680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 27 | `0x540680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4)` | Store value to memory address |
| 28 | `0x540680` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x540680` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x540680` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x540680` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x540680` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x540680` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x540680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4)` | Store value to memory address |
| 35 | `0x540680` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 36 | `0x540684` | **BRANCH** | `` | `(ram, 0x540694, 1)` | Unconditional jump to target address |
| 37 | `0x540688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x540688` | **CBRANCH** | `` | `(ram, 0x540694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x54068c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x540690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x540690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54069c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 159 | 170 | 11 |
| bSphere | (register, 0x4008, 8) | ? | — | 23 | 175 | 152 |
| RVar1 | (unique, 0x100000b4, 4) | ? | — | 77 | 177 | 100 |
| RVar2 | (unique, 0x100000b8, 4) | ? | — | 178 | 183 | 5 |
| pMem | (register, 0x4000, 8) | ? | — | 112 | 181 | 69 |
| pMem | (register, 0x4000, 8) | ? | — | 21 | 112 | 91 |
| pMem | (register, 0x4000, 8) | ? | — | 29 | 160 | 131 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| bSphere | FxSphere_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | 0x540674 | PTRSUB@0x540678, PTRSUB@0x540680, PTRSUB@0x540680, PTRSUB@0x540680 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540644 | — |
| block_1 | BlockNode | B1 | 0x540688 | — |
| block_2 | BlockNode | B2 | 0x54068c | — |
| block_3 | BlockNode | B3 | 0x540660 | — |
| block_4 | BlockNode | B4 | 0x540664 | — |
| block_5 | BlockNode | B5 | 0x540674 | — |
| block_6 | BlockNode | B6 | 0x540694 | — |
| stmt_0 | StmtNode | load | 0x540654 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540654 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54065c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54065c | 3 |
| expr_7 | ExprNode | None (ram, 0x540688, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x540660 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x540660 | 5 |
| expr_11 | ExprNode | None (ram, 0x540674, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | call | 0x540668 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | store | 0x54066c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54066c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x540670 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x540670 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_22 | StmtNode | load | 0x540674 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x540674 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x540674 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x540678 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x540678 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x54067c | 16 |
| expr_33 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54067c | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54067c | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54067c | 19 |
| expr_39 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54067c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54067c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54067c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x54067c | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x54067c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54067c | 25 |
| expr_51 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000012, 8) | — | — |
| stmt_52 | StmtNode | store | 0x540680 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5008, 8) | — | — |
| stmt_54 | StmtNode | store | 0x540680 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x540680 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x540680 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x540680 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x540680 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x540680 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x540680 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x540680 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x540680 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x540684 | 36 |
| expr_73 | ExprNode | None (ram, 0x540694, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x540688 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x540688 | 38 |
| expr_77 | ExprNode | None (ram, 0x540694, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x54068c | 39 |
| expr_79 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x540690 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x540690 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | return | 0x54069c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x540654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x54065c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54065c | if ((unique, 0x31600, 1)) goto (ram, 0x540688, 1) |  | (ram, 0x540688, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x540660 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x540660 | if ((unique, 0x31400, 1)) goto (ram, 0x540674, 1) |  | (ram, 0x540674, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x540668 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x14, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x14, 8) | inferred |
| 7 | 0x54066c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 8 | 0x54066c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x540670 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 10 | 0x540670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 11 | 0x540674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x540674 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x540674 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 14 | 0x540678 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x540678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x54067c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 17 | 0x54067c | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54067c | (unique, 0x10000012, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 19 | 0x54067c | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54067c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54067c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54067c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x4, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | inferred |
| 23 | 0x54067c | (unique, 0x100000b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 24 | 0x54067c | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 25 | 0x54067c | (unique, 0x100000dc, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000012, 8) | inferred |
| 26 | 0x540680 | *((unique, 0x100000e4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x5008, 8) | exact |
| 27 | 0x540680 | *((unique, 0x100000c4, 8)) = (unique, 0x100000b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4) | exact |
| 28 | 0x540680 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x540680 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 30 | 0x540680 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x540680 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 32 | 0x540680 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x540680 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 34 | 0x540680 | *((unique, 0x100000d4, 8)) = (unique, 0x100000b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4) | exact |
| 35 | 0x540680 | (unique, 0x100000e4, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000001a, 8) | inferred |
| 36 | 0x540684 | branch((ram, 0x540694, 1)) |  | (ram, 0x540694, 1) | inferred |
| 37 | 0x540688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x540688 | if ((unique, 0x31600, 1)) goto (ram, 0x540694, 1) |  | (ram, 0x540694, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x54068c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x540690 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x540690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 42 | 0x54069c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x540644\n0x54065c"]
    BB1["Block 1\n0x540688\n0x540688"]
    BB2["Block 2\n0x54068c\n0x540690"]
    BB3["Block 3\n0x540660\n0x540660"]
    BB4["Block 4\n0x540664\n0x540670"]
    BB5["Block 5\n0x540674\n0x540684"]
    BB6["Block 6\n0x540694\n0x54069c"]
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
| 0 | 0x540644 | 0x54065c | 0 | 2 |
| 1 | 0x540688 | 0x540688 | 1 | 2 |
| 2 | 0x54068c | 0x540690 | 1 | 1 |
| 3 | 0x540660 | 0x540660 | 1 | 2 |
| 4 | 0x540664 | 0x540670 | 1 | 1 |
| 5 | 0x540674 | 0x540684 | 2 | 1 |
| 6 | 0x540694 | 0x54069c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x540644\n0x54065f"]
    BB1["Block 1\n0x540660\n0x540663"]
    BB2["Block 2\n0x540664\n0x540673"]
    BB3["Block 3\n0x540674\n0x540687"]
    BB4["Block 4\n0x540688\n0x54068b"]
    BB5["Block 5\n0x54068c\n0x540693"]
    BB6["Block 6\n0x540694\n0x54069f"]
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
| 0 | 0x540644 | 0x54065f | 7 |
| 1 | 0x540660 | 0x540663 | 1 |
| 2 | 0x540664 | 0x540673 | 4 |
| 3 | 0x540674 | 0x540687 | 5 |
| 4 | 0x540688 | 0x54068b | 1 |
| 5 | 0x54068c | 0x540693 | 2 |
| 6 | 0x540694 | 0x54069f | 3 |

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
| parameter | bSphere | FxSphere_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBoundingSphere["SetBoundingSphere"]
    Malloc_callee["Malloc"]
    SetBoundingSphere -->|"call"| Malloc_callee
    Free_callee["Free"]
    SetBoundingSphere -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x540668` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x54068c` | No | Yes | Free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873f10` | — | — | INDIRECTION | No | Yes |
| `0x8be270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystem_c::SetBoundingSphere | FxSystem_c | WRITE | Yes | Yes |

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

