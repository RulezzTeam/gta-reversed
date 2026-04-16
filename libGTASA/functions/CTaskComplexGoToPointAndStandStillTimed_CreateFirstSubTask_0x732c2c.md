# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillTimed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732c2c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Class** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x732c2c` .. `0x732c7f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:889
DWARF DIE: fba4f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732c2c
 * Qualified namespace: CTaskComplexGoToPointAndStandStillTimed
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillTimed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x7325d4 | CTaskComplexGoToPointAndStandStill
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexGoToPointAndStandStillTimed * | CTaskComplexGoToPointAndStandStillTimed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CTaskComplexGoToPointAndStandStillTimed": ignoring overlapping field "m_iTime"
    */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:889
   DWARF DIE: fba4f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStillTimed *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillTimed::CreateFirstSubTask
          (CTaskComplexGoToPointAndStandStillTimed *this,CPed *pPed)

{
  uint32 uVar1;
  CTask *pCVar2;
  int iVar3;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
  iVar3 = *(int *)&(this->super_CTaskComplexGoToPointAndStandStill).field_0x34;
  if (-1 < iVar3) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar1;
    (this->m_timer).m_iDuration = iVar3;
  }
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStill *
                       this, CPed * pPed) */
  (this->super_CTaskComplexGoToPointAndStandStill).field_0x30 =
       (this->super_CTaskComplexGoToPointAndStandStill).field_0x30 & 0xfb;
  iVar3 = 900;
  if (((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
    iVar3 = 0x2c0;
  }
  pCVar2 = CTaskComplexGoToPointAndStandStill::CreateSubTask
                     (&this->super_CTaskComplexGoToPointAndStandStill,iVar3,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 1 | `0x732c2c` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x732c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x732c2c` | **COPY** | `(unique, 0x100000af, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x732c2c` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x732c34` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x732c34` | **CBRANCH** | `` | `(ram, 0x732c50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x732c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x732c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x732c48` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x732c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x732c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000037, 8), (unique, 0x100000af, 4)` | Store value to memory address |
| 12 | `0x732c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x732c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x732c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x732c4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x732c4c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x732c4c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x732c4c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x732c50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x732c50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x732c50` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x732c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x732c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x732c60` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 25 | `0x732c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 26 | `0x732c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x732c64` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x732c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x732c68` | **LOAD** | `(unique, 0x1000009f, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 30 | `0x732c70` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100000bb, 16), (const, 0x100, 16)` | Bitwise AND |
| 31 | `0x732c70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 32 | `0x732c70` | **CAST** | `(unique, 0x100000bb, 16)` | `(unique, 0x1000009f, 16)` | Type cast without changing bit representation |
| 33 | `0x732c78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x732c78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x732c78` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 36 | `0x732c78` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 37 | `0x732c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7325d4, 8), (unique, 0x100000cb, 8), (unique, 0x3b200, 4), (r...` | Direct function call |
| 38 | `0x732c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x732c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x732c7c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 41 | `0x732c7c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 57 | 65 | 8 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1 | 24 | 23 |
| iVar3 | (register, 0x4048, 4) | ? | — | 65 | 89 | 24 |
| iVar3 | (register, 0x4050, 4) | ? | — | 65 | 93 | 28 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |
| uVar1 | (unique, 0x100000af, 4) | ? | — | 22 | 142 | 120 |
| this | (register, 0x4000, 8) | ? | — | 124 | 145 | 21 |
| pPed | (register, 0x4008, 8) | ? | — | 57 | 134 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillTimed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexGoToPointAndStandStillTimed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x732c78 | CALL@0x732c7c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732c2c | — |
| block_1 | BlockNode | B1 | 0x732c38 | — |
| block_2 | BlockNode | B2 | 0x732c50 | — |
| block_3 | BlockNode | B3 | 0x732c78 | — |
| block_4 | BlockNode | B4 | 0x732c78 | — |
| stmt_0 | StmtNode | load | 0x732c2c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732c2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x732c2c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000f, 8), (const, 0x34, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x732c2c | 3 |
| expr_7 | ExprNode | (unique, 0x100000af, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x732c2c | 4 |
| expr_9 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x732c34 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x732c34 | 6 |
| expr_13 | ExprNode | None (ram, 0x732c50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | store | 0x732c48 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x732c48 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x732c48 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x732c48 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x732c4c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000037, 8), (unique, 0x100000af, 4) | — | — |
| stmt_24 | StmtNode | store | 0x732c4c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x732c4c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x732c4c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x732c4c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x732c4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x732c4c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x732c4c | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x732c50 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x732c50 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x732c50 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732c50 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x732c58 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x732c60 | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_50 | StmtNode | store | 0x732c64 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x732c64 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x732c64 | 27 |
| expr_55 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x732c64 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | load | 0x732c68 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009f, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732c70 | 30 |
| expr_61 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100000bb, 16), (const, 0x100, 16) | — | — |
| stmt_62 | StmtNode | assignment | 0x732c70 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_64 | StmtNode | assignment | 0x732c70 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bb, 16) (unique, 0x1000009f, 16) | — | — |
| stmt_66 | StmtNode | branch | 0x732c78 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x732c78 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x732c78 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (const, 0x384, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x732c78 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (const, 0x2c0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x732c7c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x7325d4, 8), (unique, 0x100000cb, 8), (unique, 0... | — | — |
| stmt_76 | StmtNode | return | 0x732c7c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x732c7c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x732c7c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x732c7c | 41 |
| expr_83 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 1 | 0x732c2c | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x732c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000f, 8), (const, 0x34, 8) | inferred |
| 3 | 0x732c2c | (unique, 0x100000af, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000af, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x732c2c | (unique, 0x100000b3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b3, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x732c34 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x732c34 | if ((unique, 0x30c00, 1)) goto (ram, 0x732c50, 1) |  | (ram, 0x732c50, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x732c48 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x732c48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12, 4) | inferred |
| 9 | 0x732c48 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x732c48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 11 | 0x732c4c | *((unique, 0x10000037, 8)) = (unique, 0x100000af, 4) |  | (const, 0x1b1, 4), (unique, 0x10000037, 8), (unique, 0x100000af, 4) | exact |
| 12 | 0x732c4c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x732c4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 14 | 0x732c4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 15 | 0x732c4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x732c4c | (unique, 0x10000037, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x732c4c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x732c4c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 19 | 0x732c50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x732c50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x732c50 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x732c50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x30, 8) | inferred |
| 23 | 0x732c58 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 24 | 0x732c60 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 25 | 0x732c64 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 26 | 0x732c64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 27 | 0x732c64 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x732c64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x30, 8) | inferred |
| 29 | 0x732c68 | (unique, 0x1000009f, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 30 | 0x732c70 | (unique, 0x7e500, 8) = int_and((unique, 0x100000bb, 16), (const, 0x100, 16)) | (unique, 0x7e500, 8) | (unique, 0x100000bb, 16), (const, 0x100, 16) | inferred |
| 31 | 0x732c70 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 32 | 0x732c70 | (unique, 0x100000bb, 16) = cast((unique, 0x1000009f, 16)) | (unique, 0x100000bb, 16) | (unique, 0x1000009f, 16) | inferred |
| 33 | 0x732c78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x732c78 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 35 | 0x732c78 | (register, 0x4048, 4) = copy((const, 0x384, 4)) | (register, 0x4048, 4) | (const, 0x384, 4) | inferred |
| 36 | 0x732c78 | (register, 0x4050, 4) = copy((const, 0x2c0, 4)) | (register, 0x4050, 4) | (const, 0x2c0, 4) | inferred |
| 37 | 0x732c7c | (register, 0x4000, 8) = (ram, 0x7325d4, 8)((unique, 0x100000cb, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7325d4, 8), (unique, 0x100000cb, 8), (unique, 0x3b200, 4), ... | inferred |
| 38 | 0x732c7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x732c7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 40 | 0x732c7c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 41 | 0x732c7c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x732c2c\n0x732c34"]
    BB1["Block 1\n0x732c38\n0x732c4c"]
    BB2["Block 2\n0x732c50\n0x732c78"]
    BB3["Block 3\n0x732c78\n0x732c78"]
    BB4["Block 4\n0x732c78\n0x732c7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732c2c | 0x732c34 | 0 | 2 |
| 1 | 0x732c38 | 0x732c4c | 1 | 1 |
| 2 | 0x732c50 | 0x732c78 | 2 | 2 |
| 3 | 0x732c78 | 0x732c78 | 1 | 1 |
| 4 | 0x732c78 | 0x732c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x732c2c\n0x732c37"]
    BB1["Block 1\n0x732c38\n0x732c4f"]
    BB2["Block 2\n0x732c50\n0x732c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732c2c | 0x732c37 | 3 |
| 1 | 0x732c38 | 0x732c4f | 6 |
| 2 | 0x732c50 | 0x732c7f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillTim... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000037, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7325d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x7325d4` | `0x732c7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828d0` | — | — | INDIRECTION | No | Yes |
| `0x8f9fd8` | — | — | DATA | No | Yes |
| `0x939120` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillTimed`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillTimed {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStillTimed()
        CTaskComplexGoToPointAndStandStillTimed()
        virtual ~CTaskComplexGoToPointAndStandStillTimed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9390b8`
