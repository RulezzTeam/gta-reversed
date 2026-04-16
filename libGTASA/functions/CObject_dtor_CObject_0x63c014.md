# Function: `~CObject`

> **Qualified Name:** `CObject::~CObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c014` |
| **Signature** | `void ~CObject(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x63c014` .. `0x63c077` |

## Function Metadata

**Comment:**

Object.cpp:205
DWARF DIE: ba553d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CObject(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c014
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ~CObject(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CObject @ 0x63bda0 | CObject
 * TYPE: int | int
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:205
   DWARF DIE: ba553d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CObject(CObject * this) */

void __thiscall CObject::~CObject(CObject *this)

{
  CObjectPool *pCVar1;
  int iVar2;
  
  ~CObject(this);
  pCVar1 = CPools::ms_pObjectPool;
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void Delete(CPool<CObject,_CCutsceneObject> * this, CObject *
                       pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pObjectPool->m_aStorage >> 5) * -0xf0f0f0f;
                    /* Begin: inline void SetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index, bool bIsFree) */
  CPools::ms_pObjectPool->m_aFlags[iVar2] = CPools::ms_pObjectPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c024` | **CALL** | `` | `(ram, 0x63bda0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x63c024` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x63c024` | **COPY** | `(unique, 0x10000046, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3 | `0x63c03c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 4 | `0x63c03c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x63c03c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63c03c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63c040` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000004e, 8), (unique, 0x10000056, 8)` | Integer subtraction |
| 8 | `0x63c040` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x63c040` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 10 | `0x63c044` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x63c048` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 12 | `0x63c04c` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x63c04c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x63c04c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x63c050` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x63c050` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x63c054` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 18 | `0x63c058` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x63c058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 20 | `0x63c058` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x63c05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x63c05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63c064` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 24 | `0x63c064` | **CBRANCH** | `` | `(ram, 0x63c06c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x63c068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 26 | `0x63c068` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x63c068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63c06c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x63c074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x63c074` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | ? | — | 36 | 137 | 101 |
| pCVar1 | (unique, 0x10000046, 8) | ? | — | 134 | 138 | 4 |
| this | (register, 0x4000, 8) | ? | — | 18 | 139 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c014 | — |
| block_1 | BlockNode | B1 | 0x63c068 | — |
| block_2 | BlockNode | B2 | 0x63c06c | — |
| stmt_0 | StmtNode | call | 0x63c024 | 0 |
| expr_1 | ExprNode | None (ram, 0x63bda0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63c024 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x63c024 | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x63c03c | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_8 | StmtNode | load | 0x63c03c | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63c03c | 5 |
| expr_11 | ExprNode | (unique, 0x10000026, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63c03c | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63c040 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c040 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63c040 | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (unique, 0x48400, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c044 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63c048 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c04c | 12 |
| expr_25 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63c04c | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63c04c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63c050 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x63c050 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63c054 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x63c058 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x63c058 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63c058 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | load | 0x63c05c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63c05c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63c064 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x63c064 | 24 |
| expr_49 | ExprNode | None (ram, 0x63c06c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | store | 0x63c068 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63c068 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63c068 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63c06c | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x63c074 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63c074 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c024 | (ram, 0x63bda0, 8)((register, 0x4000, 8)) |  | (ram, 0x63bda0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x63c024 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x12, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x12, 4) | inferred |
| 2 | 0x63c024 | (unique, 0x10000046, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000046, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 3 | 0x63c03c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 4 | 0x63c03c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x63c03c | (unique, 0x10000026, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63c03c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 7 | 0x63c040 | (register, 0x4048, 8) = (unique, 0x1000004e, 8) - (unique, 0x10000056, 8) | (register, 0x4048, 8) | (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | exact |
| 8 | 0x63c040 | (unique, 0x1000004e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x63c040 | (unique, 0x10000056, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000056, 8) | (unique, 0x48400, 8) | inferred |
| 10 | 0x63c044 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 11 | 0x63c048 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 12 | 0x63c04c | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 13 | 0x63c04c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 14 | 0x63c04c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x63c050 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 16 | 0x63c050 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x63c054 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 18 | 0x63c058 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 19 | 0x63c058 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 20 | 0x63c058 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x33, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x33, 4) | inferred |
| 21 | 0x63c05c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x63c05c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x14, 8) | inferred |
| 23 | 0x63c064 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x63c064 | if ((unique, 0x2b00, 1)) goto (ram, 0x63c06c, 1) |  | (ram, 0x63c06c, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x63c068 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 26 | 0x63c068 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x44, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x44, 4) | inferred |
| 27 | 0x63c068 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x14, 8) | inferred |
| 28 | 0x63c06c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 29 | 0x63c074 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x63c074 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c014\n0x63c064"]
    BB1["Block 1\n0x63c068\n0x63c068"]
    BB2["Block 2\n0x63c06c\n0x63c074"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c014 | 0x63c064 | 0 | 2 |
| 1 | 0x63c068 | 0x63c068 | 1 | 1 |
| 2 | 0x63c06c | 0x63c074 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c014\n0x63c067"]
    BB1["Block 1\n0x63c068\n0x63c06b"]
    BB2["Block 2\n0x63c06c\n0x63c077"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c014 | 0x63c067 | 21 |
| 1 | 0x63c068 | 0x63c06b | 1 |
| 2 | 0x63c06c | 0x63c077 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63bda0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CObject["~CObject"]
    _CObject_callee["~CObject"]
    _CObject -->|"call"| _CObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CObject` | `CObject` | `0x63bda0` | `0x63c024` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad38` | — | — | INDIRECTION | No | Yes |
| `0x8d9f50` | — | — | DATA | No | Yes |
| `0x9303b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::~CObject | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
