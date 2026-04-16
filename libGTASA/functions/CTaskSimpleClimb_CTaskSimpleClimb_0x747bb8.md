# Function: `CTaskSimpleClimb`

> **Qualified Name:** `CTaskSimpleClimb::CTaskSimpleClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747bb8` |
| **Signature** | `void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity * pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8 nHeight, bool bForceClimb)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x747bb8` .. `0x747c83` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2395
DWARF DIE: ffd0ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity * pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8 nHeight, bool bForceClimb)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747bb8
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity * pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8 nHeight, bool bForceClimb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 */

/* TaskJumpFall.cpp:2395
   DWARF DIE: ffd0ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity * pClimbEnt,
   CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8 nHeight, bool bForceClimb) */

void __thiscall
CTaskSimpleClimb::CTaskSimpleClimb
          (CTaskSimpleClimb *this,CEntity *pClimbEnt,CVector *vecTarget,float fHeading,
          uint8 nSurfaceType,int8 nHeight,bool bForceClimb)

{
  RwReal RVar1;
  CEntity **ppAddress;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_bChangeAnimation = false;
  this->m_bChangePosition = false;
  this->m_bInvalidClimb = false;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleClimb_0093a658;
  ppAddress = &this->m_pClimbEnt;
  *ppAddress = pClimbEnt;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  CWidgetHelpText::ConditionSatisfied(0x400);
  if (*ppAddress != (CEntity *)0x0) {
    CEntity::RegisterReference(*ppAddress,ppAddress);
  }
  (this->m_vecHandholdPos).super_RwV3d.z = (vecTarget->super_RwV3d).z;
  RVar1 = (vecTarget->super_RwV3d).y;
  (this->m_vecHandholdPos).super_RwV3d.x = (vecTarget->super_RwV3d).x;
  (this->m_vecHandholdPos).super_RwV3d.y = RVar1;
  this->m_fHandholdHeading = fHeading;
  this->m_nSurfaceType = nSurfaceType;
  this->m_nHeightForAnim = nHeight;
  this->m_bForceClimb = bForceClimb;
  this->m_nHeightForPos = '\0';
  this->m_nFallAfterVault = -1;
  this->m_nGetToPosCounter = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747bf0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000164, 8)` | Direct function call |
| 1 | `0x747bf0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x747c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x747c04` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x747c04` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x747c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x747c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x747c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x747c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x747c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x747c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000016c, 8)` | Store value to memory address |
| 11 | `0x747c18` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x93a658, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x747c18` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x747c18` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x747c18` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x747c18` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 16 | `0x747c1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 17 | `0x747c1c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x747c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x747c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x747c24` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x400, 4)` | Direct function call |
| 21 | `0x747c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 22 | `0x747c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x747c2c` | **CBRANCH** | `` | `(ram, 0x747c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x747c34` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 25 | `0x747c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x747c38` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x747c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x747c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x747c40` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x747c40` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x747c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x747c44` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x747c44` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x747c44` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x747c44` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x747c44` | **LOAD** | `(unique, 0x1000012c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 37 | `0x747c44` | **LOAD** | `(unique, 0x10000130, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 38 | `0x747c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000012c, 4)` | Store value to memory address |
| 39 | `0x747c48` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x747c48` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x747c48` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x747c48` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x747c48` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x747c48` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x747c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x10000130, 4)` | Store value to memory address |
| 46 | `0x747c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x747c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x747c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 49 | `0x747c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x747c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 51 | `0x747c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x747c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 53 | `0x747c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x747c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x747c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x747c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 57 | `0x747c60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x747c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x747c64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x747c80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40b8, 8) | ? | — | 86 | 352 | 266 |
| RVar1 | (unique, 0x10000130, 4) | ? | — | 381 | 388 | 7 |
| vecTarget | (register, 0x4010, 8) | ? | — | 354 | 378 | 24 |
| pClimbEnt | (register, 0x4008, 8) | ? | — | 86 | 86 | 0 |
| nSurfaceType | (register, 0x4018, 1) | ? | — | 115 | 115 | 0 |
| fHeading | (register, 0x5000, 4) | ? | — | 112 | 112 | 0 |
| bForceClimb | (register, 0x4028, 1) | ? | — | 121 | 121 | 0 |
| nHeight | (register, 0x4020, 1) | ? | — | 118 | 118 | 0 |
| this | (register, 0x4000, 8) | ? | — | 348 | 389 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTarget | CVector * | 1 |
| pClimbEnt | CEntity * | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |
| fHeading | float | 1 |
| bForceClimb | bool | 1 |
| nHeight | typedef int8 char | 1 |
| this | CTaskSimpleClimb * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747bb8 | — |
| block_1 | BlockNode | B1 | 0x747c30 | — |
| block_2 | BlockNode | B2 | 0x747c38 | — |
| stmt_0 | StmtNode | call | 0x747bf0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000164, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x747bf0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x747c04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x747c04 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x747c04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_10 | StmtNode | store | 0x747c04 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x747c0c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x747c0c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_16 | StmtNode | store | 0x747c10 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x747c10 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | store | 0x747c18 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x747c18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x93a658, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x747c18 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x747c18 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x747c18 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x747c18 | 15 |
| expr_31 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_32 | StmtNode | store | 0x747c1c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x747c1c | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | store | 0x747c20 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x747c20 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | call | 0x747c24 | 20 |
| expr_41 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x400, 4) | — | — |
| stmt_42 | StmtNode | load | 0x747c28 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x747c2c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x747c2c | 23 |
| expr_47 | ExprNode | None (ram, 0x747c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x747c34 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x747c38 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x747c38 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x747c38 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x747c40 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x747c40 | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x747c40 | 30 |
| expr_61 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x747c40 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x747c44 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x747c44 | 33 |
| expr_67 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x747c44 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x747c44 | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x747c44 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012c, 4) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_74 | StmtNode | load | 0x747c44 | 37 |
| expr_75 | ExprNode | (unique, 0x10000130, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_76 | StmtNode | store | 0x747c48 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000012c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x747c48 | 39 |
| expr_79 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x747c48 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x747c48 | 41 |
| expr_83 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x747c48 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x747c48 | 43 |
| expr_87 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x747c48 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x747c48 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x10000130, 4) | — | — |
| stmt_92 | StmtNode | store | 0x747c4c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x747c4c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_96 | StmtNode | store | 0x747c50 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x747c50 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_100 | StmtNode | store | 0x747c54 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x747c54 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_104 | StmtNode | store | 0x747c58 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x747c58 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_108 | StmtNode | store | 0x747c5c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x747c5c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_112 | StmtNode | store | 0x747c60 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x747c60 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | store | 0x747c64 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x747c64 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | return | 0x747c80 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747bf0 | (ram, 0x32b7f0, 8)((unique, 0x10000164, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000164, 8) | inferred |
| 1 | 0x747bf0 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x747c04 | *((unique, 0x100000fc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 1) | exact |
| 3 | 0x747c04 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x747c04 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 5 | 0x747c04 | *((unique, 0x10000104, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 1) | exact |
| 6 | 0x747c0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x747c0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 8 | 0x747c10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x747c10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x747c18 | *((unique, 0x100000ec, 8)) = (unique, 0x1000016c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x1000016c, 8) | exact |
| 11 | 0x747c18 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x93a658, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x93a658, 8) | inferred |
| 12 | 0x747c18 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x747c18 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x747c18 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 15 | 0x747c18 | (unique, 0x1000016c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000024, 8) | inferred |
| 16 | 0x747c1c | *((register, 0x40b8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4008, 8) | exact |
| 17 | 0x747c1c | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x747c20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x747c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x747c24 | (ram, 0x31ae10, 8)((const, 0x400, 4)) |  | (ram, 0x31ae10, 8), (const, 0x400, 4) | inferred |
| 21 | 0x747c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 22 | 0x747c2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x747c2c | if ((unique, 0x31600, 1)) goto (ram, 0x747c38, 1) |  | (ram, 0x747c38, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x747c34 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 25 | 0x747c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x747c38 | (unique, 0x10000064, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x747c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 28 | 0x747c40 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x747c40 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x747c40 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 31 | 0x747c40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 32 | 0x747c44 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x747c44 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x747c44 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x747c44 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x4, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8) | inferred |
| 36 | 0x747c44 | (unique, 0x1000012c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012c, 4) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 37 | 0x747c44 | (unique, 0x10000130, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000130, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 38 | 0x747c48 | *((unique, 0x10000144, 8)) = (unique, 0x1000012c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000012c, 4) | exact |
| 39 | 0x747c48 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x747c48 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 41 | 0x747c48 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x747c48 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x747c48 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x747c48 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x4, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | inferred |
| 45 | 0x747c48 | *((unique, 0x1000015c, 8)) = (unique, 0x10000130, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x10000130, 4) | exact |
| 46 | 0x747c4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x747c4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 48 | 0x747c50 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 49 | 0x747c50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 50 | 0x747c54 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 51 | 0x747c54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 52 | 0x747c58 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 53 | 0x747c58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 54 | 0x747c5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x747c5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 56 | 0x747c60 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 57 | 0x747c60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x747c64 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 59 | 0x747c64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 60 | 0x747c80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x747bb8\n0x747c2c"]
    BB1["Block 1\n0x747c30\n0x747c34"]
    BB2["Block 2\n0x747c38\n0x747c80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747bb8 | 0x747c2c | 0 | 2 |
| 1 | 0x747c30 | 0x747c34 | 1 | 1 |
| 2 | 0x747c38 | 0x747c80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x747bb8\n0x747c2f"]
    BB1["Block 1\n0x747c30\n0x747c37"]
    BB2["Block 2\n0x747c38\n0x747c83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747bb8 | 0x747c2f | 30 |
| 1 | 0x747c30 | 0x747c37 | 2 |
| 2 | 0x747c38 | 0x747c83 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTarget | CVector * |
| parameter | pClimbEnt | CEntity * |
| parameter | nSurfaceType | typedef uint8 uchar |
| parameter | fHeading | float |
| parameter | bForceClimb | bool |
| parameter | nHeight | typedef int8 char |
| parameter | this | CTaskSimpleClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleClimb["CTaskSimpleClimb"]
    CTaskSimpleClimb_caller["CTaskSimpleClimb"]
    CTaskSimpleClimb_caller --> CTaskSimpleClimb
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleClimb -->|"call"| CTaskSimple_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    CTaskSimpleClimb -->|"call"| ConditionSatisfied_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleClimb -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x329a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x747bf0` | No | Yes | CTaskSimple |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x747c24` | No | Yes | ConditionSatisfied |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x747c34` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945dc8` | — | — | DATA | No | Yes |
| `0x329a3c` | CTaskSimpleClimb::CTaskSimpleClimb | CTaskSimpleClimb | COMPUTED_CALL | Yes | Yes |
| `0x883640` | — | — | INDIRECTION | No | Yes |
| `0x8fd7e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleClimb::CTaskSimpleClimb | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
