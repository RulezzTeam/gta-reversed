# Function: `CreateInstance`

> **Qualified Name:** `CDamageAtomicModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b2a4` |
| **Signature** | `RwObject * CreateInstance(CDamageAtomicModelInfo * this)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CDamageAtomicModelInfo` |
| **Class** | `CDamageAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x55b2a4` .. `0x55b333` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:555
DWARF DIE: 7f544a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwObject * CreateInstance(CDamageAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b2a4
 * Qualified namespace: CDamageAtomicModelInfo
 * Class / struct (namespace): CDamageAtomicModelInfo
 * Signature: RwObject * CreateInstance(CDamageAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 */

/* AtomicModelInfo.cpp:555
   DWARF DIE: 7f544a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwObject * CreateInstance(CDamageAtomicModelInfo * this) */

RwObject * __thiscall CDamageAtomicModelInfo::CreateInstance(CDamageAtomicModelInfo *this)

{
  RpAtomic *pRVar1;
  RwFrame *pRVar2;
  
  if (m_bCreateDamagedVersion) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
    if (this->m_pDamageAtomic != (RpAtomic *)0x0) {
      pRVar1 = RpAtomicClone(this->m_pDamageAtomic);
      pRVar2 = RwFrameCreate();
      RpAtomicSetFrame(pRVar1,pRVar2);
      return (RwObject *)pRVar1;
    }
  }
  else {
                    /* Begin: inline RwObject * CreateInstance(CAtomicModelInfo * this)
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
    if ((this->super_CAtomicModelInfo).super_CBaseModelInfo.m_pRwObject != (RwObject *)0x0) {
      CBaseModelInfo::AddRef((CBaseModelInfo *)this);
      pRVar1 = RpAtomicClone((RpAtomic *)
                             (this->super_CAtomicModelInfo).super_CBaseModelInfo.m_pRwObject);
      pRVar2 = RwFrameCreate();
      RpAtomicSetFrame(pRVar1,pRVar2);
      CBaseModelInfo::RemoveRef((CBaseModelInfo *)this);
      return (RwObject *)pRVar1;
    }
  }
  return (RwObject *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b2c0` | **CBRANCH** | `` | `(ram, 0x55b2e8, 1), (ram, 0xb06660, 1)` | Conditional branch based on boolean condition |
| 1 | `0x55b2c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55b2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55b2c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x55b2c8` | **CBRANCH** | `` | `(ram, 0x55b320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55b2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x55b2cc` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x55b2d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 8 | `0x55b2d4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x55b2e0` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x55b2e0` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x55b2e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x55b2e8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55b2e8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55b2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55b2ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x55b2ec` | **CBRANCH** | `` | `(ram, 0x55b320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55b2f4` | **CALL** | `` | `(ram, 0x3314b0, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 18 | `0x55b2f4` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55b2f4` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x55b2f8` | **LOAD** | `(unique, 0x100000aa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x55b2f8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55b2f8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55b2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55b2f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 25 | `0x55b2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x55b2fc` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x55b304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 28 | `0x55b304` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x55b310` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x55b310` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55b318` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 32 | `0x55b318` | **INDIRECT** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x55b318` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x55b324` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 35 | `0x55b328` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x55b328` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x55b328` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x55b330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x55b330` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 40 | `0x55b330` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 41 | `0x55b330` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ba, 8)` | Return from current function |
| 42 | `0x55b330` | **COPY** | `(ram, 0xb06660, 1)` | `(ram, 0xb06660, 1)` | Direct copy/assignment of a value |
| 43 | `0x55b330` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000c2, 8)` | Return from current function |
| 44 | `0x55b330` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x55b330` | **CAST** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 72 | 76 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 36 | 40 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 69 | 222 | 153 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 33 | 227 | 194 |
| this | (register, 0x4000, 8) | ? | — | 230 | 243 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageAtomicModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwFrame * | (register, 0x4000, 8) |
| pRVar2 | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| this | CDamageAtomicModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b2a4 | — |
| block_1 | BlockNode | B1 | 0x55b2e8 | — |
| block_2 | BlockNode | B2 | 0x55b2f0 | — |
| block_3 | BlockNode | B3 | 0x55b2c4 | — |
| block_4 | BlockNode | B4 | 0x55b2cc | — |
| block_5 | BlockNode | B5 | 0x55b320 | — |
| stmt_0 | StmtNode | branch | 0x55b2c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x55b2e8, 1), (ram, 0xb06660, 1) | — | — |
| stmt_2 | StmtNode | load | 0x55b2c4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b2c4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b2c8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55b2c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x55b320, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55b2cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b2cc | 6 |
| expr_13 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | call | 0x55b2d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b2d4 | 8 |
| expr_17 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | call | 0x55b2e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55b2e0 | 10 |
| expr_21 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | load | 0x55b2e8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b2e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55b2e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55b2e8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b2ec | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x55b2ec | 16 |
| expr_33 | ExprNode | None (ram, 0x55b320, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x55b2f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3314b0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55b2f4 | 18 |
| expr_37 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55b2f4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x55b2f8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000aa, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55b2f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55b2f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55b2f8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55b2f8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_50 | StmtNode | call | 0x55b2fc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55b2fc | 26 |
| expr_53 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | call | 0x55b304 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55b304 | 28 |
| expr_57 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | call | 0x55b310 | 29 |
| expr_59 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b310 | 30 |
| expr_61 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | call | 0x55b318 | 31 |
| expr_63 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55b318 | 32 |
| expr_65 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55b318 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55b324 | 34 |
| expr_69 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x55b328 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55b328 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55b328 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x55b330 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55b330 | 39 |
| expr_79 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x55b330 | 40 |
| expr_81 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_82 | StmtNode | return | 0x55b330 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55b330 | 42 |
| expr_85 | ExprNode | (ram, 0xb06660, 1) (ram, 0xb06660, 1) | — | — |
| stmt_86 | StmtNode | return | 0x55b330 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55b330 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55b330 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b2c0 | if ((ram, 0xb06660, 1)) goto (ram, 0x55b2e8, 1) |  | (ram, 0x55b2e8, 1), (ram, 0xb06660, 1) | inferred |
| 1 | 0x55b2c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55b2c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x55b2c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55b2c8 | if ((unique, 0x31600, 1)) goto (ram, 0x55b320, 1) |  | (ram, 0x55b320, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x55b2cc | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x55b2cc | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x21, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x21, 4) | inferred |
| 7 | 0x55b2d4 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 8 | 0x55b2d4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x24, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x24, 4) | inferred |
| 9 | 0x55b2e0 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x55b2e0 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x28, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x28, 4) | inferred |
| 11 | 0x55b2e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x55b2e8 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55b2e8 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55b2e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x40, 8) | inferred |
| 15 | 0x55b2ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55b2ec | if ((unique, 0x31600, 1)) goto (ram, 0x55b320, 1) |  | (ram, 0x55b320, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x55b2f4 | (ram, 0x3314b0, 8)((unique, 0x100000a2, 8)) |  | (ram, 0x3314b0, 8), (unique, 0x100000a2, 8) | inferred |
| 18 | 0x55b2f4 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x41, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x41, 4) | inferred |
| 19 | 0x55b2f4 | (unique, 0x100000a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x55b2f8 | (unique, 0x100000aa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000aa, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x55b2f8 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55b2f8 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 23 | 0x55b2f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x40, 8) | inferred |
| 24 | 0x55b2f8 | (register, 0x4000, 8) = cast((unique, 0x100000aa, 8)) | (register, 0x4000, 8) | (unique, 0x100000aa, 8) | inferred |
| 25 | 0x55b2fc | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x55b2fc | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x45, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x45, 4) | inferred |
| 27 | 0x55b304 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 28 | 0x55b304 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x48, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x48, 4) | inferred |
| 29 | 0x55b310 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x55b310 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x4c, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x4c, 4) | inferred |
| 31 | 0x55b318 | (ram, 0x31e630, 8)((unique, 0x100000b2, 8)) |  | (ram, 0x31e630, 8), (unique, 0x100000b2, 8) | inferred |
| 32 | 0x55b318 | (ram, 0xb06660, 1) = indirect((ram, 0xb06660, 1), (const, 0x4f, 4)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1), (const, 0x4f, 4) | inferred |
| 33 | 0x55b318 | (unique, 0x100000b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x55b324 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 35 | 0x55b328 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x55b328 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x55b328 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x55b330 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x55b330 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 40 | 0x55b330 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 41 | 0x55b330 | return (unique, 0x100000ba, 8) |  | (const, 0x0, 8), (unique, 0x100000ba, 8) | inferred |
| 42 | 0x55b330 | (ram, 0xb06660, 1) = copy((ram, 0xb06660, 1)) | (ram, 0xb06660, 1) | (ram, 0xb06660, 1) | inferred |
| 43 | 0x55b330 | return (unique, 0x100000c2, 8) |  | (const, 0x0, 8), (unique, 0x100000c2, 8) | inferred |
| 44 | 0x55b330 | (unique, 0x100000ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x55b330 | (unique, 0x100000c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55b2a4\n0x55b2c0"]
    BB1["Block 1\n0x55b2e8\n0x55b2ec"]
    BB2["Block 2\n0x55b2f0\n0x55b330"]
    BB3["Block 3\n0x55b2c4\n0x55b2c8"]
    BB4["Block 4\n0x55b2cc\n0x55b330"]
    BB5["Block 5\n0x55b320\n0x55b330"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b2a4 | 0x55b2c0 | 0 | 2 |
| 1 | 0x55b2e8 | 0x55b2ec | 1 | 2 |
| 2 | 0x55b2f0 | 0x55b330 | 1 | 0 |
| 3 | 0x55b2c4 | 0x55b2c8 | 1 | 2 |
| 4 | 0x55b2cc | 0x55b330 | 1 | 0 |
| 5 | 0x55b320 | 0x55b330 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55b2a4\n0x55b2c3"]
    BB1["Block 1\n0x55b2c4\n0x55b2cb"]
    BB2["Block 2\n0x55b2cc\n0x55b2e7"]
    BB3["Block 3\n0x55b2e8\n0x55b2ef"]
    BB4["Block 4\n0x55b2f0\n0x55b31f"]
    BB5["Block 5\n0x55b320\n0x55b323"]
    BB6["Block 6\n0x55b324\n0x55b333"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b2a4 | 0x55b2c3 | 8 |
| 1 | 0x55b2c4 | 0x55b2cb | 2 |
| 2 | 0x55b2cc | 0x55b2e7 | 7 |
| 3 | 0x55b2e8 | 0x55b2ef | 2 |
| 4 | 0x55b2f0 | 0x55b31f | 12 |
| 5 | 0x55b320 | 0x55b323 | 1 |
| 6 | 0x55b324 | 0x55b333 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ba |
| return | ['(const, 0x0, 8)', '(unique, 0x100000c2 |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    AddRef_callee["AddRef"]
    CreateInstance -->|"call"| AddRef_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RemoveRef_callee["RemoveRef"]
    CreateInstance -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55b2cc` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55b2d4` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55b2e0` | No | Yes | RpAtomicSetFrame |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x55b2f4` | No | Yes | AddRef |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55b2fc` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55b304` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55b310` | No | Yes | RpAtomicSetFrame |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x55b318` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8754b0` | — | — | INDIRECTION | No | Yes |
| `0x8c3218` | — | — | DATA | No | Yes |
| `0x92efd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CDamageAtomicModelInfo`

```mermaid
classDiagram
    class CDamageAtomicModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        RpAtomic * m_pDamageAtomic
        SetDamagedAtomic()
        virtual Init()
        SetDamagedAtomic()
        virtual CreateInstance()
        virtual CreateInstance()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ef70`
