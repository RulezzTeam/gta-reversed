# Function: `CTaskComplexWanderProstitute`

> **Qualified Name:** `CTaskComplexWanderProstitute::CTaskComplexWanderProstitute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ad08` |
| **Signature** | `void CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this, int iMoveState, UINT8 iDir, bool bWanderSensibly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderProstitute` |
| **Class** | `CTaskComplexWanderProstitute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x73ad08` .. `0x73ad87` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5189
DWARF DIE: fc8263
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this, int iMoveState, UINT8 iDir, bool bWanderSensibly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ad08
 * Qualified namespace: CTaskComplexWanderProstitute
 * Class / struct (namespace): CTaskComplexWanderProstitute
 * Signature: void CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexWanderProstitute * | CTaskComplexWanderProstitute
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CTaskComplexWanderProstitute": ignoring overlapping field
   "m_iTimeToNextScanForPunters" */
/* TaskGoTo.cpp:5189
   DWARF DIE: fc8263
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this,
   int iMoveState, UINT8 iDir, bool bWanderSensibly) */

void __thiscall
CTaskComplexWanderProstitute::CTaskComplexWanderProstitute
          (CTaskComplexWanderProstitute *this,int iMoveState,UINT8 iDir,bool bWanderSensibly)

{
  byte bVar1;
  
                    /* Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_iMoveState = iMoveState;
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_iDir = iDir;
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_lastUpdateDirFrameCount = 0;
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_targetRadius = 0.5;
  bVar1 = (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x30;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&(this->super_CTaskComplexWanderStandard).field_0x3c = 0;
  *(undefined8 *)&(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x34 = 0;
  *(undefined8 *)&(this->super_CTaskComplexWanderStandard).m_iMinNextScanTime = 0;
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_LastNode.Region = 0xffff;
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_NextNode.Region = 0xffff;
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x30 =
       bVar1 & 0xf0 | bWanderSensibly;
  (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.super_CTaskComplex.super_CTask.
  _vptr_CTask = (_func_int **)&PTR__CTaskComplexWander_009394a8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ad28` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001ee, 8)` | Direct function call |
| 1 | `0x73ad28` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x73ad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x73ad34` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73ad34` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73ad34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73ad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 7 | `0x73ad38` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73ad38` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73ad38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73ad3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x73ad3c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73ad3c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73ad3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73ad40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 15 | `0x73ad40` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73ad40` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73ad40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73ad44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x73ad44` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73ad44` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73ad44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73ad48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x73ad48` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73ad48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006e, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73ad48` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 26 | `0x73ad4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x73ad4c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73ad4c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73ad4c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013e, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73ad4c` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 31 | `0x73ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x73ad50` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73ad50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73ad50` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x73ad54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0xffff, 2)` | Store value to memory address |
| 36 | `0x73ad54` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73ad54` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73ad54` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73ad54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000156, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73ad58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xffff, 2)` | Store value to memory address |
| 41 | `0x73ad58` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73ad58` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73ad58` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73ad58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000166, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73ad68` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 46 | `0x73ad68` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000000d, 1), (register, 0x4018, 1)` | Bitwise OR |
| 47 | `0x73ad6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x73ad6c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73ad6c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73ad6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000176, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73ad74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x1000020e, 8)` | Store value to memory address |
| 52 | `0x73ad74` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x9394a8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73ad74` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73ad74` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73ad74` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73ad74` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73ad74` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73ad74` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000016, 8)` | Type cast without changing bit representation |
| 59 | `0x73ad84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4008, 4) | ? | — | 38 | 38 | 0 |
| this | (register, 0x4000, 8) | ? | — | 176 | 234 | 58 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 48 | 77 | 29 |
| bWanderSensibly | (register, 0x4018, 1) | ? | — | 78 | 78 | 0 |
| iDir | (register, 0x4010, 1) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| this | CTaskComplexWanderProstitute * | 1 |
| bWanderSensibly | bool | 1 |
| iDir | typedef UINT8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ad08 | — |
| stmt_0 | StmtNode | call | 0x73ad28 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73ad28 | 1 |
| expr_3 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x73ad34 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x73ad34 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73ad34 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73ad34 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x73ad38 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x73ad38 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73ad38 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73ad38 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x73ad3c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73ad3c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73ad3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73ad3c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x73ad40 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x73ad40 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73ad40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73ad40 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x73ad44 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73ad44 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73ad44 | 20 |
| expr_41 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73ad44 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | store | 0x73ad48 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x73ad48 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73ad48 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006e, 8), (const, 0x3c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73ad48 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | store | 0x73ad4c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73ad4c | 27 |
| expr_55 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ad4c | 28 |
| expr_57 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ad4c | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013e, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73ad4c | 30 |
| expr_61 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | store | 0x73ad50 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73ad50 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73ad50 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ad50 | 34 |
| expr_69 | ExprNode | (unique, 0x10000206, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | store | 0x73ad54 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x73ad54 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73ad54 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73ad54 | 38 |
| expr_77 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73ad54 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000156, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73ad58 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ad58 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73ad58 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ad58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73ad58 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000166, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73ad68 | 45 |
| expr_91 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x73ad68 | 46 |
| expr_93 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000000d, 1), (register, 0x4018, 1) | — | — |
| stmt_94 | StmtNode | store | 0x73ad6c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x73ad6c | 48 |
| expr_97 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73ad6c | 49 |
| expr_99 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ad6c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000176, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | store | 0x73ad74 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73ad74 | 52 |
| expr_105 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x9394a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73ad74 | 53 |
| expr_107 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73ad74 | 54 |
| expr_109 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73ad74 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73ad74 | 56 |
| expr_113 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73ad74 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73ad74 | 58 |
| expr_117 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000016, 8) | — | — |
| stmt_118 | StmtNode | return | 0x73ad84 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73ad28 | (ram, 0x329ba0, 8)((unique, 0x100001ee, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001ee, 8) | inferred |
| 1 | 0x73ad28 | (unique, 0x100001ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x73ad34 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x73ad34 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73ad34 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73ad34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x18, 8) | inferred |
| 6 | 0x73ad38 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 7 | 0x73ad38 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73ad38 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73ad38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x73ad3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x73ad3c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73ad3c | (unique, 0x10000106, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73ad3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x73ad40 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 15 | 0x73ad40 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73ad40 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73ad40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x20, 8) | inferred |
| 18 | 0x73ad44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x73ad44 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73ad44 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73ad44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8), (const, 0x30, 8) | inferred |
| 22 | 0x73ad48 | *((unique, 0x100001f6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 2) | exact |
| 23 | 0x73ad48 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73ad48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006e, 8), (const, 0x3c, 8) | inferred |
| 25 | 0x73ad48 | (unique, 0x100001f6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001f6, 8) | (unique, 0xbe00, 8) | inferred |
| 26 | 0x73ad4c | *((unique, 0x100001fe, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 8) | exact |
| 27 | 0x73ad4c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73ad4c | (unique, 0x1000013e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73ad4c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013e, 8), (const, 0x34, 8) | inferred |
| 30 | 0x73ad4c | (unique, 0x100001fe, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fe, 8) | (unique, 0xcb00, 8) | inferred |
| 31 | 0x73ad50 | *((unique, 0x10000206, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 8) | exact |
| 32 | 0x73ad50 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73ad50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x40, 8) | inferred |
| 34 | 0x73ad50 | (unique, 0x10000206, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000206, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x73ad54 | *((unique, 0x100000ae, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0xffff, 2) | exact |
| 36 | 0x73ad54 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73ad54 | (unique, 0x100000ae, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73ad54 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73ad54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000156, 8), (const, 0x24, 8) | inferred |
| 40 | 0x73ad58 | *((unique, 0x100000c6, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xffff, 2) | exact |
| 41 | 0x73ad58 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73ad58 | (unique, 0x100000c6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73ad58 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73ad58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000166, 8), (const, 0x28, 8) | inferred |
| 45 | 0x73ad68 | (unique, 0x1000000d, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 46 | 0x73ad68 | (unique, 0x74700, 1) = int_or((unique, 0x1000000d, 1), (register, 0x4018, 1)) | (unique, 0x74700, 1) | (unique, 0x1000000d, 1), (register, 0x4018, 1) | inferred |
| 47 | 0x73ad6c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x73ad6c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73ad6c | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73ad6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000176, 8), (const, 0x30, 8) | inferred |
| 51 | 0x73ad74 | *((unique, 0x100001e6, 8)) = (unique, 0x1000020e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x1000020e, 8) | exact |
| 52 | 0x73ad74 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x9394a8, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x9394a8, 8) | inferred |
| 53 | 0x73ad74 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73ad74 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73ad74 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73ad74 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73ad74 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 58 | 0x73ad74 | (unique, 0x1000020e, 8) = cast((unique, 0x10000016, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000016, 8) | inferred |
| 59 | 0x73ad84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73ad08\n0x73ad84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ad08 | 0x73ad84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73ad08\n0x73ad87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ad08 | 0x73ad87 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | this | CTaskComplexWanderProstitute * |
| parameter | bWanderSensibly | bool |
| parameter | iDir | typedef UINT8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWanderProstitute["CTaskComplexWanderProstitute"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWanderProstitute -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73ad28` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c80` | — | — | INDIRECTION | No | Yes |
| `0x8fafa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderProstitute::CTaskComplexWanderProstitute | CTaskComplexWanderProstitute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderProstitute`

```mermaid
classDiagram
    class CTaskComplexWanderProstitute {
        CTaskComplexWanderStandard super_CTaskComplexWanderStandard
        uint32 m_iTimeToNextScanForPunters
        CTaskComplexWanderProstitute()
        virtual CreateFirstSubTask()
        virtual ScanForStuff()
        virtual ~CTaskComplexWanderProstitute()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939498`
