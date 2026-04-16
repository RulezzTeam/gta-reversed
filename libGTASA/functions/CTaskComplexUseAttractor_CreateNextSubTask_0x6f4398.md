# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseAttractor::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4398` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseAttractor` |
| **Class** | `CTaskComplexUseAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6f4398` .. `0x6f443b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3272
DWARF DIE: edcc83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4398
 * Qualified namespace: CTaskComplexUseAttractor
 * Class / struct (namespace): CTaskComplexUseAttractor
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: BroadcastDeparture @ 0x325190 | CPedAttractorManager
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CTaskComplexUseAttractor * | CTaskComplexUseAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3272
   DWARF DIE: edcc83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseAttractor * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseAttractor::CreateNextSubTask(CTaskComplexUseAttractor *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CPedAttractorManager *this_00;
  UInt16 UVar3;
  
  iVar1 = (**this->m_pAttractor->_vptr_CPedAttractor)();
  if (iVar1 == 3) {
    UVar3 = pPed->m_MoneyCarried - 10;
    if (pPed->m_MoneyCarried < 0xb) {
      UVar3 = 0;
    }
  }
  else {
    if (iVar1 != 0) goto LAB_006f441c;
                    /* Begin: lexical_block_0
                       Unresolved local var: int iRandom@[???]
                       Unresolved local var: int iMoney@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    UVar3 = pPed->m_MoneyCarried +
            (short)(int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 50.0) * 0x14 + 0x14;
  }
  pPed->m_MoneyCarried = UVar3;
LAB_006f441c:
  this_00 = GetPedAttractorManager();
  CPedAttractorManager::BroadcastDeparture(this_00,pPed,this->m_pAttractor);
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f43a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f43a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f43b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 3 | `0x6f43b0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f43b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x6f43b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x6f43bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x6f43c0` | **CBRANCH** | `` | `(ram, 0x6f4404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f43c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6f43c4` | **CBRANCH** | `` | `(ram, 0x6f441c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f43c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x6f43dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 12 | `0x6f43e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x6f43e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f43e4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 15 | `0x6f43e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 16 | `0x6f43ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 17 | `0x6f43f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x6f43f8` | **INT_MULT** | `(unique, 0x10000032, 2)` | `(unique, 0x10000034, 2), (const, 0x14, 2)` | Integer multiplication |
| 19 | `0x6f43f8` | **INT_ADD** | `(unique, 0x1000002c, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000032, 2)` | Integer addition |
| 20 | `0x6f43fc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x1000002c, 2), (const, 0x14, 2)` | Integer addition |
| 21 | `0x6f43fc` | **SUBPIECE** | `(unique, 0x10000034, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6f4400` | **BRANCH** | `` | `(ram, 0x6f4418, 1)` | Unconditional jump to target address |
| 23 | `0x6f4404` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x6f4404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f440c` | **INT_SUB** | `(unique, 0x23d00, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 2)` | Integer subtraction |
| 26 | `0x6f4414` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a500, 2), (const, 0xb, 2)` | Unsigned integer less-than (<) |
| 27 | `0x6f4414` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f4414` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 29 | `0x6f4418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 30 | `0x6f4418` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (unique, 0x23d00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6f4418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f441c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 33 | `0x6f4420` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6f4420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f4428` | **CALL** | `` | `(ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 36 | `0x6f4430` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x6f4438` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 41 | 12 |
| uVar2 | (register, 0x4000, 4) | ? | — | 44 | 59 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 104 | 470 | 366 |
| this_00 | (register, 0x4000, 8) | ? | — | 99 | 104 | 5 |
| UVar3 | (unique, 0x22f00, 2) | ? | — | 90 | 430 | 340 |
| UVar3 | (unique, 0x23d00, 2) | ? | — | 430 | 438 | 8 |
| UVar3 | (unique, 0x3b200, 2) | ? | — | 430 | 440 | 10 |
| UVar3 | (register, 0x4040, 2) | ? | — | 97 | 430 | 333 |
| this | (register, 0x4000, 8) | ? | — | 466 | 471 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this | CTaskComplexUseAttractor * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar3 | (register, 0x4040, 2) | 0x6f4418 | STORE@0x6f4418 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4398 | — |
| block_1 | BlockNode | B1 | 0x6f4404 | — |
| block_2 | BlockNode | B2 | 0x6f4414 | — |
| block_3 | BlockNode | B3 | 0x6f43c4 | — |
| block_4 | BlockNode | B4 | 0x6f43c8 | — |
| block_5 | BlockNode | B5 | 0x6f4418 | — |
| block_6 | BlockNode | B6 | 0x6f441c | — |
| stmt_0 | StmtNode | load | 0x6f43a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f43a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f43b0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f43b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f43b4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6f43b8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f43bc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6f43c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f4404, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f43c4 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f43c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f441c, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f43c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f43dc | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6f43e0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f43e0 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x932, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f43e4 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f43e8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f43ec | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f43f0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f43f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000032, 2) (unique, 0x10000034, 2), (const, 0x14, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f43f8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002c, 2) (unique, 0x4a500, 2), (unique, 0x10000032, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f43fc | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 2) (unique, 0x1000002c, 2), (const, 0x14, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f43fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000034, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6f4400 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f4418, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6f4404 | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f4404 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x932, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f440c | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 2) (unique, 0x4a500, 2), (const, 0xa, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4414 | 26 |
| expr_53 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a500, 2), (const, 0xb, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x6f4414 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4414 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | store | 0x6f4418 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f4418 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (unique, 0x23d00, 2), (unique, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x6f4418 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x932, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6f441c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6f4420 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f4420 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6f4428 | 35 |
| expr_71 | ExprNode | None (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4430 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6f4438 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f43a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f43a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f43b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 3 | 0x6f43b0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f43b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x6f43b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x6f43bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 7 | 0x6f43c0 | if ((register, 0x108, 1)) goto (ram, 0x6f4404, 1) |  | (ram, 0x6f4404, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f43c4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6f43c4 | if ((unique, 0x31300, 1)) goto (ram, 0x6f441c, 1) |  | (ram, 0x6f441c, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x6f43c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x6f43dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 12 | 0x6f43e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x6f43e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x932, 8) | inferred |
| 14 | 0x6f43e4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 15 | 0x6f43e8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 16 | 0x6f43ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 17 | 0x6f43f0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x6f43f8 | (unique, 0x10000032, 2) = int_mult((unique, 0x10000034, 2), (const, 0x14, 2)) | (unique, 0x10000032, 2) | (unique, 0x10000034, 2), (const, 0x14, 2) | inferred |
| 19 | 0x6f43f8 | (unique, 0x1000002c, 2) = (unique, 0x4a500, 2) + (unique, 0x10000032, 2) | (unique, 0x1000002c, 2) | (unique, 0x4a500, 2), (unique, 0x10000032, 2) | exact |
| 20 | 0x6f43fc | (unique, 0x22f00, 2) = (unique, 0x1000002c, 2) + (const, 0x14, 2) | (unique, 0x22f00, 2) | (unique, 0x1000002c, 2), (const, 0x14, 2) | exact |
| 21 | 0x6f43fc | (unique, 0x10000034, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000034, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 22 | 0x6f4400 | branch((ram, 0x6f4418, 1)) |  | (ram, 0x6f4418, 1) | inferred |
| 23 | 0x6f4404 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x6f4404 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x932, 8) | inferred |
| 25 | 0x6f440c | (unique, 0x23d00, 2) = (unique, 0x4a500, 2) - (const, 0xa, 2) | (unique, 0x23d00, 2) | (unique, 0x4a500, 2), (const, 0xa, 2) | exact |
| 26 | 0x6f4414 | (unique, 0x3600, 1) = int_less((unique, 0x4a500, 2), (const, 0xb, 2)) | (unique, 0x3600, 1) | (unique, 0x4a500, 2), (const, 0xb, 2) | inferred |
| 27 | 0x6f4414 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 28 | 0x6f4414 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 29 | 0x6f4418 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 30 | 0x6f4418 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (unique, 0x23d00, 2), (unique, 0x3b200, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (unique, 0x23d00, 2), (unique, 0x3b200, 2) | inferred |
| 31 | 0x6f4418 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x932, 8) | inferred |
| 32 | 0x6f441c | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 33 | 0x6f4420 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6f4420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6f4428 | (ram, 0x325190, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 36 | 0x6f4430 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x6f4438 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4398\n0x6f43c0"]
    BB1["Block 1\n0x6f4404\n0x6f4414"]
    BB2["Block 2\n0x6f4414\n0x6f4414"]
    BB3["Block 3\n0x6f43c4\n0x6f43c4"]
    BB4["Block 4\n0x6f43c8\n0x6f4400"]
    BB5["Block 5\n0x6f4418\n0x6f4418"]
    BB6["Block 6\n0x6f441c\n0x6f4438"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4398 | 0x6f43c0 | 0 | 2 |
| 1 | 0x6f4404 | 0x6f4414 | 1 | 2 |
| 2 | 0x6f4414 | 0x6f4414 | 1 | 1 |
| 3 | 0x6f43c4 | 0x6f43c4 | 1 | 2 |
| 4 | 0x6f43c8 | 0x6f4400 | 1 | 1 |
| 5 | 0x6f4418 | 0x6f4418 | 3 | 1 |
| 6 | 0x6f441c | 0x6f4438 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4398\n0x6f43c3"]
    BB1["Block 1\n0x6f43c4\n0x6f43c7"]
    BB2["Block 2\n0x6f43c8\n0x6f4403"]
    BB3["Block 3\n0x6f4404\n0x6f4417"]
    BB4["Block 4\n0x6f4418\n0x6f441b"]
    BB5["Block 5\n0x6f441c\n0x6f443b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4398 | 0x6f43c3 | 11 |
| 1 | 0x6f43c4 | 0x6f43c7 | 1 |
| 2 | 0x6f43c8 | 0x6f4403 | 15 |
| 3 | 0x6f4404 | 0x6f4417 | 5 |
| 4 | 0x6f4418 | 0x6f441b | 1 |
| 5 | 0x6f441c | 0x6f443b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x325190, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateNextSubTask -->|"call"| GetPedAttractorManager_callee
    BroadcastDeparture_callee["BroadcastDeparture"]
    CreateNextSubTask -->|"call"| BroadcastDeparture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f43b8` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f43c8` | No | Yes | rand |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f441c` | No | Yes | GetPedAttractorManager |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x325190` | `0x6f4428` | No | Yes | BroadcastDeparture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f9e8` | — | — | INDIRECTION | No | Yes |
| `0x8ee2e0` | — | — | DATA | No | Yes |
| `0x934f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseAttractor::CreateNextSubTask | CTaskComplexUseAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseAttractor`

```mermaid
classDiagram
    class CTaskComplexUseAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CTaskComplexUseAttractor()
        CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934ed0`
