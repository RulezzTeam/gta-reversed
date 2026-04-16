# Function: `~CVehicle`

> **Qualified Name:** `CVehicle::~CVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5730` |
| **Signature** | `void ~CVehicle(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7a5730` .. `0x7a579b` |

## Function Metadata

**Comment:**

Vehicle.cpp:414
DWARF DIE: 11ba3d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CVehicle(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5730
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ~CVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CVehicle @ 0x7a5420 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:414
   DWARF DIE: 11ba3d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CVehicle(CVehicle * this) */

void __thiscall CVehicle::~CVehicle(CVehicle *this)

{
  CVehiclePool *pCVar1;
  int iVar2;
  
  ~CVehicle(this);
  pCVar1 = CPools::ms_pVehiclePool;
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void Delete(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pVehiclePool->m_aStorage >> 3) * -0x513fd6bb;
                    /* Begin: inline void SetIsFree(CPool<CVehicle,_CPlane> * this, int32 index,
                       bool bIsFree) */
  CPools::ms_pVehiclePool->m_aFlags[iVar2] = CPools::ms_pVehiclePool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5740` | **CALL** | `` | `(ram, 0x7a5420, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7a5740` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7a5740` | **COPY** | `(unique, 0x1000003e, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7a5760` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 4 | `0x7a5760` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x7a5760` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a5760` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a5764` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000046, 8), (unique, 0x1000004e, 8)` | Integer subtraction |
| 8 | `0x7a5764` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7a5764` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 10 | `0x7a5768` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x7a576c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 12 | `0x7a5770` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7a5770` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7a5770` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x7a5774` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7a5774` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7a5778` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 18 | `0x7a577c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7a577c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 20 | `0x7a577c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a5780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x7a5780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a5788` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 24 | `0x7a5788` | **CBRANCH** | `` | `(ram, 0x7a5790, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a578c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 26 | `0x7a578c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a578c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a5790` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7a5798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x7a5798` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 18 | 140 | 122 |
| pCVar1 | (unique, 0x1000003e, 8) | ? | — | 135 | 139 | 4 |
| iVar2 | (register, 0x4048, 4) | ? | — | 39 | 138 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5730 | — |
| block_1 | BlockNode | B1 | 0x7a578c | — |
| block_2 | BlockNode | B2 | 0x7a5790 | — |
| stmt_0 | StmtNode | call | 0x7a5740 | 0 |
| expr_1 | ExprNode | None (ram, 0x7a5420, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5740 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5740 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7a5760 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7a5760 | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5760 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5760 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5764 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5764 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5764 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x48400, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5768 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a576c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xaec02945, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5770 | 12 |
| expr_25 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5770 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5770 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5774 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7a5774 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5778 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a577c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7a577c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a577c | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7a5780 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5780 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5788 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7a5788 | 24 |
| expr_49 | ExprNode | None (ram, 0x7a5790, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7a578c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a578c | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a578c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5790 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x7a5798 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a5798 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5740 | (ram, 0x7a5420, 8)((register, 0x4000, 8)) |  | (ram, 0x7a5420, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7a5740 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12, 4) | inferred |
| 2 | 0x7a5740 | (unique, 0x1000003e, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000003e, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 3 | 0x7a5760 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 4 | 0x7a5760 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x7a5760 | (unique, 0x1000001e, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a5760 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7a5764 | (register, 0x4048, 8) = (unique, 0x10000046, 8) - (unique, 0x1000004e, 8) | (register, 0x4048, 8) | (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | exact |
| 8 | 0x7a5764 | (unique, 0x10000046, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7a5764 | (unique, 0x1000004e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000004e, 8) | (unique, 0x48400, 8) | inferred |
| 10 | 0x7a5768 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 11 | 0x7a576c | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xaec02945, 4) | inferred |
| 12 | 0x7a5770 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7a5770 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 14 | 0x7a5770 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 15 | 0x7a5774 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7a5774 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x7a5778 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 18 | 0x7a577c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7a577c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 20 | 0x7a577c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x36, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x36, 4) | inferred |
| 21 | 0x7a5780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x7a5780 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x14, 8) | inferred |
| 23 | 0x7a5788 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x7a5788 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a5790, 1) |  | (ram, 0x7a5790, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x7a578c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 26 | 0x7a578c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x47, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x47, 4) | inferred |
| 27 | 0x7a578c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x14, 8) | inferred |
| 28 | 0x7a5790 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 29 | 0x7a5798 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x7a5798 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5730\n0x7a5788"]
    BB1["Block 1\n0x7a578c\n0x7a578c"]
    BB2["Block 2\n0x7a5790\n0x7a5798"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5730 | 0x7a5788 | 0 | 2 |
| 1 | 0x7a578c | 0x7a578c | 1 | 1 |
| 2 | 0x7a5790 | 0x7a5798 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5730\n0x7a578b"]
    BB1["Block 1\n0x7a578c\n0x7a578f"]
    BB2["Block 2\n0x7a5790\n0x7a579b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5730 | 0x7a578b | 23 |
| 1 | 0x7a578c | 0x7a578f | 1 |
| 2 | 0x7a5790 | 0x7a579b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5420, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CVehicle["~CVehicle"]
    _CVehicle_callee["~CVehicle"]
    _CVehicle -->|"call"| _CVehicle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CVehicle` | `CVehicle` | `0x7a5420` | `0x7a5740` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885780` | — | — | INDIRECTION | No | Yes |
| `0x9066a8` | — | — | DATA | No | Yes |
| `0x93d288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::~CVehicle | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
