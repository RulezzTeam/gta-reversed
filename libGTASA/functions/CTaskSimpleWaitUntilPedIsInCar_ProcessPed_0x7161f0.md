# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsInCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7161f0` |
| **Signature** | `bool ProcessPed(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7161f0` .. `0x716297` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:6165
DWARF DIE: f306db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7161f0
 * Qualified namespace: CTaskSimpleWaitUntilPedIsInCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsInCar
 * Signature: bool ProcessPed(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CTaskSimpleWaitUntilPedIsInCar * | CTaskSimpleWaitUntilPedIsInCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:6165
   DWARF DIE: f306db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pPed) */

bool __thiscall
CTaskSimpleWaitUntilPedIsInCar::ProcessPed(CTaskSimpleWaitUntilPedIsInCar *this,CPed *pPed)

{
  bool bVar1;
  CTask *pCVar2;
  
  bVar1 = true;
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
  if (this->m_pTargetPed != (CPed *)0x0) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar2 = CTaskManager::FindActiveTaskByType
                       (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,800);
    if (pCVar2 == (CTask *)0x0) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      if (((this->m_bIsWalkingToDoor != false) ||
          (pCVar2 = CTaskManager::FindActiveTaskByType
                              (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0x327),
          pCVar2 != (CTask *)0x0)) ||
         ((bVar1 = CPed::IsPlayer(this->m_pTargetPed), !bVar1 &&
          (((byte)(this->m_pTargetPed->m_nPedFlags).field_0xc >> 3 & 1) != 0)))) {
        return true;
      }
    }
    else {
      this->m_bIsWalkingToDoor = true;
    }
    bVar1 = (bool)((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71620c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x716210` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x716214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x716214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x716218` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x716218` | **CBRANCH** | `` | `(ram, 0x71626c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x71621c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x71621c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x716224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x716228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x320, 4)` | Direct function call |
| 10 | `0x71622c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x71622c` | **CBRANCH** | `` | `(ram, 0x716248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x716234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x716234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x716238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x716238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71623c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x71623c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71623c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x716240` | **INT_AND** | `(unique, 0x100000b5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x716240` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x100000b5, 1)` | Type cast without changing bit representation |
| 21 | `0x716244` | **BRANCH** | `` | `(ram, 0x71626c, 1)` | Unconditional jump to target address |
| 22 | `0x716248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x716248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71624c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x71624c` | **CBRANCH** | `` | `(ram, 0x716268, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x716250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x716250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x716258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x716258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71625c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x716260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327, 4)` | Direct function call |
| 32 | `0x716264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x716264` | **CBRANCH** | `` | `(ram, 0x71627c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x71626c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x716278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x716278` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 37 | `0x716278` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x716278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x71627c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x71627c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x716280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x716284` | **CBRANCH** | `` | `(ram, 0x716238, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 43 | `0x716284` | **BOOL_NEGATE** | `(unique, 0x100000a2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 44 | `0x716288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x716288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71628c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x71628c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71628c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x716290` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x716290` | **CBRANCH** | `` | `(ram, 0x716238, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x716290` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x100000b4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x716290` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x716290` | **CAST** | `(unique, 0x100000b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 41 | 42 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 90 | 91 | 1 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 237 | 303 | 66 |
| bVar1 | (register, 0x4000, 1) | ? | — | 97 | 295 | 198 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 194 | 237 | 43 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 237 | 241 | 4 |
| this | (register, 0x4000, 8) | ? | — | 277 | 289 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleWaitUntilPedIsInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x71626c | COPY@0x716278 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7161f0 | — |
| block_1 | BlockNode | B1 | 0x71621c | — |
| block_2 | BlockNode | B2 | 0x716248 | — |
| block_3 | BlockNode | B3 | 0x716250 | — |
| block_4 | BlockNode | B4 | 0x71627c | — |
| block_5 | BlockNode | B5 | 0x716288 | — |
| block_6 | BlockNode | B6 | 0x716268 | — |
| block_7 | BlockNode | B7 | 0x716230 | — |
| block_8 | BlockNode | B8 | 0x716238 | — |
| block_9 | BlockNode | B9 | 0x71626c | — |
| stmt_0 | StmtNode | assignment | 0x71620c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x716210 | 1 |
| expr_3 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | load | 0x716214 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x716214 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716218 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x716218 | 5 |
| expr_11 | ExprNode | None (ram, 0x71626c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x71621c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71621c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716224 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x716228 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x320... | — | — |
| stmt_20 | StmtNode | assignment | 0x71622c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x71622c | 11 |
| expr_23 | ExprNode | None (ram, 0x716248, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x716234 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x716234 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x716238 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x716238 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71623c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71623c | 17 |
| expr_35 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71623c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716240 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x716240 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000b5, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x716244 | 21 |
| expr_43 | ExprNode | None (ram, 0x71626c, 1) | — | — |
| stmt_44 | StmtNode | load | 0x716248 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716248 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71624c | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x71624c | 25 |
| expr_51 | ExprNode | None (ram, 0x716268, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x716250 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716250 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x716258 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716258 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71625c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x716260 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327... | — | — |
| stmt_64 | StmtNode | assignment | 0x716264 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x716264 | 33 |
| expr_67 | ExprNode | None (ram, 0x71627c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x71626c | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (unique, 0x24300, 1) | — | — |
| stmt_70 | StmtNode | return | 0x716278 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x716278 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x716278 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | return | 0x716278 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | load | 0x71627c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71627c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | call | 0x716280 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x716284 | 42 |
| expr_85 | ExprNode | None (ram, 0x716238, 1), (unique, 0x100000a2, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x716284 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a2, 1) (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | load | 0x716288 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716288 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | load | 0x71628c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71628c | 47 |
| expr_95 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71628c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716290 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x716290 | 50 |
| expr_101 | ExprNode | None (ram, 0x716238, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x716290 | 51 |
| expr_103 | ExprNode | (unique, 0x10000024, 1) (unique, 0x100000b4, 1), (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x716290 | 52 |
| expr_105 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x716290 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71620c | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x716210 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 2 | 0x716214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x716214 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x716218 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x716218 | if ((unique, 0x31600, 1)) goto (ram, 0x71626c, 1) |  | (ram, 0x71626c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x71621c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x71621c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 8 | 0x716224 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x716228 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x320, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x320, 4) | inferred |
| 10 | 0x71622c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71622c | if ((unique, 0x31600, 1)) goto (ram, 0x716248, 1) |  | (ram, 0x716248, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x716234 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 13 | 0x716234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x716238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x716238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x71623c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x71623c | (unique, 0x1000004f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 18 | 0x71623c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x1, 8) | inferred |
| 19 | 0x716240 | (unique, 0x100000b5, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b5, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x716240 | (unique, 0x24300, 1) = cast((unique, 0x100000b5, 1)) | (unique, 0x24300, 1) | (unique, 0x100000b5, 1) | inferred |
| 21 | 0x716244 | branch((ram, 0x71626c, 1)) |  | (ram, 0x71626c, 1) | inferred |
| 22 | 0x716248 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x716248 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x71624c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x71624c | if ((unique, 0x31300, 1)) goto (ram, 0x716268, 1) |  | (ram, 0x716268, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x716250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x716250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x716258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x716258 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 30 | 0x71625c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x716260 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x327, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327, 4) | inferred |
| 32 | 0x716264 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x716264 | if ((unique, 0x31600, 1)) goto (ram, 0x71627c, 1) |  | (ram, 0x71627c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x71626c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (unique, 0x24300, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (unique, 0x24300, 1) | inferred |
| 35 | 0x716278 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x716278 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 37 | 0x716278 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x716278 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x71627c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x71627c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x716280 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x716284 | if ((unique, 0x100000a2, 1)) goto (ram, 0x716238, 1) |  | (ram, 0x716238, 1), (unique, 0x100000a2, 1) | inferred |
| 43 | 0x716284 | (unique, 0x100000a2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a2, 1) | (register, 0x4000, 1) | inferred |
| 44 | 0x716288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x716288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x71628c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x71628c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 48 | 0x71628c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0xc, 8) | inferred |
| 49 | 0x716290 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 50 | 0x716290 | if ((unique, 0x30c00, 1)) goto (ram, 0x716238, 1) |  | (ram, 0x716238, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x716290 | (unique, 0x10000024, 1) = int_right((unique, 0x100000b4, 1), (const, 0x3, 4)) | (unique, 0x10000024, 1) | (unique, 0x100000b4, 1), (const, 0x3, 4) | inferred |
| 52 | 0x716290 | (unique, 0x10000025, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 53 | 0x716290 | (unique, 0x100000b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b4, 1) | (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7161f0\n0x716218"]
    BB1["Block 1\n0x71621c\n0x71622c"]
    BB2["Block 2\n0x716248\n0x71624c"]
    BB3["Block 3\n0x716250\n0x716264"]
    BB4["Block 4\n0x71627c\n0x716284"]
    BB5["Block 5\n0x716288\n0x716290"]
    BB6["Block 6\n0x716268\n0x716278"]
    BB7["Block 7\n0x716230\n0x716234"]
    BB8["Block 8\n0x716238\n0x716244"]
    BB9["Block 9\n0x71626c\n0x716278"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7161f0 | 0x716218 | 0 | 2 |
| 1 | 0x71621c | 0x71622c | 1 | 2 |
| 2 | 0x716248 | 0x71624c | 1 | 2 |
| 3 | 0x716250 | 0x716264 | 1 | 2 |
| 4 | 0x71627c | 0x716284 | 1 | 2 |
| 5 | 0x716288 | 0x716290 | 1 | 2 |
| 6 | 0x716268 | 0x716278 | 3 | 0 |
| 7 | 0x716230 | 0x716234 | 1 | 1 |
| 8 | 0x716238 | 0x716244 | 3 | 1 |
| 9 | 0x71626c | 0x716278 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7161f0\n0x71621b"]
    BB1["Block 1\n0x71621c\n0x71622f"]
    BB2["Block 2\n0x716230\n0x716237"]
    BB3["Block 3\n0x716238\n0x716247"]
    BB4["Block 4\n0x716248\n0x71624f"]
    BB5["Block 5\n0x716250\n0x716267"]
    BB6["Block 6\n0x716268\n0x71626b"]
    BB7["Block 7\n0x71626c\n0x71627b"]
    BB8["Block 8\n0x71627c\n0x716287"]
    BB9["Block 9\n0x716288\n0x716293"]
    BB10["Block 10\n0x716294\n0x716297"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7161f0 | 0x71621b | 11 |
| 1 | 0x71621c | 0x71622f | 5 |
| 2 | 0x716230 | 0x716237 | 2 |
| 3 | 0x716238 | 0x716247 | 4 |
| 4 | 0x716248 | 0x71624f | 2 |
| 5 | 0x716250 | 0x716267 | 6 |
| 6 | 0x716268 | 0x71626b | 1 |
| 7 | 0x71626c | 0x71627b | 4 |
| 8 | 0x71627c | 0x716287 | 3 |
| 9 | 0x716288 | 0x716293 | 3 |
| 10 | 0x716294 | 0x716297 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleWaitUntilPedIsInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x716210` | No | Yes | SetMoveState |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x716228` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x716260` | No | Yes | FindActiveTaskByType |
| `IsPlayer` | `CPed` | `0x328750` | `0x716280` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881538` | — | — | INDIRECTION | No | Yes |
| `0x8f5058` | — | — | DATA | No | Yes |
| `0x9378e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilPedIsInCar::ProcessPed | CTaskSimpleWaitUntilPedIsInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsInCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsInCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bIsWalkingToDoor
        CTaskSimpleWaitUntilPedIsInCar()
        CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937890`
