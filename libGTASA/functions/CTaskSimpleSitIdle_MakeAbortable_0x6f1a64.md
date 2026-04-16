# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleSitIdle::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1a64` |
| **Signature** | `bool MakeAbortable(CTaskSimpleSitIdle * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6f1a64` .. `0x6f1b0b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1446
DWARF DIE: ed6edb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleSitIdle * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1a64
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: bool MakeAbortable(CTaskSimpleSitIdle * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1446
   DWARF DIE: ed6edb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleSitIdle * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleSitIdle::MakeAbortable(CTaskSimpleSitIdle *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint32 uVar1;
  bool8 bVar2;
  bool bVar3;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar2 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar2 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0x2ee);
    }
    bVar3 = true;
  }
  else {
                    /* Begin: inline void SetTimer(CTaskSimpleSitIdle * this, int iDuration)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_iDuration = -1;
    uVar1 = CTimer::m_snTimeInMilliseconds;
    bVar3 = false;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar1;
    (this->m_timer).m_iDuration = -1;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6f1a7c` | **CBRANCH** | `` | `(ram, 0x6f1adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f1a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f1a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f1a84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6f1a84` | **CBRANCH** | `` | `(ram, 0x6f1aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f1a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x6f1a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6f1a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f1a94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6f1a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f1aa0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000021, 8), (...` | Direct function call |
| 12 | `0x6f1aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6f1aa0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f1aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6f1aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6f1aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f1aa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f1ab4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000029, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x6f1ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6f1ab4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f1abc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x6f1abc` | **CBRANCH** | `` | `(ram, 0x6f1ad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f1ad0` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000031, 8), (register, 0x4008, 8), (...` | Direct function call |
| 24 | `0x6f1ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6f1ad0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f1ad4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x6f1ad4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6f1ad8` | **BRANCH** | `` | `(ram, 0x6f1b00, 1)` | Unconditional jump to target address |
| 29 | `0x6f1ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x6f1ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f1ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f1ae8` | **COPY** | `(unique, 0x100000a1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 33 | `0x6f1aec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6f1af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 35 | `0x6f1af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6f1af8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f1af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f1afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000a1, 4)` | Store value to memory address |
| 39 | `0x6f1afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 40 | `0x6f1afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6f1afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6f1afc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f1afc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f1afc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f1afc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f1b00` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6f1b00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6f1b08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x6f1b08` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 50 | `0x6f1b08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 303 | 312 | 9 |
| uVar1 | (unique, 0x100000a1, 4) | ? | — | 103 | 316 | 213 |
| bVar2 | (register, 0x4000, 1) | ? | — | 56 | 59 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 188 | 286 | 98 |
| bVar3 | (register, 0x4000, 1) | ? | — | 284 | 286 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 285 | 286 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 56 | 67 | 11 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSitIdle * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x6f1b00 | COPY@0x6f1b08 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1a64 | — |
| block_1 | BlockNode | B1 | 0x6f1adc | — |
| block_2 | BlockNode | B2 | 0x6f1a80 | — |
| block_3 | BlockNode | B3 | 0x6f1a88 | — |
| block_4 | BlockNode | B4 | 0x6f1aa8 | — |
| block_5 | BlockNode | B5 | 0x6f1ac0 | — |
| block_6 | BlockNode | B6 | 0x6f1ad4 | — |
| block_7 | BlockNode | B7 | 0x6f1b00 | — |
| stmt_0 | StmtNode | assignment | 0x6f1a74 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f1a7c | 1 |
| expr_3 | ExprNode | None (ram, 0x6f1adc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6f1a80 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f1a80 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f1a84 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6f1a84 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f1aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6f1a8c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f1a8c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f1a8c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6f1a94 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f1a94 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6f1aa0 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000021, 8), (con... | — | — |
| stmt_24 | StmtNode | assignment | 0x6f1aa0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f1aa0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f1aa4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f1aa4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f1aa4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f1aa8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6f1ab4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000029, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x6f1ab4 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f1ab4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f1abc | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6f1abc | 22 |
| expr_45 | ExprNode | None (ram, 0x6f1ad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6f1ad0 | 23 |
| expr_47 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000031, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x6f1ad0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f1ad0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f1ad4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f1ad4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6f1ad8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6f1b00, 1) | — | — |
| stmt_58 | StmtNode | store | 0x6f1ae8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f1ae8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f1ae8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f1ae8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f1aec | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x6f1af8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f1af8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f1af8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f1af8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f1afc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000a1, 4) | — | — |
| stmt_78 | StmtNode | store | 0x6f1afc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f1afc | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f1afc | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f1afc | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f1afc | 43 |
| expr_87 | ExprNode | (unique, 0x10000079, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f1afc | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f1afc | 45 |
| expr_91 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f1b00 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f1b00 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | return | 0x6f1b08 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f1b08 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f1b08 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1a74 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6f1a7c | if ((register, 0x108, 1)) goto (ram, 0x6f1adc, 1) |  | (ram, 0x6f1adc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f1a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f1a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f1a84 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f1a84 | if ((unique, 0x31600, 1)) goto (ram, 0x6f1aa8, 1) |  | (ram, 0x6f1aa8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6f1a8c | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x6f1a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 8 | 0x6f1a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 9 | 0x6f1a94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6f1a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6f1aa0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000021, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000021, 8),... | inferred |
| 12 | 0x6f1aa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x6f1aa0 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 14 | 0x6f1aa4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6f1aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 16 | 0x6f1aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6f1aa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x6f1ab4 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000029, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000029, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6f1ab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 20 | 0x6f1ab4 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 21 | 0x6f1abc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 22 | 0x6f1abc | if ((unique, 0x31500, 1)) goto (ram, 0x6f1ad4, 1) |  | (ram, 0x6f1ad4, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x6f1ad0 | (ram, 0x331160, 8)((unique, 0x10000031, 8), (register, 0x4008, 8), (const, 0x2ee, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000031, 8), (register, 0x4008, 8),... | inferred |
| 24 | 0x6f1ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 25 | 0x6f1ad0 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 26 | 0x6f1ad4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x6f1ad4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 28 | 0x6f1ad8 | branch((ram, 0x6f1b00, 1)) |  | (ram, 0x6f1b00, 1) | inferred |
| 29 | 0x6f1ae8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x6f1ae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 31 | 0x6f1ae8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 32 | 0x6f1ae8 | (unique, 0x100000a1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000a1, 4) | (ram, 0xcdc558, 4) | inferred |
| 33 | 0x6f1aec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x6f1af8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 35 | 0x6f1af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 36 | 0x6f1af8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x6f1af8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6f1afc | *((unique, 0x10000079, 8)) = (unique, 0x100000a1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000a1, 4) | exact |
| 39 | 0x6f1afc | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 40 | 0x6f1afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 41 | 0x6f1afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 42 | 0x6f1afc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6f1afc | (unique, 0x10000079, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f1afc | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6f1afc | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 46 | 0x6f1b00 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x6f1b00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x6f1b08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x6f1b08 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 50 | 0x6f1b08 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1a64\n0x6f1a7c"]
    BB1["Block 1\n0x6f1adc\n0x6f1afc"]
    BB2["Block 2\n0x6f1a80\n0x6f1a84"]
    BB3["Block 3\n0x6f1a88\n0x6f1aa4"]
    BB4["Block 4\n0x6f1aa8\n0x6f1abc"]
    BB5["Block 5\n0x6f1ac0\n0x6f1ad0"]
    BB6["Block 6\n0x6f1ad4\n0x6f1ad8"]
    BB7["Block 7\n0x6f1b00\n0x6f1b08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1a64 | 0x6f1a7c | 0 | 2 |
| 1 | 0x6f1adc | 0x6f1afc | 1 | 1 |
| 2 | 0x6f1a80 | 0x6f1a84 | 1 | 2 |
| 3 | 0x6f1a88 | 0x6f1aa4 | 1 | 1 |
| 4 | 0x6f1aa8 | 0x6f1abc | 2 | 2 |
| 5 | 0x6f1ac0 | 0x6f1ad0 | 1 | 1 |
| 6 | 0x6f1ad4 | 0x6f1ad8 | 2 | 1 |
| 7 | 0x6f1b00 | 0x6f1b08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1a64\n0x6f1a7f"]
    BB1["Block 1\n0x6f1a80\n0x6f1a87"]
    BB2["Block 2\n0x6f1a88\n0x6f1aa7"]
    BB3["Block 3\n0x6f1aa8\n0x6f1abf"]
    BB4["Block 4\n0x6f1ac0\n0x6f1ad3"]
    BB5["Block 5\n0x6f1ad4\n0x6f1adb"]
    BB6["Block 6\n0x6f1adc\n0x6f1aff"]
    BB7["Block 7\n0x6f1b00\n0x6f1b0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1a64 | 0x6f1a7f | 7 |
| 1 | 0x6f1a80 | 0x6f1a87 | 2 |
| 2 | 0x6f1a88 | 0x6f1aa7 | 8 |
| 3 | 0x6f1aa8 | 0x6f1abf | 6 |
| 4 | 0x6f1ac0 | 0x6f1ad3 | 5 |
| 5 | 0x6f1ad4 | 0x6f1adb | 2 |
| 6 | 0x6f1adc | 0x6f1aff | 9 |
| 7 | 0x6f1b00 | 0x6f1b0b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSitIdle * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    IsLooking_callee["IsLooking"]
    MakeAbortable -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    MakeAbortable -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f1aa0` | No | Yes | SetFinishCallback |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x6f1ab4` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x6f1ad0` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f758` | — | — | INDIRECTION | No | Yes |
| `0x8ed908` | — | — | DATA | No | Yes |
| `0x9349a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSitIdle::MakeAbortable | CTaskSimpleSitIdle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
