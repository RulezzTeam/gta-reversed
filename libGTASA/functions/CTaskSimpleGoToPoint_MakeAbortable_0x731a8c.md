# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleGoToPoint::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731a8c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleGoToPoint * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGoToPoint` |
| **Class** | `CTaskSimpleGoToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x731a8c` .. `0x731b4b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:237
DWARF DIE: fb54cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleGoToPoint * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731a8c
 * Qualified namespace: CTaskSimpleGoToPoint
 * Class / struct (namespace): CTaskSimpleGoToPoint
 * Signature: bool MakeAbortable(CTaskSimpleGoToPoint * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:237
   DWARF DIE: fb54cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleGoToPoint * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleGoToPoint::MakeAbortable
          (CTaskSimpleGoToPoint *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool8 bVar1;
  bool bVar2;
  CTaskSimpleStandStill CStack_58;
  
                    /* Begin: inline void QuitIK(CTaskSimpleGoTo * this, CPed * pPed) */
  if ((((byte)(this->super_CTaskSimpleGoTo).field_0x24 >> 4 & 1) != 0) &&
     (bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar1 != '\0')) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
  }
  if (iPriority - 1U < 2) {
    if (iPriority == 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskSimpleStandStill task@[???] */
      CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
      CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
    (this->super_CTaskSimpleGoTo).field_0x25 = (this->super_CTaskSimpleGoTo).field_0x25 | 2;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731aa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x731aa4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x731aa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x731ab0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x731ab0` | **CBRANCH** | `` | `(ram, 0x731ae0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x731ab0` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(unique, 0x100000b6, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x731ab0` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x10000041, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x731ab0` | **CAST** | `(unique, 0x100000b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x731ac0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000046, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x731ac0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x731ac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x731ac8` | **CBRANCH** | `` | `(ram, 0x731ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x731adc` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000004e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 13 | `0x731adc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x731ae0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 15 | `0x731ae8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 16 | `0x731ae8` | **CBRANCH** | `` | `(ram, 0x731b28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x731aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x731af0` | **CBRANCH** | `` | `(ram, 0x731b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x731af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x731b08` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 21 | `0x731b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x731b14` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x731b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x731b1c` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x731b20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x731b24` | **BRANCH** | `` | `(ram, 0x731b38, 1)` | Unconditional jump to target address |
| 27 | `0x731b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x731b28` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x731b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007e, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x731b2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x731b30` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 32 | `0x731b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 33 | `0x731b34` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x731b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008e, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x731b38` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x731b48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x731b48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 430 | 437 | 7 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 253 | 427 | 174 |
| bVar2 | (register, 0x4000, 1) | ? | — | 425 | 427 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 426 | 427 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 50 | 70 | 20 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 106 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleGoToPoint * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x731b38 | COPY@0x731b48 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731a8c | — |
| block_1 | BlockNode | B1 | 0x731ab4 | — |
| block_2 | BlockNode | B2 | 0x731acc | — |
| block_3 | BlockNode | B3 | 0x731ae0 | — |
| block_4 | BlockNode | B4 | 0x731b28 | — |
| block_5 | BlockNode | B5 | 0x731aec | — |
| block_6 | BlockNode | B6 | 0x731af4 | — |
| block_7 | BlockNode | B7 | 0x731b20 | — |
| block_8 | BlockNode | B8 | 0x731b38 | — |
| stmt_0 | StmtNode | load | 0x731aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x731aa4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x731aa4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x731ab0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x731ab0 | 4 |
| expr_9 | ExprNode | None (ram, 0x731ae0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x731ab0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 1) (unique, 0x100000b6, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x731ab0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000041, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x731ab0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | call | 0x731ac0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000046, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x731ac0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731ac8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x731ac8 | 11 |
| expr_23 | ExprNode | None (ram, 0x731ae0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x731adc | 12 |
| expr_25 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000004e, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_26 | StmtNode | assignment | 0x731adc | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x731ae0 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x731ae8 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x731ae8 | 16 |
| expr_33 | ExprNode | None (ram, 0x731b28, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x731aec | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x731af0 | 18 |
| expr_37 | ExprNode | None (ram, 0x731b20, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x731af8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x731b08 | 20 |
| expr_41 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x731b0c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x731b14 | 22 |
| expr_45 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x731b18 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x731b1c | 24 |
| expr_49 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x731b20 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x731b24 | 26 |
| expr_53 | ExprNode | None (ram, 0x731b38, 1) | — | — |
| stmt_54 | StmtNode | load | 0x731b28 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x731b28 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x731b28 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007e, 8), (const, 0x25, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x731b2c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x731b30 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_64 | StmtNode | store | 0x731b34 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x731b34 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x731b34 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008e, 8), (const, 0x25, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x731b38 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | return | 0x731b48 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x731b48 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731aa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x731aa4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x731aa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8), (const, 0x24, 8) | inferred |
| 3 | 0x731ab0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000042, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 1), (const, 0x0, 1) | inferred |
| 4 | 0x731ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x731ae0, 1) |  | (ram, 0x731ae0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x731ab0 | (unique, 0x10000041, 1) = int_right((unique, 0x100000b6, 1), (const, 0x4, 4)) | (unique, 0x10000041, 1) | (unique, 0x100000b6, 1), (const, 0x4, 4) | inferred |
| 6 | 0x731ab0 | (unique, 0x10000042, 1) = int_and((unique, 0x10000041, 1), (const, 0x1, 1)) | (unique, 0x10000042, 1) | (unique, 0x10000041, 1), (const, 0x1, 1) | inferred |
| 7 | 0x731ab0 | (unique, 0x100000b6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b6, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x731ac0 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000046, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000046, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x731ac0 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 10 | 0x731ac8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x731ac8 | if ((unique, 0x31500, 1)) goto (ram, 0x731ae0, 1) |  | (ram, 0x731ae0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x731adc | (ram, 0x331160, 8)((unique, 0x1000004e, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000004e, 8), (register, 0x4008, 8),... | inferred |
| 13 | 0x731adc | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x731ae0 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 15 | 0x731ae8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 16 | 0x731ae8 | if ((unique, 0x1d00, 1)) goto (ram, 0x731b28, 1) |  | (ram, 0x731b28, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x731aec | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 18 | 0x731af0 | if ((register, 0x108, 1)) goto (ram, 0x731b20, 1) |  | (ram, 0x731b20, 1), (register, 0x108, 1) | inferred |
| 19 | 0x731af8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 20 | 0x731b08 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 21 | 0x731b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 22 | 0x731b14 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x731b18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 24 | 0x731b1c | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x731b20 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x731b24 | branch((ram, 0x731b38, 1)) |  | (ram, 0x731b38, 1) | inferred |
| 27 | 0x731b28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x731b28 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x731b28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007e, 8), (const, 0x25, 8) | inferred |
| 30 | 0x731b2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x731b30 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 32 | 0x731b34 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 33 | 0x731b34 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x731b34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008e, 8), (const, 0x25, 8) | inferred |
| 35 | 0x731b38 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x731b48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x731b48 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x731a8c\n0x731ab0"]
    BB1["Block 1\n0x731ab4\n0x731ac8"]
    BB2["Block 2\n0x731acc\n0x731adc"]
    BB3["Block 3\n0x731ae0\n0x731ae8"]
    BB4["Block 4\n0x731b28\n0x731b34"]
    BB5["Block 5\n0x731aec\n0x731af0"]
    BB6["Block 6\n0x731af4\n0x731b1c"]
    BB7["Block 7\n0x731b20\n0x731b24"]
    BB8["Block 8\n0x731b38\n0x731b48"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731a8c | 0x731ab0 | 0 | 2 |
| 1 | 0x731ab4 | 0x731ac8 | 1 | 2 |
| 2 | 0x731acc | 0x731adc | 1 | 1 |
| 3 | 0x731ae0 | 0x731ae8 | 3 | 2 |
| 4 | 0x731b28 | 0x731b34 | 1 | 1 |
| 5 | 0x731aec | 0x731af0 | 1 | 2 |
| 6 | 0x731af4 | 0x731b1c | 1 | 1 |
| 7 | 0x731b20 | 0x731b24 | 2 | 1 |
| 8 | 0x731b38 | 0x731b48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x731a8c\n0x731ab3"]
    BB1["Block 1\n0x731ab4\n0x731acb"]
    BB2["Block 2\n0x731acc\n0x731adf"]
    BB3["Block 3\n0x731ae0\n0x731aeb"]
    BB4["Block 4\n0x731aec\n0x731af3"]
    BB5["Block 5\n0x731af4\n0x731b1f"]
    BB6["Block 6\n0x731b20\n0x731b27"]
    BB7["Block 7\n0x731b28\n0x731b37"]
    BB8["Block 8\n0x731b38\n0x731b4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731a8c | 0x731ab3 | 10 |
| 1 | 0x731ab4 | 0x731acb | 6 |
| 2 | 0x731acc | 0x731adf | 5 |
| 3 | 0x731ae0 | 0x731aeb | 3 |
| 4 | 0x731aec | 0x731af3 | 2 |
| 5 | 0x731af4 | 0x731b1f | 11 |
| 6 | 0x731b20 | 0x731b27 | 2 |
| 7 | 0x731b28 | 0x731b37 | 4 |
| 8 | 0x731b38 | 0x731b4b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleGoToPoint * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    IsLooking_callee["IsLooking"]
    MakeAbortable -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    MakeAbortable -->|"call"| AbortLookAt_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    MakeAbortable -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    MakeAbortable -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    MakeAbortable -->|"call"| _CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x731ac0` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x731adc` | No | Yes | AbortLookAt |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x731b08` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x731b14` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x731b1c` | No | Yes | ~CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882838` | — | — | INDIRECTION | No | Yes |
| `0x8f9d40` | — | — | DATA | No | Yes |
| `0x938fb8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGoToPoint`

```mermaid
classDiagram
    class CTaskSimpleGoToPoint {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        uint8:1 m_bSlowSmoothlyApproachTarget
        uint8:1 m_bAborting
        uint8:1 m_bSuccessful
        uint8:1 m_bMustOverShootTarget
        CTaskSimpleGoToPoint()
        CTaskSimpleGoToPoint()
        virtual ~CTaskSimpleGoToPoint()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f70`
