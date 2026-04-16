# Function: `CTaskComplexFollowPedFootsteps`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763ed8` |
| **Signature** | `void CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x763ed8` .. `0x763f5f` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:837
DWARF DIE: 107cd40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this, CPed * pTargetPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763ed8
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: void CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CPed * | CPed
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:837
   DWARF DIE: 107cd40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps *
   this, CPed * pTargetPed) */

void __thiscall
CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps
          (CTaskComplexFollowPedFootsteps *this,CPed *pTargetPed)

{
  uint32 uVar1;
  CPointRoute *pCVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowPedFootsteps_0093b560;
  this->m_pTargetPed = pTargetPed;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  this->m_PointRoute = (CPointRoute *)0x0;
  this->m_LastTime = uVar1;
  this->m_LastLosTime = 0;
  this->m_MoveState = 4;
  this->field_0x32 = this->field_0x32 & 0xfe;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
  }
  pCVar2 = CPointRoute::operator_new(100);
  pCVar2->m_iRouteSize = 0;
  this->m_PointRoute = pCVar2;
  if (pCVar2 != (CPointRoute *)0x0) {
    pCVar2->m_iRouteSize = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763eec` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000091, 8)` | Direct function call |
| 1 | `0x763eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x763eec` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x763f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 4 | `0x763f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x763f08` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x93b560, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x763f08` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x763f08` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x763f08` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x763f08` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 10 | `0x763f0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x763f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x763f0c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x763f0c` | **COPY** | `(unique, 0x1000008d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x763f14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x763f14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x763f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x763f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x763f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x763f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008d, 4)` | Store value to memory address |
| 20 | `0x763f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x763f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x763f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x763f20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x763f20` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x763f24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 26 | `0x763f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 27 | `0x763f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x763f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x763f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 30 | `0x763f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x763f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x763f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x763f30` | **CBRANCH** | `` | `(ram, 0x763f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x763f38` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8)` | Direct function call |
| 35 | `0x763f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x763f38` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 37 | `0x763f38` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x763f3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x763f40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 40 | `0x763f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x763f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x763f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x763f44` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x763f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x763f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x763f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x763f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x763f4c` | **CBRANCH** | `` | `(ram, 0x763f54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x763f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x763f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x763f50` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x763f54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x763f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x763f5c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 41 | 216 | 175 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 74 | 210 | 136 |
| uVar1 | (unique, 0x1000008d, 4) | ? | — | 56 | 213 | 157 |
| this | (register, 0x4000, 8) | ? | — | 200 | 214 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexFollowPedFootsteps * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 20

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763ed8 | — |
| block_1 | BlockNode | B1 | 0x763f34 | — |
| block_2 | BlockNode | B2 | 0x763f3c | — |
| block_3 | BlockNode | B3 | 0x763f50 | — |
| block_4 | BlockNode | B4 | 0x763f54 | — |
| stmt_0 | StmtNode | call | 0x763eec | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763eec | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x763eec | 2 |
| expr_5 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x763f08 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x10000099, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x763f08 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x763f08 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x93b560, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x763f08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x763f08 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x763f08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x763f08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000099, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_20 | StmtNode | store | 0x763f0c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x763f0c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x763f0c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x763f0c | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | load | 0x763f14 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x763f14 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | store | 0x763f1c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x763f1c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x763f1c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | store | 0x763f20 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008d, 4) | — | — |
| stmt_40 | StmtNode | store | 0x763f20 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x763f20 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x763f20 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x763f20 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x763f20 | 24 |
| expr_49 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x763f24 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_52 | StmtNode | store | 0x763f28 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x763f28 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x763f28 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | store | 0x763f2c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x763f2c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x763f2c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x763f30 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x763f30 | 33 |
| expr_67 | ExprNode | None (ram, 0x763f3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x763f38 | 34 |
| expr_69 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x763f38 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x763f38 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x763f38 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x763f3c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | call | 0x763f40 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x763f40 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | store | 0x763f44 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x763f44 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x763f44 | 43 |
| expr_87 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x763f48 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x763f48 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x763f48 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x763f4c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x763f4c | 48 |
| expr_97 | ExprNode | None (ram, 0x763f54, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | store | 0x763f50 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x763f50 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x763f50 | 51 |
| expr_103 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x763f54 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | return | 0x763f5c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x763f5c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763eec | (ram, 0x329ba0, 8)((unique, 0x10000091, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000091, 8) | inferred |
| 1 | 0x763eec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 2 | 0x763eec | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x763f08 | *((unique, 0x10000085, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x10000099, 8) | exact |
| 4 | 0x763f08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 5 | 0x763f08 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x93b560, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x93b560, 8) | inferred |
| 6 | 0x763f08 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x763f08 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 8 | 0x763f08 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x763f08 | (unique, 0x10000099, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000099, 8) | (unique, 0x1000001d, 8) | inferred |
| 10 | 0x763f0c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 11 | 0x763f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 12 | 0x763f0c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x763f0c | (unique, 0x1000008d, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000008d, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x763f14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x763f14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 16 | 0x763f1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x763f1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 18 | 0x763f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x763f20 | *((unique, 0xef00, 8)) = (unique, 0x1000008d, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008d, 4) | exact |
| 20 | 0x763f20 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 21 | 0x763f20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 22 | 0x763f20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x763f20 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x763f20 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 25 | 0x763f24 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 26 | 0x763f28 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 27 | 0x763f28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 28 | 0x763f28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x763f2c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 30 | 0x763f2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 31 | 0x763f2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 32 | 0x763f30 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x763f30 | if ((unique, 0x31600, 1)) goto (ram, 0x763f3c, 1) |  | (ram, 0x763f3c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x763f38 | (ram, 0x325aa0, 8)((unique, 0x100000a1, 8), (unique, 0x100000a9, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | inferred |
| 35 | 0x763f38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 36 | 0x763f38 | (unique, 0x100000a1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x763f38 | (unique, 0x100000a9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x763f3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x763f40 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 40 | 0x763f40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 41 | 0x763f44 | *((unique, 0x10000065, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 4) | exact |
| 42 | 0x763f44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 43 | 0x763f44 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x763f48 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 45 | 0x763f48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 46 | 0x763f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x763f4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x763f4c | if ((unique, 0x31600, 1)) goto (ram, 0x763f54, 1) |  | (ram, 0x763f54, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x763f50 | *((unique, 0x10000075, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4) | exact |
| 50 | 0x763f50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 51 | 0x763f50 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x763f54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x763f5c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x763f5c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x763ed8\n0x763f30"]
    BB1["Block 1\n0x763f34\n0x763f38"]
    BB2["Block 2\n0x763f3c\n0x763f4c"]
    BB3["Block 3\n0x763f50\n0x763f50"]
    BB4["Block 4\n0x763f54\n0x763f5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763ed8 | 0x763f30 | 0 | 2 |
| 1 | 0x763f34 | 0x763f38 | 1 | 1 |
| 2 | 0x763f3c | 0x763f4c | 2 | 2 |
| 3 | 0x763f50 | 0x763f50 | 1 | 1 |
| 4 | 0x763f54 | 0x763f5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x763ed8\n0x763f33"]
    BB1["Block 1\n0x763f34\n0x763f3b"]
    BB2["Block 2\n0x763f3c\n0x763f4f"]
    BB3["Block 3\n0x763f50\n0x763f53"]
    BB4["Block 4\n0x763f54\n0x763f5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763ed8 | 0x763f33 | 23 |
| 1 | 0x763f34 | 0x763f3b | 2 |
| 2 | 0x763f3c | 0x763f4f | 5 |
| 3 | 0x763f50 | 0x763f53 | 1 |
| 4 | 0x763f54 | 0x763f5f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexFollowPedFootsteps * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowPedFootsteps["CTaskComplexFollowPedFootsteps"]
    CTaskComplexFollowPedFootsteps_caller["CTaskComplexFollowPedFootsteps"]
    CTaskComplexFollowPedFootsteps_caller --> CTaskComplexFollowPedFootsteps
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFollowPedFootsteps -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFollowPedFootsteps -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CTaskComplexFollowPedFootsteps -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x323010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x763eec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x763f38` | No | Yes | RegisterReference |
| `operator_new` | `CPointRoute` | `0x325760` | `0x763f40` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428b8` | — | — | DATA | No | Yes |
| `0x32301c` | CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | COMPUTED_CALL | Yes | Yes |
| `0x884288` | — | — | INDIRECTION | No | Yes |
| `0x900cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
