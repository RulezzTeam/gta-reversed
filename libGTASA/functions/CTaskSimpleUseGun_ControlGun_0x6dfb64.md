# Function: `ControlGun`

> **Qualified Name:** `CTaskSimpleUseGun::ControlGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfb64` |
| **Signature** | `bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, int8 nCommand)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6dfb64` .. `0x6dfbf7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2750
DWARF DIE: ea9e86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, int8 nCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dfb64
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, int8 nCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * TYPE: CPed * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2750
   DWARF DIE: ea9e86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity *
   pTargetEntity, int8 nCommand) */

bool __thiscall
CTaskSimpleUseGun::ControlGun
          (CTaskSimpleUseGun *this,CPed *pPed,CEntity *pTargetEntity,int8 nCommand)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
  ppAddress = &this->m_pTargetEntity;
  this_00 = *ppAddress;
  this->m_bIsInControl = true;
  if (this_00 != pTargetEntity) {
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,ppAddress);
    }
    *ppAddress = pTargetEntity;
    if (pTargetEntity != (CEntity *)0x0) {
      CEntity::RegisterReference(pTargetEntity,ppAddress);
    }
    AbortIK(this,pPed);
    this->m_armIkInUse = '\0';
    this->m_lookIkInUse = '\0';
  }
  if (this->m_nNextCommand < nCommand) {
    this->m_nNextCommand = nCommand;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dfb80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1 | `0x6dfb80` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dfb94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6dfb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x6dfb98` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dfb9c` | **CBRANCH** | `` | `(ram, 0x6dfbd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6dfba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6dfba0` | **CBRANCH** | `` | `(ram, 0x6dfbac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6dfba8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 9 | `0x6dfbac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 10 | `0x6dfbb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6dfbb0` | **CBRANCH** | `` | `(ram, 0x6dfbc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6dfbbc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b8, 8)` | Direct function call |
| 13 | `0x6dfbc8` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x6dfbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6dfbcc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6dfbcc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6dfbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6dfbd0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6dfbd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6dfbd8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4ab00, 1), (register, 0x4018, 1)` | Signed integer less-than (<) |
| 21 | `0x6dfbd8` | **CBRANCH** | `` | `(ram, 0x6dfbe0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6dfbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 23 | `0x6dfbdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6dfbf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x6dfbf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 65 | 65 | 0 |
| nCommand | (register, 0x4018, 1) | ? | — | 86 | 90 | 4 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 40 | 61 | 21 |
| this | (register, 0x4000, 8) | ? | — | 65 | 295 | 230 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 53 | 22 |
| ppAddress | (register, 0x40b8, 8) | ? | — | 31 | 289 | 258 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| nCommand | typedef int8 char | 1 |
| pTargetEntity | CEntity * | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dfb64 | — |
| block_1 | BlockNode | B1 | 0x6dfba0 | — |
| block_2 | BlockNode | B2 | 0x6dfba4 | — |
| block_3 | BlockNode | B3 | 0x6dfbac | — |
| block_4 | BlockNode | B4 | 0x6dfbb4 | — |
| block_5 | BlockNode | B5 | 0x6dfbc0 | — |
| block_6 | BlockNode | B6 | 0x6dfbd0 | — |
| block_7 | BlockNode | B7 | 0x6dfbdc | — |
| block_8 | BlockNode | B8 | 0x6dfbe0 | — |
| stmt_0 | StmtNode | load | 0x6dfb80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dfb80 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dfb94 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6dfb98 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dfb98 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6dfb9c | 5 |
| expr_11 | ExprNode | None (ram, 0x6dfbd0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dfba0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6dfba0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6dfbac, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6dfba8 | 8 |
| expr_17 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6dfbac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dfbb0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6dfbb0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6dfbc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6dfbbc | 12 |
| expr_25 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6dfbc8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6dfbcc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dfbcc | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dfbcc | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6dfbcc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6dfbd0 | 18 |
| expr_37 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dfbd0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dfbd8 | 20 |
| expr_41 | ExprNode | (unique, 0x2200, 1) (unique, 0x4ab00, 1), (register, 0x4018, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6dfbd8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6dfbe0, 1), (unique, 0x2200, 1) | — | — |
| stmt_44 | StmtNode | store | 0x6dfbdc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dfbdc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6dfbf4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dfbf4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dfb80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 1 | 0x6dfb80 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6dfb94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 3 | 0x6dfb98 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 4 | 0x6dfb98 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 5 | 0x6dfb9c | if ((register, 0x108, 1)) goto (ram, 0x6dfbd0, 1) |  | (ram, 0x6dfbd0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6dfba0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6dfba0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dfbac, 1) |  | (ram, 0x6dfbac, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6dfba8 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 9 | 0x6dfbac | *((register, 0x40b8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4010, 8) | exact |
| 10 | 0x6dfbb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6dfbb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dfbc0, 1) |  | (ram, 0x6dfbc0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6dfbbc | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x6dfbc8 | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x6dfbcc | *((unique, 0x10000053, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0x0, 1) | exact |
| 15 | 0x6dfbcc | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 16 | 0x6dfbcc | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 17 | 0x6dfbcc | *((unique, 0x1000005b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 1) | exact |
| 18 | 0x6dfbd0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6dfbd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 20 | 0x6dfbd8 | (unique, 0x2200, 1) = int_sless((unique, 0x4ab00, 1), (register, 0x4018, 1)) | (unique, 0x2200, 1) | (unique, 0x4ab00, 1), (register, 0x4018, 1) | inferred |
| 21 | 0x6dfbd8 | if ((unique, 0x2200, 1)) goto (ram, 0x6dfbe0, 1) |  | (ram, 0x6dfbe0, 1), (unique, 0x2200, 1) | inferred |
| 22 | 0x6dfbdc | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 23 | 0x6dfbdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 24 | 0x6dfbf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x6dfbf4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfb64\n0x6dfb9c"]
    BB1["Block 1\n0x6dfba0\n0x6dfba0"]
    BB2["Block 2\n0x6dfba4\n0x6dfba8"]
    BB3["Block 3\n0x6dfbac\n0x6dfbb0"]
    BB4["Block 4\n0x6dfbb4\n0x6dfbbc"]
    BB5["Block 5\n0x6dfbc0\n0x6dfbcc"]
    BB6["Block 6\n0x6dfbd0\n0x6dfbd8"]
    BB7["Block 7\n0x6dfbdc\n0x6dfbdc"]
    BB8["Block 8\n0x6dfbe0\n0x6dfbf4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfb64 | 0x6dfb9c | 0 | 2 |
| 1 | 0x6dfba0 | 0x6dfba0 | 1 | 2 |
| 2 | 0x6dfba4 | 0x6dfba8 | 1 | 1 |
| 3 | 0x6dfbac | 0x6dfbb0 | 2 | 2 |
| 4 | 0x6dfbb4 | 0x6dfbbc | 1 | 1 |
| 5 | 0x6dfbc0 | 0x6dfbcc | 2 | 1 |
| 6 | 0x6dfbd0 | 0x6dfbd8 | 2 | 2 |
| 7 | 0x6dfbdc | 0x6dfbdc | 1 | 1 |
| 8 | 0x6dfbe0 | 0x6dfbf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfb64\n0x6dfb9f"]
    BB1["Block 1\n0x6dfba0\n0x6dfba3"]
    BB2["Block 2\n0x6dfba4\n0x6dfbab"]
    BB3["Block 3\n0x6dfbac\n0x6dfbb3"]
    BB4["Block 4\n0x6dfbb4\n0x6dfbbf"]
    BB5["Block 5\n0x6dfbc0\n0x6dfbcf"]
    BB6["Block 6\n0x6dfbd0\n0x6dfbdb"]
    BB7["Block 7\n0x6dfbdc\n0x6dfbdf"]
    BB8["Block 8\n0x6dfbe0\n0x6dfbf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dfb64 | 0x6dfb9f | 15 |
| 1 | 0x6dfba0 | 0x6dfba3 | 1 |
| 2 | 0x6dfba4 | 0x6dfbab | 2 |
| 3 | 0x6dfbac | 0x6dfbb3 | 2 |
| 4 | 0x6dfbb4 | 0x6dfbbf | 3 |
| 5 | 0x6dfbc0 | 0x6dfbcf | 4 |
| 6 | 0x6dfbd0 | 0x6dfbdb | 3 |
| 7 | 0x6dfbdc | 0x6dfbdf | 1 |
| 8 | 0x6dfbe0 | 0x6dfbf7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | nCommand | typedef int8 char |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x6dda2c, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlGun["ControlGun"]
    ControlGun_caller["ControlGun"]
    ControlGun_caller --> ControlGun
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlGun -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ControlGun -->|"call"| RegisterReference_callee
    AbortIK_callee["AbortIK"]
    ControlGun -->|"call"| AbortIK_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlGun` | `CTaskSimpleUseGun` | `0x330830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6dfba8` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dfbbc` | No | Yes | RegisterReference |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6dfbc8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494c8` | — | — | DATA | No | Yes |
| `0x33083c` | CTaskSimpleUseGun::ControlGun | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87ed60` | — | — | INDIRECTION | No | Yes |
| `0x8eaf88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleUseGun::ControlGun | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
