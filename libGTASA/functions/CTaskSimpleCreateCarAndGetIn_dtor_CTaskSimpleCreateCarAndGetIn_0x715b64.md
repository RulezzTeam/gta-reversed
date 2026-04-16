# Function: `~CTaskSimpleCreateCarAndGetIn`

> **Qualified Name:** `CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715b64` |
| **Signature** | `void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCreateCarAndGetIn` |
| **Class** | `CTaskSimpleCreateCarAndGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x715b64` .. `0x715be7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5968
DWARF DIE: f2e8a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715b64
 * Qualified namespace: CTaskSimpleCreateCarAndGetIn
 * Class / struct (namespace): CTaskSimpleCreateCarAndGetIn
 * Signature: void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpThisVehicle @ 0x322640 | CTheScripts
 * CALLEE: RemoveEntityFromList @ 0x32e990 | CMissionCleanup
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5968
   DWARF DIE: f2e8a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)
    */

void __thiscall
CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn *this)

{
  int iVar1;
  CVehicle *pVehicle;
  
  pVehicle = this->m_pVehicle;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCreateCarAndGetIn_009377d0;
  if (pVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int VehicleID@[???] */
    CTheScripts::CleanUpThisVehicle(pVehicle);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
    iVar1 = (int)((long)this->m_pVehicle - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
    CMissionCleanup::RemoveEntityFromList
              (&CTheScripts::MissionCleanUp,
               (uint)CPools::ms_pVehiclePool->m_aFlags[iVar1 * -0x513fd6bb] | iVar1 * -0x3fd6bb00,
               '\x01');
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x715b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x715b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000088, 8)` | Store value to memory address |
| 3 | `0x715b84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x715b84` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x9377d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x715b84` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715b84` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x715b84` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x715b84` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 9 | `0x715b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x715b88` | **CBRANCH** | `` | `(ram, 0x715bd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x715b8c` | **CALL** | `` | `(ram, 0x322640, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x715b8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x715b98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x715b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715ba8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 16 | `0x715ba8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x715ba8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x715ba8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x715bac` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000090, 8), (unique, 0x10000098, 8)` | Integer subtraction |
| 20 | `0x715bac` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x715bac` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 22 | `0x715bbc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 23 | `0x715bc4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000023, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 24 | `0x715bc8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x715bc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x715bc8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x715bc8` | **SUBPIECE** | `(unique, 0x10000023, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x715bd0` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x10000033, 4)` | Bitwise OR |
| 29 | `0x715bd0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x715bd0` | **INT_MULT** | `(unique, 0x10000033, 4)` | `(unique, 0x10000023, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 31 | `0x715bd4` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x10000048, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 32 | `0x715bd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x715bd4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x715bd8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x715be4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 36 | `0x715be4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x715be4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x715be4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 39 | `0x715be4` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 212 | 222 | 10 |
| pVehicle | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| iVar1 | (unique, 0x10000023, 4) | ? | — | 59 | 187 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCreateCarAndGetIn * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715b64 | — |
| block_1 | BlockNode | B1 | 0x715b8c | — |
| block_2 | BlockNode | B2 | 0x715bd8 | — |
| stmt_0 | StmtNode | load | 0x715b78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715b78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x715b84 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x715b84 | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x715b84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x9377d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x715b84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x715b84 | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715b84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x715b84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x715b88 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x715b88 | 10 |
| expr_21 | ExprNode | None (ram, 0x715bd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x715b8c | 11 |
| expr_23 | ExprNode | None (ram, 0x322640, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x715b8c | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | load | 0x715b98 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715b98 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x715ba8 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_32 | StmtNode | load | 0x715ba8 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715ba8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715ba8 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x715bac | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x10000090, 8), (unique, 0x10000098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x715bac | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x715bac | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (unique, 0x48400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x715bbc | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x715bc4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (unique, 0x10000023, 4), (const, 0xaec02945, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x715bc8 | 24 |
| expr_49 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x715bc8 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x715bc8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x715bc8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000023, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x715bd0 | 28 |
| expr_57 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x10000033, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x715bd0 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x715bd0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 4) (unique, 0x10000023, 4), (const, 0xc0294500, 4) | — | — |
| stmt_62 | StmtNode | call | 0x715bd4 | 31 |
| expr_63 | ExprNode | None (ram, 0x32e990, 8), (unique, 0x10000048, 8), (unique, 0x28400, 4), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x715bd4 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x715bd4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x715bd8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x715be4 | 35 |
| expr_71 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x715be4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x715be4 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x715be4 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x715be4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715b78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x715b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x715b84 | *((unique, 0x10000080, 8)) = (unique, 0x10000088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | exact |
| 3 | 0x715b84 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x715b84 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x9377d0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x9377d0, 8) | inferred |
| 5 | 0x715b84 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x715b84 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 7 | 0x715b84 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 8 | 0x715b84 | (unique, 0x10000088, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000040, 8) | inferred |
| 9 | 0x715b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x715b88 | if ((unique, 0x31600, 1)) goto (ram, 0x715bd8, 1) |  | (ram, 0x715bd8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x715b8c | (ram, 0x322640, 8)((register, 0x4000, 8)) |  | (ram, 0x322640, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x715b8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x22, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x22, 4) | inferred |
| 13 | 0x715b98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x715b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x715ba8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 16 | 0x715ba8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x715ba8 | (unique, 0x10000068, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x715ba8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x715bac | (register, 0x4048, 8) = (unique, 0x10000090, 8) - (unique, 0x10000098, 8) | (register, 0x4048, 8) | (unique, 0x10000090, 8), (unique, 0x10000098, 8) | exact |
| 20 | 0x715bac | (unique, 0x10000090, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000090, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x715bac | (unique, 0x10000098, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000098, 8) | (unique, 0x48400, 8) | inferred |
| 22 | 0x715bbc | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 23 | 0x715bc4 | (register, 0x4048, 4) = int_mult((unique, 0x10000023, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x10000023, 4), (const, 0xaec02945, 4) | inferred |
| 24 | 0x715bc8 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 25 | 0x715bc8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 26 | 0x715bc8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x715bc8 | (unique, 0x10000023, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000023, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 28 | 0x715bd0 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x10000033, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x10000033, 4) | inferred |
| 29 | 0x715bd0 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 30 | 0x715bd0 | (unique, 0x10000033, 4) = int_mult((unique, 0x10000023, 4), (const, 0xc0294500, 4)) | (unique, 0x10000033, 4) | (unique, 0x10000023, 4), (const, 0xc0294500, 4) | inferred |
| 31 | 0x715bd4 | (ram, 0x32e990, 8)((unique, 0x10000048, 8), (unique, 0x28400, 4), (const, 0x1, 1)) |  | (ram, 0x32e990, 8), (unique, 0x10000048, 8), (unique, 0x28400, 4), ... | inferred |
| 32 | 0x715bd4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x56, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x56, 4) | inferred |
| 33 | 0x715bd4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 34 | 0x715bd8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 35 | 0x715be4 | (ram, 0x330470, 8)((unique, 0x100000a0, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000a0, 8) | inferred |
| 36 | 0x715be4 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x715be4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x61, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x61, 4) | inferred |
| 38 | 0x715be4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 39 | 0x715be4 | (unique, 0x100000a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x715b64\n0x715b88"]
    BB1["Block 1\n0x715b8c\n0x715bd4"]
    BB2["Block 2\n0x715bd8\n0x715be4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715b64 | 0x715b88 | 0 | 2 |
| 1 | 0x715b8c | 0x715bd4 | 1 | 1 |
| 2 | 0x715bd8 | 0x715be4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x715b64\n0x715b8b"]
    BB1["Block 1\n0x715b8c\n0x715bd7"]
    BB2["Block 2\n0x715bd8\n0x715be7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715b64 | 0x715b8b | 10 |
| 1 | 0x715b8c | 0x715bd7 | 19 |
| 2 | 0x715bd8 | 0x715be7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCreateCarAndGetIn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000080, 8) |
| call_arg | callee: (ram, 0x322640, 8) |
| call_arg | callee: (ram, 0x32e990, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCreateCarAndGetIn["~CTaskSimpleCreateCarAndGetIn"]
    CleanUpThisVehicle_callee["CleanUpThisVehicle"]
    _CTaskSimpleCreateCarAndGetIn -->|"call"| CleanUpThisVehicle_callee
    RemoveEntityFromList_callee["RemoveEntityFromList"]
    _CTaskSimpleCreateCarAndGetIn -->|"call"| RemoveEntityFromList_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCreateCarAndGetIn -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpThisVehicle` | `CTheScripts` | `0x322640` | `0x715b8c` | No | Yes | CleanUpThisVehicle |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x32e990` | `0x715bd4` | No | Yes | RemoveEntityFromList |
| `~CTask` | `CTask` | `0x330470` | `0x715be4` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8814e8` | — | — | INDIRECTION | No | Yes |
| `0x8f4f10` | — | — | DATA | No | Yes |
| `0x9377d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCreateCarAndGetIn`

```mermaid
classDiagram
    class CTaskSimpleCreateCarAndGetIn {
        CTaskSimple super_CTaskSimple
        CVector m_vPedPos
        int m_iDesiredCarModel
        CVehicle * m_pVehicle
        CVector m_vPos
        CTaskSimpleCreateCarAndGetIn()
        CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9377c0`
