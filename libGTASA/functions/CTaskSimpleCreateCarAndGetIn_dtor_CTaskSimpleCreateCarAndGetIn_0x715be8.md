# Function: `~CTaskSimpleCreateCarAndGetIn`

> **Qualified Name:** `CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715be8` |
| **Signature** | `void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCreateCarAndGetIn` |
| **Class** | `CTaskSimpleCreateCarAndGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x715be8` .. `0x715c73` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5968
DWARF DIE: f2e936
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715be8
 * Qualified namespace: CTaskSimpleCreateCarAndGetIn
 * Class / struct (namespace): CTaskSimpleCreateCarAndGetIn
 * Signature: void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpThisVehicle @ 0x322640 | CTheScripts
 * CALLEE: RemoveEntityFromList @ 0x32e990 | CMissionCleanup
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5968
   DWARF DIE: f2e936
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this)
    */

void __thiscall
CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn *this)

{
  int iVar1;
  CVehicle *pVehicle;
  
                    /* Begin: inline void ~CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn
                       * this) */
  pVehicle = this->m_pVehicle;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCreateCarAndGetIn_009377d0;
  if (pVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_0_0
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
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715bfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x715bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x715c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 3 | `0x715c08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x715c08` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x9377d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x715c08` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715c08` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x715c08` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x715c08` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 9 | `0x715c0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x715c0c` | **CBRANCH** | `` | `(ram, 0x715c5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x715c10` | **CALL** | `` | `(ram, 0x322640, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x715c10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x715c1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x715c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715c2c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 16 | `0x715c2c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x715c2c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x715c2c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x715c30` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000099, 8), (unique, 0x100000a1, 8)` | Integer subtraction |
| 20 | `0x715c30` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x715c30` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 22 | `0x715c40` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 23 | `0x715c48` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000002c, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 24 | `0x715c4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x715c4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x715c4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x715c4c` | **SUBPIECE** | `(unique, 0x1000002c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x715c54` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000003c, 4)` | Bitwise OR |
| 29 | `0x715c54` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x715c54` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x1000002c, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 31 | `0x715c58` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x10000051, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 32 | `0x715c58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x715c58` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x715c5c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x715c60` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000a9, 8)` | Direct function call |
| 36 | `0x715c60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x715c60` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x715c70` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x715c70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x715c70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x715c70` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| pVehicle | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| iVar1 | (unique, 0x1000002c, 4) | ? | — | 59 | 202 | 143 |
| this | (register, 0x4000, 8) | ? | — | 100 | 241 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCreateCarAndGetIn * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715be8 | — |
| block_1 | BlockNode | B1 | 0x715c10 | — |
| block_2 | BlockNode | B2 | 0x715c5c | — |
| stmt_0 | StmtNode | load | 0x715bfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715bfc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x715c08 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x715c08 | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x715c08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x9377d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x715c08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x715c08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715c08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x715c08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x715c0c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x715c0c | 10 |
| expr_21 | ExprNode | None (ram, 0x715c5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x715c10 | 11 |
| expr_23 | ExprNode | None (ram, 0x322640, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x715c10 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | load | 0x715c1c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715c1c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x715c2c | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_32 | StmtNode | load | 0x715c2c | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715c2c | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715c2c | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x715c30 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x715c30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x715c30 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x48400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x715c40 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x715c48 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (unique, 0x1000002c, 4), (const, 0xaec02945, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x715c4c | 24 |
| expr_49 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x715c4c | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x715c4c | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x715c4c | 27 |
| expr_55 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x715c54 | 28 |
| expr_57 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x715c54 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x715c54 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x1000002c, 4), (const, 0xc0294500, 4) | — | — |
| stmt_62 | StmtNode | call | 0x715c58 | 31 |
| expr_63 | ExprNode | None (ram, 0x32e990, 8), (unique, 0x10000051, 8), (unique, 0x28400, 4), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x715c58 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x715c58 | 33 |
| expr_67 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x715c5c | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x715c60 | 35 |
| expr_71 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x715c60 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x715c60 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | call | 0x715c70 | 38 |
| expr_77 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x715c70 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x715c70 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x715c70 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715bfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x715bfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x715c08 | *((unique, 0x10000089, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | exact |
| 3 | 0x715c08 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x715c08 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x9377d0, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x9377d0, 8) | inferred |
| 5 | 0x715c08 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x715c08 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 7 | 0x715c08 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 8 | 0x715c08 | (unique, 0x10000091, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000049, 8) | inferred |
| 9 | 0x715c0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x715c0c | if ((unique, 0x31600, 1)) goto (ram, 0x715c5c, 1) |  | (ram, 0x715c5c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x715c10 | (ram, 0x322640, 8)((register, 0x4000, 8)) |  | (ram, 0x322640, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x715c10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x22, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x22, 4) | inferred |
| 13 | 0x715c1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x715c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x715c2c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 16 | 0x715c2c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x715c2c | (unique, 0x10000071, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x715c2c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x715c30 | (register, 0x4048, 8) = (unique, 0x10000099, 8) - (unique, 0x100000a1, 8) | (register, 0x4048, 8) | (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | exact |
| 20 | 0x715c30 | (unique, 0x10000099, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000099, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x715c30 | (unique, 0x100000a1, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000a1, 8) | (unique, 0x48400, 8) | inferred |
| 22 | 0x715c40 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 23 | 0x715c48 | (register, 0x4048, 4) = int_mult((unique, 0x1000002c, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x1000002c, 4), (const, 0xaec02945, 4) | inferred |
| 24 | 0x715c4c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 25 | 0x715c4c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 26 | 0x715c4c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x715c4c | (unique, 0x1000002c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000002c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 28 | 0x715c54 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000003c, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000003c, 4) | inferred |
| 29 | 0x715c54 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 30 | 0x715c54 | (unique, 0x1000003c, 4) = int_mult((unique, 0x1000002c, 4), (const, 0xc0294500, 4)) | (unique, 0x1000003c, 4) | (unique, 0x1000002c, 4), (const, 0xc0294500, 4) | inferred |
| 31 | 0x715c58 | (ram, 0x32e990, 8)((unique, 0x10000051, 8), (unique, 0x28400, 4), (const, 0x1, 1)) |  | (ram, 0x32e990, 8), (unique, 0x10000051, 8), (unique, 0x28400, 4), ... | inferred |
| 32 | 0x715c58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x56, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x56, 4) | inferred |
| 33 | 0x715c58 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 34 | 0x715c5c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 35 | 0x715c60 | (ram, 0x330470, 8)((unique, 0x100000a9, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000a9, 8) | inferred |
| 36 | 0x715c60 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x59, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x59, 4) | inferred |
| 37 | 0x715c60 | (unique, 0x100000a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x715c70 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x715c70 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x715c70 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x64, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x64, 4) | inferred |
| 41 | 0x715c70 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x715be8\n0x715c0c"]
    BB1["Block 1\n0x715c10\n0x715c58"]
    BB2["Block 2\n0x715c5c\n0x715c70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715be8 | 0x715c0c | 0 | 2 |
| 1 | 0x715c10 | 0x715c58 | 1 | 1 |
| 2 | 0x715c5c | 0x715c70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x715be8\n0x715c0f"]
    BB1["Block 1\n0x715c10\n0x715c5b"]
    BB2["Block 2\n0x715c5c\n0x715c73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715be8 | 0x715c0f | 10 |
| 1 | 0x715c10 | 0x715c5b | 19 |
| 2 | 0x715c5c | 0x715c73 | 6 |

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
| global_write | addr: (unique, 0x10000089, 8) |
| call_arg | callee: (ram, 0x322640, 8) |
| call_arg | callee: (ram, 0x32e990, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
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
    operator_delete_callee["operator_delete"]
    _CTaskSimpleCreateCarAndGetIn -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpThisVehicle` | `CTheScripts` | `0x322640` | `0x715c10` | No | Yes | CleanUpThisVehicle |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x32e990` | `0x715c58` | No | Yes | RemoveEntityFromList |
| `~CTask` | `CTask` | `0x330470` | `0x715c60` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x715c70` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8814f0` | — | — | INDIRECTION | No | Yes |
| `0x8f4f30` | — | — | DATA | No | Yes |
| `0x9377d8` | — | — | DATA | No | Yes |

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
