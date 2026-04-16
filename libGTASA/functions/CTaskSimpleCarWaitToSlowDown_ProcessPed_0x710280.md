# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarWaitToSlowDown::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710280` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarWaitToSlowDown` |
| **Class** | `CTaskSimpleCarWaitToSlowDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x710280` .. `0x71034b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2322
DWARF DIE: f22521
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710280
 * Qualified namespace: CTaskSimpleCarWaitToSlowDown
 * Class / struct (namespace): CTaskSimpleCarWaitToSlowDown
 * Signature: bool ProcessPed(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskSimpleCarWaitToSlowDown * | CTaskSimpleCarWaitToSlowDown
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2322
   DWARF DIE: f22521
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed) */

bool __thiscall
CTaskSimpleCarWaitToSlowDown::ProcessPed(CTaskSimpleCarWaitToSlowDown *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  CPed *this_00;
  
                    /* Unresolved local var: bool bReturnValue@[???] */
  if ((this->m_pTargetVehicle != (CVehicle *)0x0) && (this->m_iSlowType != 2)) {
    this_00 = this->m_pTargetVehicle->pDriver;
    if ((this_00 != (CPed *)0x0) &&
       ((bVar1 = CPed::IsPlayer(this_00), !bVar1 && (this->m_pTargetVehicle->pDriver == pPed)))) {
      (this->m_pTargetVehicle->AutoPilot).CruiseSpeed = '\0';
      (this->m_pTargetVehicle->AutoPilot).Mission = '\0';
    }
    if (this->m_iSlowType == 1) {
                    /* WARNING: Could not recover jumptable at 0x00710340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x3a])(this->m_pTargetVehicle,0);
      return SUB41(iVar3,0);
    }
    if (this->m_iSlowType != 0) {
      return false;
    }
    uVar2 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
              _vptr_CPlaceable[0x3a])(this->m_pTargetVehicle,0);
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00710324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x3b])(this->m_pTargetVehicle,pPed);
      return SUB41(iVar3,0);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x710290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x710298` | **CBRANCH** | `` | `(ram, 0x7102a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71029c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x71029c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7102a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7102a4` | **CBRANCH** | `` | `(ram, 0x7102b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7102b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x7102b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x7102b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7102b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x7102b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7102b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7102bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7102bc` | **CBRANCH** | `` | `(ram, 0x7102e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7102c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x7102c4` | **CBRANCH** | `` | `(ram, 0x7102e4, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7102c4` | **BOOL_NEGATE** | `(unique, 0x10000036, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 19 | `0x7102c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7102c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7102cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7102cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7102d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 24 | `0x7102d4` | **CBRANCH** | `` | `(ram, 0x7102e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7102d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x7102d8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7102d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7102dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7102dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7102e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x7102e0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7102e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000079, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7102e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7102e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7102e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 36 | `0x7102ec` | **CBRANCH** | `` | `(ram, 0x710328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7102f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7102f0` | **CBRANCH** | `` | `(ram, 0x710344, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7102f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7102f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7102fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 42 | `0x7102fc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7102fc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7102fc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7102fc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x710300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x710300` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x710304` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x710308` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x710308` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x710308` | **CBRANCH** | `` | `(ram, 0x7102a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x71030c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x71030c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x710318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 55 | `0x710318` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x710318` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x710318` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x710318` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71031c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x71031c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x710324` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x710324` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x710324` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x710328` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x710328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x710334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 67 | `0x710334` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x710334` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x710334` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x710334` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x710338` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x710338` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x710340` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x710340` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x710340` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 118 | 120 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 171 | 299 | 128 |
| iVar3 | (register, 0x4000, 4) | ? | — | 145 | 298 | 153 |
| pPed | (register, 0x4008, 8) | ? | — | 75 | 145 | 70 |
| bVar1 | (register, 0x4000, 1) | ? | — | 61 | 402 | 341 |
| this | (register, 0x4000, 8) | ? | — | 408 | 423 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 57 | 61 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarWaitToSlowDown * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710280 | — |
| block_1 | BlockNode | B1 | 0x71029c | — |
| block_2 | BlockNode | B2 | 0x7102b8 | — |
| block_3 | BlockNode | B3 | 0x7102c0 | — |
| block_4 | BlockNode | B4 | 0x7102c8 | — |
| block_5 | BlockNode | B5 | 0x7102d8 | — |
| block_6 | BlockNode | B6 | 0x7102e4 | — |
| block_7 | BlockNode | B7 | 0x710328 | — |
| block_8 | BlockNode | B8 | 0x7102f0 | — |
| block_9 | BlockNode | B9 | 0x7102ac | — |
| block_10 | BlockNode | B10 | 0x7102f4 | — |
| block_11 | BlockNode | B11 | 0x71030c | — |
| block_12 | BlockNode | B12 | 0x7102a8 | — |
| stmt_0 | StmtNode | load | 0x710290 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710290 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x710298 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x710298 | 3 |
| expr_7 | ExprNode | None (ram, 0x7102a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71029c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71029c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7102a0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7102a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x7102b8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7102b4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7102b4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7102b4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7102b4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7102b8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7102b8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7102bc | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7102bc | 15 |
| expr_31 | ExprNode | None (ram, 0x7102e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7102c0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7102c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x7102e4, 1), (unique, 0x10000036, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7102c4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000036, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7102c8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7102c8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7102cc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7102cc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7102d0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7102d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x7102e4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7102d8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7102d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7102d8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7102dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7102dc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7102e0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7102e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7102e0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000079, 8), (const, 0x2a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7102e4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7102e4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7102e8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7102ec | 36 |
| expr_73 | ExprNode | None (ram, 0x710328, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7102f0 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7102f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x710344, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7102f4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7102f4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7102fc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7102fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7102fc | 43 |
| expr_87 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7102fc | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7102fc | 45 |
| expr_91 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x710300 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x710300 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x710304 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x710308 | 49 |
| expr_99 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x710308 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x710308 | 51 |
| expr_103 | ExprNode | None (ram, 0x7102a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x71030c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71030c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | load | 0x710318 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x710318 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x710318 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x710318 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x710318 | 58 |
| expr_117 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x71031c | 59 |
| expr_119 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71031c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x710324 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_124 | StmtNode | return | 0x710324 | 62 |
| expr_125 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x710324 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x710328 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x710328 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x710334 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x710334 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x710334 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x710334 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x710334 | 70 |
| expr_141 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x710338 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x710338 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x710340 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | return | 0x710340 | 74 |
| expr_149 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x710340 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x710290 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x710298 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x710298 | if ((unique, 0x31600, 1)) goto (ram, 0x7102a8, 1) |  | (ram, 0x7102a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x71029c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x71029c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x7102a0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x7102a4 | if ((register, 0x108, 1)) goto (ram, 0x7102b8, 1) |  | (ram, 0x7102b8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7102b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x7102b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x7102b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7102b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x7102b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7102b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 14 | 0x7102bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7102bc | if ((unique, 0x31600, 1)) goto (ram, 0x7102e4, 1) |  | (ram, 0x7102e4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7102c0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x7102c4 | if ((unique, 0x10000036, 1)) goto (ram, 0x7102e4, 1) |  | (ram, 0x7102e4, 1), (unique, 0x10000036, 1) | inferred |
| 18 | 0x7102c4 | (unique, 0x10000036, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000036, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x7102c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7102c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7102cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7102cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 23 | 0x7102d0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x7102d4 | if ((register, 0x108, 1)) goto (ram, 0x7102e4, 1) |  | (ram, 0x7102e4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7102d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x7102d8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 27 | 0x7102d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x40, 8) | inferred |
| 28 | 0x7102dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7102dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x7102e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x7102e0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x7102e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000079, 8), (const, 0x2a, 8) | inferred |
| 33 | 0x7102e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7102e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x7102e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 36 | 0x7102ec | if ((register, 0x108, 1)) goto (ram, 0x710328, 1) |  | (ram, 0x710328, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7102f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7102f0 | if ((unique, 0x31300, 1)) goto (ram, 0x710344, 1) |  | (ram, 0x710344, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x7102f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7102f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x7102fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 42 | 0x7102fc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7102fc | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7102fc | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7102fc | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 46 | 0x710300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x710300 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 48 | 0x710304 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x710308 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 50 | 0x710308 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x710308 | if ((unique, 0x30c00, 1)) goto (ram, 0x7102a8, 1) |  | (ram, 0x7102a8, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x71030c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x71030c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x710318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 55 | 0x710318 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x710318 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x710318 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 58 | 0x710318 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 59 | 0x71031c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x71031c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8) | inferred |
| 61 | 0x710324 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x710324 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 63 | 0x710324 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x710328 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x710328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x710334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 67 | 0x710334 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x710334 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 69 | 0x710334 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 70 | 0x710334 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 71 | 0x710338 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x710338 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 73 | 0x710340 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x710340 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 75 | 0x710340 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x710280\n0x710298"]
    BB1["Block 1\n0x71029c\n0x7102a4"]
    BB2["Block 2\n0x7102b8\n0x7102bc"]
    BB3["Block 3\n0x7102c0\n0x7102c4"]
    BB4["Block 4\n0x7102c8\n0x7102d4"]
    BB5["Block 5\n0x7102d8\n0x7102e0"]
    BB6["Block 6\n0x7102e4\n0x7102ec"]
    BB7["Block 7\n0x710328\n0x710340"]
    BB8["Block 8\n0x7102f0\n0x7102f0"]
    BB9["Block 9\n0x7102ac\n0x710348"]
    BB10["Block 10\n0x7102f4\n0x710308"]
    BB11["Block 11\n0x71030c\n0x710324"]
    BB12["Block 12\n0x7102a8\n0x7102b4"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710280 | 0x710298 | 0 | 2 |
| 1 | 0x71029c | 0x7102a4 | 1 | 2 |
| 2 | 0x7102b8 | 0x7102bc | 1 | 2 |
| 3 | 0x7102c0 | 0x7102c4 | 1 | 2 |
| 4 | 0x7102c8 | 0x7102d4 | 1 | 2 |
| 5 | 0x7102d8 | 0x7102e0 | 1 | 1 |
| 6 | 0x7102e4 | 0x7102ec | 4 | 2 |
| 7 | 0x710328 | 0x710340 | 1 | 0 |
| 8 | 0x7102f0 | 0x7102f0 | 1 | 2 |
| 9 | 0x7102ac | 0x710348 | 1 | 0 |
| 10 | 0x7102f4 | 0x710308 | 1 | 2 |
| 11 | 0x71030c | 0x710324 | 1 | 0 |
| 12 | 0x7102a8 | 0x7102b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x710280\n0x71029b"]
    BB1["Block 1\n0x71029c\n0x7102a7"]
    BB2["Block 2\n0x7102a8\n0x7102ab"]
    BB3["Block 3\n0x7102ac\n0x7102b7"]
    BB4["Block 4\n0x7102b8\n0x7102bf"]
    BB5["Block 5\n0x7102c0\n0x7102c7"]
    BB6["Block 6\n0x7102c8\n0x7102d7"]
    BB7["Block 7\n0x7102d8\n0x7102e3"]
    BB8["Block 8\n0x7102e4\n0x7102ef"]
    BB9["Block 9\n0x7102f0\n0x7102f3"]
    BB10["Block 10\n0x7102f4\n0x71030b"]
    BB11["Block 11\n0x71030c\n0x710327"]
    BB12["Block 12\n0x710328\n0x710343"]
    BB13["Block 13\n0x710344\n0x71034b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB13 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710280 | 0x71029b | 7 |
| 1 | 0x71029c | 0x7102a7 | 3 |
| 2 | 0x7102a8 | 0x7102ab | 1 |
| 3 | 0x7102ac | 0x7102b7 | 3 |
| 4 | 0x7102b8 | 0x7102bf | 2 |
| 5 | 0x7102c0 | 0x7102c7 | 2 |
| 6 | 0x7102c8 | 0x7102d7 | 4 |
| 7 | 0x7102d8 | 0x7102e3 | 3 |
| 8 | 0x7102e4 | 0x7102ef | 3 |
| 9 | 0x7102f0 | 0x7102f3 | 1 |
| 10 | 0x7102f4 | 0x71030b | 6 |
| 11 | 0x71030c | 0x710327 | 7 |
| 12 | 0x710328 | 0x710343 | 7 |
| 13 | 0x710344 | 0x71034b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarWaitToSlowDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7102c0` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x710304` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x710324` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x710340` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8810e8` | — | — | INDIRECTION | No | Yes |
| `0x8f3e90` | — | — | DATA | No | Yes |
| `0x937020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarWaitToSlowDown::ProcessPed | CTaskSimpleCarWaitToSlowDown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitToSlowDown`

```mermaid
classDiagram
    class CTaskSimpleCarWaitToSlowDown {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iSlowType
        CTaskSimpleCarWaitToSlowDown()
        CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936fc8`
