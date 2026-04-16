# Function: `CreateObject`

> **Qualified Name:** `CDummyObject::CreateObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b2b4` |
| **Signature** | `CObject * CreateObject(CDummyObject * this)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x63b2b4` .. `0x63b32b` |

## Function Metadata

**Comment:**

DummyObject.cpp:40
DWARF DIE: b9626a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CObject * CreateObject(CDummyObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b2b4
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: CObject * CreateObject(CDummyObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x320270 | CObject
 * CALLEE: CheckIfNewEntityNeedsScript @ 0x32b740 | CScriptsForBrains
 * TYPE: CEntity * | CEntity
 * TYPE: CObject * | CObject
 * TYPE: CDummyObject * | CDummyObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DummyObject.cpp:40
   DWARF DIE: b9626a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CObject * CreateObject(CDummyObject * this) */

CObject * __thiscall CDummyObject::CreateObject(CDummyObject *this)

{
  CObject *pNewEntity;
  CEntity *pCVar1;
  
                    /* Unresolved local var: CObject * pObject@[???] */
  (this->super_CDummy).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CDummy).super_CEntity.m_nFlags | 0x2000);
  pNewEntity = CObject::Create(this);
  (this->super_CDummy).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CDummy).super_CEntity.m_nFlags & 0xffffffffffffdfff);
  if (pNewEntity != (CObject *)0x0) {
    CScriptsForBrains::CheckIfNewEntityNeedsScript
              (&CTheScripts::ScriptsForBrains,(CEntity *)pNewEntity,'\x01',(CPedGenerator *)0x0);
    pCVar1 = (this->super_CDummy).super_CEntity.m_pLod;
    (this->super_CDummy).super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CDummy).super_CEntity.m_nFlags & 0xffffffffffffff7e);
    (pNewEntity->super_CPhysical).super_CEntity.m_pLod = pCVar1;
    (this->super_CDummy).super_CEntity.m_pLod = (CEntity *)0x0;
  }
  return pNewEntity;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63b2c4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b2c4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63b2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63b2c8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000183, 8), (const, 0x2000, 8)` | Bitwise OR |
| 5 | `0x63b2c8` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x63b2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018b, 8)` | Store value to memory address |
| 7 | `0x63b2cc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b2cc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63b2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63b2cc` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x63b2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320270, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x63b2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x63b2d4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63b2d4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63b2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63b2dc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000193, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 17 | `0x63b2dc` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x63b2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019b, 8)` | Store value to memory address |
| 19 | `0x63b2e0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63b2e0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63b2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63b2e0` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x63b2e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x63b2e4` | **CBRANCH** | `` | `(ram, 0x63b31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x63b2fc` | **CALL** | `` | `(ram, 0x32b740, 8), (unique, 0x10000013, 8), (unique, 0x100001a3, 8),...` | Direct function call |
| 26 | `0x63b2fc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63b2fc` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x63b300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x63b300` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63b300` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63b300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63b304` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x63b304` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63b304` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63b304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63b30c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100001ab, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 37 | `0x63b30c` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x63b310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b3, 8)` | Store value to memory address |
| 39 | `0x63b310` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63b310` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63b310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63b310` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x63b314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 44 | `0x63b314` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63b314` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63b314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63b318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x63b318` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63b318` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63b318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63b320` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x63b328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4048, 8) | ? | — | 46 | 52 | 6 |
| pNewEntity | (register, 0x4000, 8) | ? | — | 26 | 178 | 152 |
| this | (register, 0x4000, 8) | ? | — | 26 | 145 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDummyObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pNewEntity | CObject * | (register, 0x4000, 8) |
| this | CDummyObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b2b4 | — |
| block_1 | BlockNode | B1 | 0x63b2e8 | — |
| block_2 | BlockNode | B2 | 0x63b31c | — |
| stmt_0 | StmtNode | load | 0x63b2c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b2c4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63b2c4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b2c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b2c8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000183, 8), (const, 0x2000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b2c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000183, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x63b2cc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b2cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b2cc | 8 |
| expr_17 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b2cc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b2cc | 10 |
| expr_21 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | call | 0x63b2d0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x320270, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x63b2d4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63b2d4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b2d4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b2d4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b2dc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000193, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63b2dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000193, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | store | 0x63b2e0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63b2e0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b2e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b2e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63b2e0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63b2e4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x63b2e4 | 24 |
| expr_49 | ExprNode | None (ram, 0x63b31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x63b2fc | 25 |
| expr_51 | ExprNode | None (ram, 0x32b740, 8), (unique, 0x10000013, 8), (unique, 0x100001a3, 8), (c... | — | — |
| stmt_52 | StmtNode | assignment | 0x63b2fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b2fc | 27 |
| expr_55 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x63b300 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63b300 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63b300 | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63b300 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x63b304 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63b304 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63b304 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63b304 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x50, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63b30c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ab, 8), (const, 0xffffffffffffff7e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63b30c | 37 |
| expr_75 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | store | 0x63b310 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63b310 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63b310 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63b310 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63b310 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | store | 0x63b314 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63b314 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63b314 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63b314 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | store | 0x63b318 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63b318 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63b318 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63b318 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x50, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63b320 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x63b328 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b2c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63b2c4 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63b2c4 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63b2c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | inferred |
| 4 | 0x63b2c8 | (register, 0x4040, 8) = int_or((unique, 0x10000183, 8), (const, 0x2000, 8)) | (register, 0x4040, 8) | (unique, 0x10000183, 8), (const, 0x2000, 8) | inferred |
| 5 | 0x63b2c8 | (unique, 0x10000183, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000183, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x63b2cc | *((unique, 0xc200, 8)) = (unique, 0x1000018b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018b, 8) | exact |
| 7 | 0x63b2cc | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63b2cc | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63b2cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x28, 8) | inferred |
| 10 | 0x63b2cc | (unique, 0x1000018b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x63b2d0 | (register, 0x4000, 8) = (ram, 0x320270, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320270, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x63b2d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x63b2d4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x63b2d4 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63b2d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x28, 8) | inferred |
| 16 | 0x63b2dc | (register, 0x4040, 8) = int_and((unique, 0x10000193, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4040, 8) | (unique, 0x10000193, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 17 | 0x63b2dc | (unique, 0x10000193, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000193, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x63b2e0 | *((unique, 0xc200, 8)) = (unique, 0x1000019b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019b, 8) | exact |
| 19 | 0x63b2e0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63b2e0 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63b2e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x28, 8) | inferred |
| 22 | 0x63b2e0 | (unique, 0x1000019b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x63b2e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63b2e4 | if ((unique, 0x31600, 1)) goto (ram, 0x63b31c, 1) |  | (ram, 0x63b31c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x63b2fc | (ram, 0x32b740, 8)((unique, 0x10000013, 8), (unique, 0x100001a3, 8), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x32b740, 8), (unique, 0x10000013, 8), (unique, 0x100001a3, 8... | inferred |
| 26 | 0x63b2fc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 27 | 0x63b2fc | (unique, 0x100001a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x63b300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x63b300 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x63b300 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63b300 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x28, 8) | inferred |
| 32 | 0x63b304 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x63b304 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63b304 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63b304 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x50, 8) | inferred |
| 36 | 0x63b30c | (register, 0x4040, 8) = int_and((unique, 0x100001ab, 8), (const, 0xffffffffffffff7e, 8)) | (register, 0x4040, 8) | (unique, 0x100001ab, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 37 | 0x63b30c | (unique, 0x100001ab, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ab, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x63b310 | *((unique, 0xc200, 8)) = (unique, 0x100001b3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b3, 8) | exact |
| 39 | 0x63b310 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63b310 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63b310 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x28, 8) | inferred |
| 42 | 0x63b310 | (unique, 0x100001b3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b3, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x63b314 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 44 | 0x63b314 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63b314 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63b314 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x50, 8) | inferred |
| 47 | 0x63b318 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x63b318 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x63b318 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x63b318 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x50, 8) | inferred |
| 51 | 0x63b320 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x63b328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63b2b4\n0x63b2e4"]
    BB1["Block 1\n0x63b2e8\n0x63b318"]
    BB2["Block 2\n0x63b31c\n0x63b328"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b2b4 | 0x63b2e4 | 0 | 2 |
| 1 | 0x63b2e8 | 0x63b318 | 1 | 1 |
| 2 | 0x63b31c | 0x63b328 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63b2b4\n0x63b2e7"]
    BB1["Block 1\n0x63b2e8\n0x63b31b"]
    BB2["Block 2\n0x63b31c\n0x63b32b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b2b4 | 0x63b2e7 | 13 |
| 1 | 0x63b2e8 | 0x63b31b | 13 |
| 2 | 0x63b31c | 0x63b32b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320270, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b740, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateObject["CreateObject"]
    CreateObject_caller["CreateObject"]
    CreateObject_caller --> CreateObject
    Create_callee["Create"]
    CreateObject -->|"call"| Create_callee
    CheckIfNewEntityNeedsScript_callee["CheckIfNewEntityNeedsScript"]
    CreateObject -->|"call"| CheckIfNewEntityNeedsScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateObject` | `CDummyObject` | `0x327e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `CObject` | `0x320270` | `0x63b2d0` | No | Yes | Create |
| `CheckIfNewEntityNeedsScript` | `CScriptsForBrains` | `0x32b740` | `0x63b2fc` | No | Yes | CheckIfNewEntityNeedsScript |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fb8` | — | — | DATA | No | Yes |
| `0x327e1c` | CDummyObject::CreateObject | CDummyObject | COMPUTED_CALL | Yes | Yes |
| `0x87acd0` | — | — | INDIRECTION | No | Yes |
| `0x8d9d88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummyObject::CreateObject | CDummyObject | WRITE | Yes | Yes |

## Class Context: `CDummyObject`

```mermaid
classDiagram
    class CDummyObject {
        CDummy super_CDummy
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CDummyObject()
        CreateObject()
        UpdateFromObject()
        CDummyObject()
        CDummyObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930208`
