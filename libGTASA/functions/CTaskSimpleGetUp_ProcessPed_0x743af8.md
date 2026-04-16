# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleGetUp::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743af8` |
| **Signature** | `bool ProcessPed(CTaskSimpleGetUp * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x743af8` .. `0x743baf` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:141
DWARF DIE: ff3edb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleGetUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743af8
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: bool ProcessPed(CTaskSimpleGetUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartAnim @ 0x743bb0 | CTaskSimpleGetUp
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:141
   DWARF DIE: ff3edb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleGetUp * this, CPed * pPed) */

bool __thiscall CTaskSimpleGetUp::ProcessPed(CTaskSimpleGetUp *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  CAnimBlendAssociation *pCVar5;
  
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
  if (this->m_bIsFinished == false) {
    if ((this->m_pAnim == (CAnimBlendAssociation *)0x0) &&
       (StartAnim(this,pPed), this->m_pAnim == (CAnimBlendAssociation *)0x0)) {
      uVar4 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
      uVar3 = *(undefined8 *)&pPed->m_nPedFlags;
    }
    else {
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      uVar3 = *(undefined8 *)&pPed->m_nPedFlags;
      uVar4 = *(ulong *)puVar1 & 0xfffffff7ffffffff;
      *(ulong *)puVar1 = uVar4;
      pCVar5 = this->m_pAnim;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if ((pCVar5 != (CAnimBlendAssociation *)0x0) &&
         (pCVar5->m_pAnimBlendHierarchy->m_fTotalTime * 0.75 <= pCVar5->m_fCurrentTime)) {
        return false;
      }
    }
    bVar2 = false;
    *(undefined8 *)&pPed->m_nPedFlags = uVar3;
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar4 | 0x100000;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x743b08` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x743b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x743b10` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 4 | `0x743b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 5 | `0x743b14` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x743b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x743b18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x743b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x743b1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x743b1c` | **CBRANCH** | `` | `(ram, 0x743b28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x743b20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x743b24` | **BRANCH** | `` | `(ram, 0x743ba4, 1)` | Unconditional jump to target address |
| 13 | `0x743b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x743b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x743b2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x743b2c` | **CBRANCH** | `` | `(ram, 0x743b44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x743b38` | **CALL** | `` | `(ram, 0x743bb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x743b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x743b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x743b40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x743b40` | **CBRANCH** | `` | `(ram, 0x743b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x743b44` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x743b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x743b48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 25 | `0x743b48` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x743b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x743b50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 28 | `0x743b50` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x743b54` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffff7ffffffff, 8)` | Bitwise AND |
| 30 | `0x743b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x4050, 8)` | Store value to memory address |
| 31 | `0x743b58` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x743b5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x743b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x743b60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x743b60` | **CBRANCH** | `` | `(ram, 0x743b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x743b64` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x743b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x743b68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x743b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x743b70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x743b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x743b74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 43 | `0x743b78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 44 | `0x743b7c` | **CBRANCH** | `` | `(ram, 0x743b98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x743b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x743b8c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x743b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x743b90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 49 | `0x743b90` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x743b94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 51 | `0x743b94` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x743b98` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x100000, 8)` | Bitwise OR |
| 53 | `0x743b98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x743b98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x743b98` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x743b9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x743ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x4048, 8)` | Store value to memory address |
| 58 | `0x743ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4050, 8)` | Store value to memory address |
| 59 | `0x743ba0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x743ba0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x743ba0` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 62 | `0x743ba0` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 63 | `0x743ba4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x743bac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x743bac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 66 | `0x743bac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x743bac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4058, 8) | ? | — | 84 | 372 | 288 |
| uVar4 | (register, 0x4050, 8) | ? | — | 128 | 250 | 122 |
| uVar4 | (register, 0x4050, 8) | ? | — | 80 | 250 | 170 |
| uVar4 | (register, 0x4050, 8) | ? | — | 152 | 250 | 98 |
| pPed | (register, 0x4008, 8) | ? | — | 57 | 378 | 321 |
| this | (register, 0x4000, 8) | ? | — | 57 | 370 | 313 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 382 | 390 | 8 |
| uVar3 | (register, 0x4048, 8) | ? | — | 134 | 246 | 112 |
| uVar3 | (register, 0x4048, 8) | ? | — | 79 | 246 | 167 |
| uVar3 | (register, 0x4048, 8) | ? | — | 154 | 246 | 92 |
| bVar2 | (register, 0x4000, 1) | ? | — | 226 | 359 | 133 |
| bVar2 | (register, 0x4000, 1) | ? | — | 356 | 359 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 358 | 359 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGetUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4050, 8) | 0x743b98 | INT_OR@0x743b98 |
| uVar3 | (register, 0x4048, 8) | 0x743b98 | STORE@0x743ba0 |
| bVar2 | (register, 0x4000, 1) | 0x743ba4 | COPY@0x743bac |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743af8 | — |
| block_1 | BlockNode | B1 | 0x743b28 | — |
| block_2 | BlockNode | B2 | 0x743b30 | — |
| block_3 | BlockNode | B3 | 0x743b44 | — |
| block_4 | BlockNode | B4 | 0x743b64 | — |
| block_5 | BlockNode | B5 | 0x743b80 | — |
| block_6 | BlockNode | B6 | 0x743b88 | — |
| block_7 | BlockNode | B7 | 0x743b98 | — |
| block_8 | BlockNode | B8 | 0x743b20 | — |
| block_9 | BlockNode | B9 | 0x743ba4 | — |
| stmt_0 | StmtNode | load | 0x743b08 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x743b08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x743b08 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x743b10 | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | store | 0x743b14 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x743b14 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x743b14 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x743b18 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x743b18 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x743b1c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x743b1c | 10 |
| expr_21 | ExprNode | None (ram, 0x743b28, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x743b20 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x743b24 | 12 |
| expr_25 | ExprNode | None (ram, 0x743ba4, 1) | — | — |
| stmt_26 | StmtNode | load | 0x743b28 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x743b28 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x743b2c | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x743b2c | 16 |
| expr_33 | ExprNode | None (ram, 0x743b44, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | call | 0x743b38 | 17 |
| expr_35 | ExprNode | None (ram, 0x743bb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | load | 0x743b3c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x743b3c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x743b40 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x743b40 | 21 |
| expr_43 | ExprNode | None (ram, 0x743b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x743b44 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x743b44 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x743b48 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x743b48 | 25 |
| expr_51 | ExprNode | (unique, 0x100000da, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x743b4c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | load | 0x743b50 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x743b50 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x743b54 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffff7ffffffff, 8) | — | — |
| stmt_60 | StmtNode | store | 0x743b58 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x743b58 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x743b5c | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x743b5c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x743b60 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x743b60 | 35 |
| expr_71 | ExprNode | None (ram, 0x743b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x743b64 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x743b64 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | load | 0x743b68 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x743b68 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | load | 0x743b70 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x743b70 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x743b74 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x743b78 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x743b7c | 44 |
| expr_89 | ExprNode | None (ram, 0x743b98, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x743b88 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x743b8c | 46 |
| expr_93 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x743b8c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x743b90 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x743b90 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x743b94 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x743b94 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x743b98 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x100000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x743b98 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x743b98 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x743b98 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x743b9c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x743ba0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | store | 0x743ba0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x743ba0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x743ba0 | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x743ba0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x743ba0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x74100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x743ba4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | return | 0x743bac | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x743bac | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x743bac | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | return | 0x743bac | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x743b08 | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 2 | 0x743b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x20, 8) | inferred |
| 3 | 0x743b10 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 4 | 0x743b14 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 5 | 0x743b14 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 6 | 0x743b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x20, 8) | inferred |
| 7 | 0x743b18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x743b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 9 | 0x743b1c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x743b1c | if ((unique, 0x31500, 1)) goto (ram, 0x743b28, 1) |  | (ram, 0x743b28, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x743b20 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x743b24 | branch((ram, 0x743ba4, 1)) |  | (ram, 0x743ba4, 1) | inferred |
| 13 | 0x743b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x743b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x743b2c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x743b2c | if ((unique, 0x31400, 1)) goto (ram, 0x743b44, 1) |  | (ram, 0x743b44, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x743b38 | (ram, 0x743bb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x743bb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x743b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x743b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x743b40 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x743b40 | if ((unique, 0x31600, 1)) goto (ram, 0x743b88, 1) |  | (ram, 0x743b88, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x743b44 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 23 | 0x743b44 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 24 | 0x743b48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 25 | 0x743b48 | (unique, 0x100000da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000da, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x743b4c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 27 | 0x743b50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 28 | 0x743b50 | (unique, 0x100000e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e2, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x743b54 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffff7ffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffff7ffffffff, 8) | inferred |
| 30 | 0x743b58 | *((unique, 0x100000ea, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x4050, 8) | exact |
| 31 | 0x743b58 | (unique, 0x100000ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ea, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x743b5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x743b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x743b60 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 35 | 0x743b60 | if ((unique, 0x31600, 1)) goto (ram, 0x743b98, 1) |  | (ram, 0x743b98, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x743b64 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x743b64 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 38 | 0x743b68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x743b68 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 40 | 0x743b70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x743b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 42 | 0x743b74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 43 | 0x743b78 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x743b7c | if ((register, 0x100, 1)) goto (ram, 0x743b98, 1) |  | (ram, 0x743b98, 1), (register, 0x100, 1) | inferred |
| 45 | 0x743b88 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 46 | 0x743b8c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 47 | 0x743b8c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 48 | 0x743b90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 49 | 0x743b90 | (unique, 0x100000f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f2, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x743b94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 51 | 0x743b94 | (unique, 0x100000fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x743b98 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x100000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x100000, 8) | inferred |
| 53 | 0x743b98 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 54 | 0x743b98 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 55 | 0x743b98 | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 56 | 0x743b9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x743ba0 | *((unique, 0x10000102, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x4048, 8) | exact |
| 58 | 0x743ba0 | *((unique, 0x1000010a, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4050, 8) | exact |
| 59 | 0x743ba0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 60 | 0x743ba0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 61 | 0x743ba0 | (unique, 0x10000102, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x743ba0 | (unique, 0x1000010a, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000010a, 8) | (unique, 0x74100, 8) | inferred |
| 63 | 0x743ba4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x743bac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x743bac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 66 | 0x743bac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x743bac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x743af8\n0x743b1c"]
    BB1["Block 1\n0x743b28\n0x743b2c"]
    BB2["Block 2\n0x743b30\n0x743b40"]
    BB3["Block 3\n0x743b44\n0x743b60"]
    BB4["Block 4\n0x743b64\n0x743b7c"]
    BB5["Block 5\n0x743b80\n0x743bac"]
    BB6["Block 6\n0x743b88\n0x743b94"]
    BB7["Block 7\n0x743b98\n0x743ba0"]
    BB8["Block 8\n0x743b20\n0x743b24"]
    BB9["Block 9\n0x743ba4\n0x743bac"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743af8 | 0x743b1c | 0 | 2 |
| 1 | 0x743b28 | 0x743b2c | 1 | 2 |
| 2 | 0x743b30 | 0x743b40 | 1 | 2 |
| 3 | 0x743b44 | 0x743b60 | 2 | 2 |
| 4 | 0x743b64 | 0x743b7c | 1 | 2 |
| 5 | 0x743b80 | 0x743bac | 1 | 0 |
| 6 | 0x743b88 | 0x743b94 | 1 | 1 |
| 7 | 0x743b98 | 0x743ba0 | 3 | 1 |
| 8 | 0x743b20 | 0x743b24 | 1 | 1 |
| 9 | 0x743ba4 | 0x743bac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x743af8\n0x743b1f"]
    BB1["Block 1\n0x743b20\n0x743b27"]
    BB2["Block 2\n0x743b28\n0x743b2f"]
    BB3["Block 3\n0x743b30\n0x743b43"]
    BB4["Block 4\n0x743b44\n0x743b63"]
    BB5["Block 5\n0x743b64\n0x743b7f"]
    BB6["Block 6\n0x743b80\n0x743b87"]
    BB7["Block 7\n0x743b88\n0x743b97"]
    BB8["Block 8\n0x743b98\n0x743ba3"]
    BB9["Block 9\n0x743ba4\n0x743baf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743af8 | 0x743b1f | 10 |
| 1 | 0x743b20 | 0x743b27 | 2 |
| 2 | 0x743b28 | 0x743b2f | 2 |
| 3 | 0x743b30 | 0x743b43 | 5 |
| 4 | 0x743b44 | 0x743b63 | 8 |
| 5 | 0x743b64 | 0x743b7f | 7 |
| 6 | 0x743b80 | 0x743b87 | 2 |
| 7 | 0x743b88 | 0x743b97 | 4 |
| 8 | 0x743b98 | 0x743ba3 | 3 |
| 9 | 0x743ba4 | 0x743baf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x743bb0, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` | `0x743b38` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883398` | — | — | INDIRECTION | No | Yes |
| `0x8fccd8` | — | — | DATA | No | Yes |
| `0x93a1c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGetUp::ProcessPed | CTaskSimpleGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
