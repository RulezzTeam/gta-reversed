# Function: `BlendOut`

> **Qualified Name:** `CTaskSimpleIKManager::BlendOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6f5c` |
| **Signature** | `void BlendOut(CTaskSimpleIKManager * this, int32 slotID, int32 blendOutTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6f6f5c` .. `0x6f6f9f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5037
DWARF DIE: ee1ed3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BlendOut(CTaskSimpleIKManager * this, int32 slotID, int32 blendOutTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6f5c
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: void BlendOut(CTaskSimpleIKManager * this, int32 slotID, int32 blendOutTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5037
   DWARF DIE: ee1ed3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BlendOut(CTaskSimpleIKManager * this, int32 slotID, int32
   blendOutTime) */

void __thiscall
CTaskSimpleIKManager::BlendOut(CTaskSimpleIKManager *this,int32 slotID,int32 blendOutTime)

{
  uint32 uVar1;
  CTaskSimpleIKChain *pCVar2;
  
  pCVar2 = this->m_pIKChainTasks[slotID];
                    /* Begin: inline void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime) */
  if (pCVar2->m_isBlendingOut != 0) {
    return;
  }
  if (pCVar2->m_time == -1) {
    pCVar2->m_time = 0;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  pCVar2->m_isBlendingOut = 1;
  pCVar2->m_endTime = uVar1 + blendOutTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6f5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6f6f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6f6f60` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f6f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6f6f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6f6f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f6f68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6f6f68` | **CBRANCH** | `` | `(ram, 0x6f6f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f6f6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x6f6f6c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x6f6f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6f6f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f6f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 13 | `0x6f6f78` | **CBRANCH** | `` | `(ram, 0x6f6f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f6f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x6f6f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6f6f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f6f80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f6f80` | **COPY** | `(unique, 0x10000052, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 19 | `0x6f6f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x6f6f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6f6f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f6f94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000052, 4), (register, 0x4010, 4)` | Integer addition |
| 23 | `0x6f6f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 24 | `0x6f6f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6f6f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f6f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x6f6f9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blendOutTime | (register, 0x4010, 4) | ? | — | 49 | 49 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 11 | 97 | 86 |
| slotID | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| uVar1 | (unique, 0x10000052, 4) | ? | — | 49 | 98 | 49 |
| this | (register, 0x4000, 8) | ? | — | 90 | 90 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendOutTime | typedef int32 sdword | 1 |
| slotID | typedef int32 sdword | 1 |
| this | CTaskSimpleIKManager * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6f5c | — |
| block_1 | BlockNode | B1 | 0x6f6f70 | — |
| block_2 | BlockNode | B2 | 0x6f6f7c | — |
| block_3 | BlockNode | B3 | 0x6f6f80 | — |
| block_4 | BlockNode | B4 | 0x6f6f6c | — |
| stmt_0 | StmtNode | assignment | 0x6f6f5c | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6f6f60 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6f60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6f60 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x6f6f64 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6f64 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6f68 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6f6f68 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f6f70, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x6f6f6c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6f6c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6f6f70 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6f70 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6f74 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f6f78 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f6f80, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6f6f7c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6f7c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6f7c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6f80 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6f80 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6f6f90 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6f90 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6f90 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f6f94 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000052, 4), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6f6f98 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f6f98 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f6f98 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5c, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6f6f9c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f6f9c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6f5c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6f6f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6f6f60 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f6f60 | (unique, 0xc200, 8) = ptradd((unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6f6f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6f6f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 6 | 0x6f6f68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6f6f68 | if ((unique, 0x31500, 1)) goto (ram, 0x6f6f70, 1) |  | (ram, 0x6f6f70, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6f6f6c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x6f6f6c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x6f6f70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6f6f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6f6f74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x6f6f78 | if ((register, 0x108, 1)) goto (ram, 0x6f6f80, 1) |  | (ram, 0x6f6f80, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f6f7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x6f6f7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 16 | 0x6f6f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f6f80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x6f6f80 | (unique, 0x10000052, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000052, 4) | (ram, 0xcdc558, 4) | inferred |
| 19 | 0x6f6f90 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 20 | 0x6f6f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x6f6f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 22 | 0x6f6f94 | (unique, 0x23d00, 4) = (unique, 0x10000052, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x10000052, 4), (register, 0x4010, 4) | exact |
| 23 | 0x6f6f98 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 24 | 0x6f6f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 25 | 0x6f6f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 26 | 0x6f6f9c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x6f6f9c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6f5c\n0x6f6f68"]
    BB1["Block 1\n0x6f6f70\n0x6f6f78"]
    BB2["Block 2\n0x6f6f7c\n0x6f6f7c"]
    BB3["Block 3\n0x6f6f80\n0x6f6f9c"]
    BB4["Block 4\n0x6f6f6c\n0x6f6f6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6f5c | 0x6f6f68 | 0 | 2 |
| 1 | 0x6f6f70 | 0x6f6f78 | 1 | 2 |
| 2 | 0x6f6f7c | 0x6f6f7c | 1 | 1 |
| 3 | 0x6f6f80 | 0x6f6f9c | 2 | 0 |
| 4 | 0x6f6f6c | 0x6f6f6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6f5c\n0x6f6f6b"]
    BB1["Block 1\n0x6f6f6c\n0x6f6f6f"]
    BB2["Block 2\n0x6f6f70\n0x6f6f7b"]
    BB3["Block 3\n0x6f6f7c\n0x6f6f7f"]
    BB4["Block 4\n0x6f6f80\n0x6f6f9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6f5c | 0x6f6f6b | 4 |
| 1 | 0x6f6f6c | 0x6f6f6f | 1 |
| 2 | 0x6f6f70 | 0x6f6f7b | 3 |
| 3 | 0x6f6f7c | 0x6f6f7f | 1 |
| 4 | 0x6f6f80 | 0x6f6f9f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendOutTime | typedef int32 sdword |
| parameter | slotID | typedef int32 sdword |
| parameter | this | CTaskSimpleIKManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd08` | — | — | INDIRECTION | No | Yes |
| `0x8eeed8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKManager`

```mermaid
classDiagram
    class CTaskSimpleIKManager {
        CTaskSimple super_CTaskSimple
        CTaskSimpleIKChain *[4] m_pIKChainTasks
        bool8 m_aborting
        CTaskSimpleIKManager()
        AddIKChainTask()
        GetTaskAtSlot()
        CTaskSimpleIKManager()
        virtual ~CTaskSimpleIKManager()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9354b8`
