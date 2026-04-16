# Function: `~CBuilding`

> **Qualified Name:** `CBuilding::~CBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ad5c` |
| **Signature** | `void ~CBuilding(CBuilding * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBuilding` |
| **Class** | `CBuilding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x43ad5c` .. `0x43adbf` |

## Function Metadata

**Comment:**

Building.h:15
DWARF DIE: 26a3d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CBuilding(CBuilding * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ad5c
 * Qualified namespace: CBuilding
 * Class / struct (namespace): CBuilding
 * Signature: void ~CBuilding(CBuilding * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEntity @ 0x32cbb0 | CEntity
 * TYPE: CBuilding * | CBuilding
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: int | int
 */

/* Building.h:15
   DWARF DIE: 26a3d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CBuilding(CBuilding * this) */

void __thiscall CBuilding::~CBuilding(CBuilding *this)

{
  CBuildingPool *pCVar1;
  int iVar2;
  
  CEntity::~CEntity(&this->super_CEntity);
  pCVar1 = CPools::ms_pBuildingPool;
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline void Delete(CPool<CBuilding,_CBuilding> * this, CBuilding * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pBuildingPool->m_aStorage >> 5) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<CBuilding,_CBuilding> * this, int32 index,
                       bool bIsFree) */
  CPools::ms_pBuildingPool->m_aFlags[iVar2] = CPools::ms_pBuildingPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ad6c` | **CALL** | `` | `(ram, 0x32cbb0, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 1 | `0x43ad6c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43ad6c` | **COPY** | `(unique, 0x10000046, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 3 | `0x43ad6c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x43ad84` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 5 | `0x43ad84` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x43ad84` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43ad84` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43ad88` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Integer subtraction |
| 9 | `0x43ad88` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x43ad88` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 11 | `0x43ad8c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 12 | `0x43ad90` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 13 | `0x43ad94` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x43ad94` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x43ad94` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x43ad98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x43ad98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x43ad9c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 19 | `0x43ada0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x43ada0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 21 | `0x43ada0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43ada4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x43ada4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43adac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 25 | `0x43adac` | **CBRANCH** | `` | `(ram, 0x43adb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x43adb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 27 | `0x43adb0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x43adb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x43adb4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x43adbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x43adbc` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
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
| this | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |
| pCVar1 | (unique, 0x10000046, 8) | ? | — | 134 | 138 | 4 |
| iVar2 | (register, 0x4048, 4) | ? | — | 36 | 137 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ad5c | — |
| block_1 | BlockNode | B1 | 0x43adb0 | — |
| block_2 | BlockNode | B2 | 0x43adb4 | — |
| stmt_0 | StmtNode | call | 0x43ad6c | 0 |
| expr_1 | ExprNode | None (ram, 0x32cbb0, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43ad6c | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43ad6c | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43ad6c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x43ad84 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_10 | StmtNode | load | 0x43ad84 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43ad84 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 8) (ram, 0xcc3bc8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43ad84 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bc8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43ad88 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43ad88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43ad88 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43ad8c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43ad90 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43ad94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43ad94 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43ad94 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43ad98 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x43ad98 | 17 |
| expr_35 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43ad9c | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43ada0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | store | 0x43ada0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x43ada0 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | load | 0x43ada4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43ada4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43adac | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x43adac | 25 |
| expr_51 | ExprNode | None (ram, 0x43adb4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | store | 0x43adb0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43adb0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43adb0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43adb4 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x43adbc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43adbc | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ad6c | (ram, 0x32cbb0, 8)((unique, 0x1000004e, 8)) |  | (ram, 0x32cbb0, 8), (unique, 0x1000004e, 8) | inferred |
| 1 | 0x43ad6c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x12, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x12, 4) | inferred |
| 2 | 0x43ad6c | (unique, 0x10000046, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x10000046, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 3 | 0x43ad6c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x43ad84 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 5 | 0x43ad84 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x43ad84 | (unique, 0x10000026, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (ram, 0xcc3bc8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43ad84 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x43ad88 | (register, 0x4048, 8) = (unique, 0x10000056, 8) - (unique, 0x1000005e, 8) | (register, 0x4048, 8) | (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 9 | 0x43ad88 | (unique, 0x10000056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x43ad88 | (unique, 0x1000005e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000005e, 8) | (unique, 0x48400, 8) | inferred |
| 11 | 0x43ad8c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 12 | 0x43ad90 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | inferred |
| 13 | 0x43ad94 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 14 | 0x43ad94 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x43ad94 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 16 | 0x43ad98 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 17 | 0x43ad98 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x43ad9c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 19 | 0x43ada0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 20 | 0x43ada0 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 21 | 0x43ada0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x33, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x33, 4) | inferred |
| 22 | 0x43ada4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x43ada4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x14, 8) | inferred |
| 24 | 0x43adac | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x43adac | if ((unique, 0x2b00, 1)) goto (ram, 0x43adb4, 1) |  | (ram, 0x43adb4, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x43adb0 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 27 | 0x43adb0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x44, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x44, 4) | inferred |
| 28 | 0x43adb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x14, 8) | inferred |
| 29 | 0x43adb4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 30 | 0x43adbc | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x43adbc | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad5c\n0x43adac"]
    BB1["Block 1\n0x43adb0\n0x43adb0"]
    BB2["Block 2\n0x43adb4\n0x43adbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ad5c | 0x43adac | 0 | 2 |
| 1 | 0x43adb0 | 0x43adb0 | 1 | 1 |
| 2 | 0x43adb4 | 0x43adbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad5c\n0x43adaf"]
    BB1["Block 1\n0x43adb0\n0x43adb3"]
    BB2["Block 2\n0x43adb4\n0x43adbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ad5c | 0x43adaf | 21 |
| 1 | 0x43adb0 | 0x43adb3 | 1 |
| 2 | 0x43adb4 | 0x43adbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cbb0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CBuilding["~CBuilding"]
    _CEntity_callee["~CEntity"]
    _CBuilding -->|"call"| _CEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEntity` | `CEntity` | `0x32cbb0` | `0x43ad6c` | No | Yes | ~CEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e100` | — | — | INDIRECTION | No | Yes |
| `0x8a55b0` | — | — | DATA | No | Yes |
| `0x924eb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBuilding::~CBuilding | CBuilding | WRITE | Yes | Yes |

## Class Context: `CBuilding`

```mermaid
classDiagram
    class CBuilding {
        CEntity super_CEntity
        ReplaceWithNewModel()
        CBuilding()
        CBuilding()
        operator_new()
        CBuilding()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924ea0`
