# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexReactToGunAimedAt::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765e9c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexReactToGunAimedAt` |
| **Class** | `CTaskComplexReactToGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x765e9c` .. `0x765f63` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:280
DWARF DIE: 108a9a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x765e9c
 * Qualified namespace: CTaskComplexReactToGunAimedAt
 * Class / struct (namespace): CTaskComplexReactToGunAimedAt
 * Signature: CTask * ControlSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTaskComplexReactToGunAimedAt * | CTaskComplexReactToGunAimedAt
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:280
   DWARF DIE: 108a9a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexReactToGunAimedAt * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexReactToGunAimedAt::ControlSubTask(CTaskComplexReactToGunAimedAt *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  CTask *pCVar6;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  if (this->m_pAggressorPed == (CPed *)0x0) {
    pCVar5 = (CTask *)0x0;
  }
  else {
    pCVar6 = (this->super_CTaskComplex).m_pSubTask;
    iVar3 = (*pCVar6->_vptr_CTask[5])(pCVar6);
    uVar2 = CTimer::m_snTimeInMilliseconds;
    pCVar5 = pCVar6;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((iVar3 == 0x390) && ((this->m_timer).m_bIsActive != '\0')) {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar1 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar2;
        uVar1 = uVar2;
      }
      if ((this->m_timer).m_iDuration + uVar1 <= uVar2) {
        pCVar5 = (this->super_CTaskComplex).m_pSubTask;
        uVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0);
        pCVar5 = (CTask *)0x0;
        if ((uVar4 & 1) == 0) {
          pCVar5 = pCVar6;
        }
      }
    }
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x765eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x765eb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x765eb8` | **CBRANCH** | `` | `(ram, 0x765f04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x765ebc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x765ebc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x765ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x765ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 8 | `0x765ec0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x765ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x765ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x765ecc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x765ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x765ecc` | **COPY** | `(unique, 0x100000fa, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x765ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 15 | `0x765ed4` | **CBRANCH** | `` | `(ram, 0x765f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x765ed4` | **COPY** | `(unique, 0x100000fe, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17 | `0x765ed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x765ed8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x765ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x765edc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x765edc` | **CBRANCH** | `` | `(ram, 0x765f08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x765ee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x765ee0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x765ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x765ee4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x765ee4` | **CBRANCH** | `` | `(ram, 0x765f1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x765ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x765ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x765ef4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x765ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x765efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000fa, 4)` | Store value to memory address |
| 32 | `0x765efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x765efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x765efc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x765f00` | **BRANCH** | `` | `(ram, 0x765f2c, 1)` | Unconditional jump to target address |
| 36 | `0x765f00` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| 37 | `0x765f04` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x765f04` | **COPY** | `(unique, 0x10000116, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 39 | `0x765f0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000fe, 8), (unique, 0x100000fe, 8), (unique, 0x100000fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x765f0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x765f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x765f18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x765f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 44 | `0x765f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x765f20` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x765f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x765f2c` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(unique, 0x1000012e, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x765f2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x765f2c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x765f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x765f30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000016, 4)` | Integer addition |
| 52 | `0x765f38` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100000fa, 4)` | Unsigned integer less-than-or-equal (<=) |
| 53 | `0x765f38` | **CBRANCH** | `` | `(ram, 0x765f08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x765f3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x765f3c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x765f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x765f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 58 | `0x765f4c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x765f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x765f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x765f54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 62 | `0x765f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x765f58` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 64 | `0x765f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x765f5c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x765f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x765f5c` | **COPY** | `(unique, 0x1000011e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 68 | `0x765f5c` | **COPY** | `(unique, 0x10000126, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x100000fa, 4) | ? | — | 72 | 377 | 305 |
| iVar3 | (register, 0x4000, 4) | ? | — | 37 | 43 | 6 |
| this | (register, 0x4000, 8) | ? | — | 343 | 359 | 16 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 142 | 306 | 164 |
| uVar1 | (unique, 0x10000016, 4) | ? | — | 80 | 306 | 226 |
| uVar1 | (unique, 0x1000012e, 4) | ? | — | 306 | 377 | 71 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 29 | 376 | 347 |
| pPed | (register, 0x4008, 8) | ? | — | 107 | 107 | 0 |
| uVar4 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| pCVar5 | (unique, 0x100000fe, 8) | ? | — | 253 | 371 | 118 |
| pCVar5 | (unique, 0x10000116, 8) | ? | — | 253 | 374 | 121 |
| pCVar5 | (unique, 0x1000011e, 8) | ? | — | 253 | 375 | 122 |
| pCVar5 | (unique, 0x10000126, 8) | ? | — | 253 | 376 | 123 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 138 | 253 | 115 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 97 | 361 | 264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexReactToGunAimedAt * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexReactToGunAimedAt * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000016, 4) | 0x765f2c | INT_ADD@0x765f30 |
| pCVar5 | (register, 0x4000, 8) | 0x765f0c | RETURN@0x765f18 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 44

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x765e9c | — |
| block_1 | BlockNode | B1 | 0x765f04 | — |
| block_2 | BlockNode | B2 | 0x765ebc | — |
| block_3 | BlockNode | B3 | 0x765ed8 | — |
| block_4 | BlockNode | B4 | 0x765ee0 | — |
| block_5 | BlockNode | B5 | 0x765f1c | — |
| block_6 | BlockNode | B6 | 0x765ee8 | — |
| block_7 | BlockNode | B7 | 0x765f2c | — |
| block_8 | BlockNode | B8 | 0x765f3c | — |
| block_9 | BlockNode | B9 | 0x765f5c | — |
| block_10 | BlockNode | B10 | 0x765f0c | — |
| stmt_0 | StmtNode | load | 0x765eb0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x765eb0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x765eb8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x765eb8 | 3 |
| expr_7 | ExprNode | None (ram, 0x765f04, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x765ebc | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x765ebc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x765ebc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x765ec0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x765ec0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x765ec8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x765ec8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x765ecc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x765ecc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x765ecc | 13 |
| expr_27 | ExprNode | (unique, 0x100000fa, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x765ed0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x765ed4 | 15 |
| expr_31 | ExprNode | None (ram, 0x765f08, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x765ed4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | load | 0x765ed8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x765ed8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x765ed8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x765edc | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x765edc | 21 |
| expr_43 | ExprNode | None (ram, 0x765f08, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x765ee0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x765ee0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x765ee0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0x9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x765ee4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x765ee4 | 26 |
| expr_53 | ExprNode | None (ram, 0x765f1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | store | 0x765ef4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x765ef4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x765ef4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x765ef4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0x9, 8) | — | — |
| stmt_62 | StmtNode | store | 0x765efc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000fa, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x765efc | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x765efc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x765efc | 34 |
| expr_69 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x765f00 | 35 |
| expr_71 | ExprNode | None (ram, 0x765f2c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x765f00 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x100000fa, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x765f04 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x765f04 | 38 |
| expr_77 | ExprNode | (unique, 0x10000116, 8) (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x765f0c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x100000fe, 8), (unique, 0x100000fe, 8), (uniq... | — | — |
| stmt_80 | StmtNode | assignment | 0x765f0c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_82 | StmtNode | return | 0x765f18 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x765f18 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | load | 0x765f20 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x765f20 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x765f20 | 45 |
| expr_91 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x765f2c | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x765f2c | 47 |
| expr_95 | ExprNode | (unique, 0x10000016, 4) (unique, 0x1000012e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x765f2c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x765f2c | 49 |
| expr_99 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x765f2c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x765f30 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000016, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x765f38 | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x100000fa, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x765f38 | 53 |
| expr_107 | ExprNode | None (ram, 0x765f08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x765f3c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x765f3c | 55 |
| expr_111 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x765f3c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x765f4c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x765f4c | 58 |
| expr_117 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x765f50 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x765f50 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x765f54 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x765f54 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x765f58 | 63 |
| expr_127 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x765f58 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x765f5c | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x765f5c | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x765f5c | 67 |
| expr_135 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x765f5c | 68 |
| expr_137 | ExprNode | (unique, 0x10000126, 8) (register, 0x4098, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x765eb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x765eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x765eb8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x765eb8 | if ((unique, 0x31600, 1)) goto (ram, 0x765f04, 1) |  | (ram, 0x765f04, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x765ebc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x765ebc | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x765ebc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x10, 8) | inferred |
| 7 | 0x765ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 8 | 0x765ec0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x765ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x765ec8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x765ecc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x765ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 13 | 0x765ecc | (unique, 0x100000fa, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000fa, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x765ed0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 15 | 0x765ed4 | if ((register, 0x108, 1)) goto (ram, 0x765f08, 1) |  | (ram, 0x765f08, 1), (register, 0x108, 1) | inferred |
| 16 | 0x765ed4 | (unique, 0x100000fe, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000fe, 8) | (register, 0x4098, 8) | inferred |
| 17 | 0x765ed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x765ed8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x765ed8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 20 | 0x765edc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x765edc | if ((unique, 0x31500, 1)) goto (ram, 0x765f08, 1) |  | (ram, 0x765f08, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x765ee0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x765ee0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x765ee0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0x9, 8) | inferred |
| 25 | 0x765ee4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x765ee4 | if ((unique, 0x31500, 1)) goto (ram, 0x765f1c, 1) |  | (ram, 0x765f1c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x765ef4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x765ef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 29 | 0x765ef4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x765ef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0x9, 8) | inferred |
| 31 | 0x765efc | *((unique, 0x1000007a, 8)) = (unique, 0x100000fa, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000fa, 4) | exact |
| 32 | 0x765efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 33 | 0x765efc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x765efc | (unique, 0x1000007a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x765f00 | branch((ram, 0x765f2c, 1)) |  | (ram, 0x765f2c, 1) | inferred |
| 36 | 0x765f00 | (unique, 0x1000012e, 4) = copy((unique, 0x100000fa, 4)) | (unique, 0x1000012e, 4) | (unique, 0x100000fa, 4) | inferred |
| 37 | 0x765f04 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x765f04 | (unique, 0x10000116, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000116, 8) | (register, 0x4098, 8) | inferred |
| 39 | 0x765f0c | (register, 0x4000, 8) = phi((unique, 0x100000fe, 8), (unique, 0x100000fe, 8), (unique, 0x100000fe, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8), (unique, 0x10000126, 8)) | (register, 0x4000, 8) | (unique, 0x100000fe, 8), (unique, 0x100000fe, 8), (unique, 0x100000... | inferred |
| 40 | 0x765f0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 41 | 0x765f18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x765f18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x765f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 44 | 0x765f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x765f20 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x765f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x765f2c | (unique, 0x10000016, 4) = phi((unique, 0x1000012e, 4), (unique, 0x48f00, 4)) | (unique, 0x10000016, 4) | (unique, 0x1000012e, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x765f2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 49 | 0x765f2c | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x765f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 51 | 0x765f30 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000016, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000016, 4) | exact |
| 52 | 0x765f38 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100000fa, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100000fa, 4) | inferred |
| 53 | 0x765f38 | if ((unique, 0x1d00, 1)) goto (ram, 0x765f08, 1) |  | (ram, 0x765f08, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x765f3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x765f3c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x765f3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x10, 8) | inferred |
| 57 | 0x765f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 58 | 0x765f4c | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x765f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x765f50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 61 | 0x765f54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 62 | 0x765f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 63 | 0x765f58 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 64 | 0x765f58 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 65 | 0x765f5c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x765f5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x765f5c | (unique, 0x1000011e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000011e, 8) | (unique, 0x3b500, 8) | inferred |
| 68 | 0x765f5c | (unique, 0x10000126, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000126, 8) | (register, 0x4098, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x765e9c\n0x765eb8"]
    BB1["Block 1\n0x765f04\n0x765f04"]
    BB2["Block 2\n0x765ebc\n0x765ed4"]
    BB3["Block 3\n0x765ed8\n0x765edc"]
    BB4["Block 4\n0x765ee0\n0x765ee4"]
    BB5["Block 5\n0x765f1c\n0x765f28"]
    BB6["Block 6\n0x765ee8\n0x765f00"]
    BB7["Block 7\n0x765f2c\n0x765f38"]
    BB8["Block 8\n0x765f3c\n0x765f5c"]
    BB9["Block 9\n0x765f5c\n0x765f5c"]
    BB10["Block 10\n0x765f0c\n0x765f18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765e9c | 0x765eb8 | 0 | 2 |
| 1 | 0x765f04 | 0x765f04 | 1 | 1 |
| 2 | 0x765ebc | 0x765ed4 | 1 | 2 |
| 3 | 0x765ed8 | 0x765edc | 1 | 2 |
| 4 | 0x765ee0 | 0x765ee4 | 1 | 2 |
| 5 | 0x765f1c | 0x765f28 | 1 | 1 |
| 6 | 0x765ee8 | 0x765f00 | 1 | 1 |
| 7 | 0x765f2c | 0x765f38 | 2 | 2 |
| 8 | 0x765f3c | 0x765f5c | 1 | 2 |
| 9 | 0x765f5c | 0x765f5c | 1 | 1 |
| 10 | 0x765f0c | 0x765f18 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x765e9c\n0x765ebb"]
    BB1["Block 1\n0x765ebc\n0x765ed7"]
    BB2["Block 2\n0x765ed8\n0x765edf"]
    BB3["Block 3\n0x765ee0\n0x765ee7"]
    BB4["Block 4\n0x765ee8\n0x765f03"]
    BB5["Block 5\n0x765f04\n0x765f07"]
    BB6["Block 6\n0x765f08\n0x765f0b"]
    BB7["Block 7\n0x765f0c\n0x765f1b"]
    BB8["Block 8\n0x765f1c\n0x765f2b"]
    BB9["Block 9\n0x765f2c\n0x765f3b"]
    BB10["Block 10\n0x765f3c\n0x765f63"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x765e9c | 0x765ebb | 8 |
| 1 | 0x765ebc | 0x765ed7 | 7 |
| 2 | 0x765ed8 | 0x765edf | 2 |
| 3 | 0x765ee0 | 0x765ee7 | 2 |
| 4 | 0x765ee8 | 0x765f03 | 7 |
| 5 | 0x765f04 | 0x765f07 | 1 |
| 6 | 0x765f08 | 0x765f0b | 1 |
| 7 | 0x765f0c | 0x765f1b | 4 |
| 8 | 0x765f1c | 0x765f2b | 4 |
| 9 | 0x765f2c | 0x765f3b | 4 |
| 10 | 0x765f3c | 0x765f63 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexReactToGunAimedAt * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x765ecc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x765f54` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8843b8` | — | — | INDIRECTION | No | Yes |
| `0x9011c8` | — | — | DATA | No | Yes |
| `0x93b7c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexReactToGunAimedAt::ControlSubTask | CTaskComplexReactToGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToGunAimedAt`

```mermaid
classDiagram
    class CTaskComplexReactToGunAimedAt {
        CTaskComplex super_CTaskComplex
        CPed * m_pAggressorPed
        CTaskTimer m_timer
        CTaskComplexReactToGunAimedAt()
        CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b750`
