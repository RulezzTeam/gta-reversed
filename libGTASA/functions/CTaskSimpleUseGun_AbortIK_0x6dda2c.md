# Function: `AbortIK`

> **Qualified Name:** `CTaskSimpleUseGun::AbortIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dda2c` |
| **Signature** | `void AbortIK(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x6dda2c` .. `0x6ddb03` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2241
DWARF DIE: ea8140
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AbortIK(CTaskSimpleUseGun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dda2c
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void AbortIK(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2241
   DWARF DIE: ea8140
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AbortIK(CTaskSimpleUseGun * this, CPed * pPed) */

void __thiscall CTaskSimpleUseGun::AbortIK(CTaskSimpleUseGun *this,CPed *pPed)

{
  bool8 bVar1;
  
  if (this->m_armIkInUse != '\0') {
    bVar1 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
    if (bVar1 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
    }
    bVar1 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
    if (bVar1 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
    }
    this->m_armIkInUse = '\0';
  }
  if (this->m_lookIkInUse != '\0') {
    bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar1 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    this->m_lookIkInUse = '\0';
  }
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags & 0xffffffef;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dda3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6dda3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dda44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6dda44` | **CBRANCH** | `` | `(ram, 0x6ddab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6dda58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x1000003b, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 5 | `0x6dda58` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dda60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x6dda60` | **CBRANCH** | `` | `(ram, 0x6dda7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6dda78` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x10000043, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 9 | `0x6dda78` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dda8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x1000004b, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 11 | `0x6dda8c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6dda94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x6dda94` | **CBRANCH** | `` | `(ram, 0x6ddab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ddaac` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x10000053, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 15 | `0x6ddaac` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ddab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x6ddab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ddab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6ddab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ddab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6ddab8` | **CBRANCH** | `` | `(ram, 0x6ddaec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ddac8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000005b, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x6ddac8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ddad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x6ddad0` | **CBRANCH** | `` | `(ram, 0x6ddae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ddae4` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000063, 8), (register, 0x4008, 8), (...` | Direct function call |
| 27 | `0x6ddae4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ddae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x6ddae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ddaec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6ddaec` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ddaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ddaf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 34 | `0x6ddaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 35 | `0x6ddaf4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ddaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ddb00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 33 | 358 | 325 |
| this | (register, 0x4000, 8) | ? | — | 352 | 355 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 33 | 36 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 56 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dda2c | — |
| block_1 | BlockNode | B1 | 0x6dda48 | — |
| block_2 | BlockNode | B2 | 0x6dda64 | — |
| block_3 | BlockNode | B3 | 0x6dda7c | — |
| block_4 | BlockNode | B4 | 0x6dda98 | — |
| block_5 | BlockNode | B5 | 0x6ddab0 | — |
| block_6 | BlockNode | B6 | 0x6ddab4 | — |
| block_7 | BlockNode | B7 | 0x6ddabc | — |
| block_8 | BlockNode | B8 | 0x6ddad4 | — |
| block_9 | BlockNode | B9 | 0x6ddae8 | — |
| block_10 | BlockNode | B10 | 0x6ddaec | — |
| stmt_0 | StmtNode | load | 0x6dda3c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dda3c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dda44 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6dda44 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ddab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6dda58 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x1000003b, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x6dda58 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dda60 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6dda60 | 7 |
| expr_15 | ExprNode | None (ram, 0x6dda7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6dda78 | 8 |
| expr_17 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x10000043, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x6dda78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6dda8c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x1000004b, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x6dda8c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dda94 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6dda94 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ddab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6ddaac | 14 |
| expr_29 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x10000053, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x6ddaac | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6ddab0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ddab0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6ddab4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ddab4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ddab8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6ddab8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ddaec, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6ddac8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000005b, 8), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x6ddac8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ddad0 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6ddad0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ddae8, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6ddae4 | 26 |
| expr_53 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000063, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x6ddae4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6ddae8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ddae8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6ddaec | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ddaec | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ddaec | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ddaf0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffffef, 4) | — | — |
| stmt_68 | StmtNode | store | 0x6ddaf4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ddaf4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ddaf4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6ddb00 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dda3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6dda3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 2 | 0x6dda44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6dda44 | if ((unique, 0x31500, 1)) goto (ram, 0x6ddab4, 1) |  | (ram, 0x6ddab4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6dda58 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x1000003b, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x1000003b, 8), (const, 0x0, 4), (regi... | inferred |
| 5 | 0x6dda58 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 6 | 0x6dda60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6dda60 | if ((unique, 0x31500, 1)) goto (ram, 0x6dda7c, 1) |  | (ram, 0x6dda7c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6dda78 | (ram, 0x329f30, 8)((unique, 0x10000043, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x10000043, 8), (const, 0x0, 4), (regi... | inferred |
| 9 | 0x6dda78 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 10 | 0x6dda8c | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x1000004b, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x1000004b, 8), (const, 0x1, 4), (regi... | inferred |
| 11 | 0x6dda8c | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 12 | 0x6dda94 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 13 | 0x6dda94 | if ((unique, 0x31500, 1)) goto (ram, 0x6ddab0, 1) |  | (ram, 0x6ddab0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6ddaac | (ram, 0x329f30, 8)((unique, 0x10000053, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x10000053, 8), (const, 0x1, 4), (regi... | inferred |
| 15 | 0x6ddaac | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 16 | 0x6ddab0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x6ddab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 18 | 0x6ddab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6ddab4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 20 | 0x6ddab8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6ddab8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ddaec, 1) |  | (ram, 0x6ddaec, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6ddac8 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000005b, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000005b, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6ddac8 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 24 | 0x6ddad0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x6ddad0 | if ((unique, 0x31500, 1)) goto (ram, 0x6ddae8, 1) |  | (ram, 0x6ddae8, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x6ddae4 | (ram, 0x331160, 8)((unique, 0x10000063, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000063, 8), (register, 0x4008, 8),... | inferred |
| 27 | 0x6ddae4 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 28 | 0x6ddae8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x6ddae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 30 | 0x6ddaec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6ddaec | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 32 | 0x6ddaec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6ddaf0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffffef, 4) | inferred |
| 34 | 0x6ddaf4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 35 | 0x6ddaf4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 36 | 0x6ddaf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x20, 8) | inferred |
| 37 | 0x6ddb00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6dda2c\n0x6dda44"]
    BB1["Block 1\n0x6dda48\n0x6dda60"]
    BB2["Block 2\n0x6dda64\n0x6dda78"]
    BB3["Block 3\n0x6dda7c\n0x6dda94"]
    BB4["Block 4\n0x6dda98\n0x6ddaac"]
    BB5["Block 5\n0x6ddab0\n0x6ddab0"]
    BB6["Block 6\n0x6ddab4\n0x6ddab8"]
    BB7["Block 7\n0x6ddabc\n0x6ddad0"]
    BB8["Block 8\n0x6ddad4\n0x6ddae4"]
    BB9["Block 9\n0x6ddae8\n0x6ddae8"]
    BB10["Block 10\n0x6ddaec\n0x6ddb00"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dda2c | 0x6dda44 | 0 | 2 |
| 1 | 0x6dda48 | 0x6dda60 | 1 | 2 |
| 2 | 0x6dda64 | 0x6dda78 | 1 | 1 |
| 3 | 0x6dda7c | 0x6dda94 | 2 | 2 |
| 4 | 0x6dda98 | 0x6ddaac | 1 | 1 |
| 5 | 0x6ddab0 | 0x6ddab0 | 2 | 1 |
| 6 | 0x6ddab4 | 0x6ddab8 | 2 | 2 |
| 7 | 0x6ddabc | 0x6ddad0 | 1 | 2 |
| 8 | 0x6ddad4 | 0x6ddae4 | 1 | 1 |
| 9 | 0x6ddae8 | 0x6ddae8 | 2 | 1 |
| 10 | 0x6ddaec | 0x6ddb00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6dda2c\n0x6dda47"]
    BB1["Block 1\n0x6dda48\n0x6dda63"]
    BB2["Block 2\n0x6dda64\n0x6dda7b"]
    BB3["Block 3\n0x6dda7c\n0x6dda97"]
    BB4["Block 4\n0x6dda98\n0x6ddaaf"]
    BB5["Block 5\n0x6ddab0\n0x6ddab3"]
    BB6["Block 6\n0x6ddab4\n0x6ddabb"]
    BB7["Block 7\n0x6ddabc\n0x6ddad3"]
    BB8["Block 8\n0x6ddad4\n0x6ddae7"]
    BB9["Block 9\n0x6ddae8\n0x6ddaeb"]
    BB10["Block 10\n0x6ddaec\n0x6ddb03"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dda2c | 0x6dda47 | 7 |
| 1 | 0x6dda48 | 0x6dda63 | 7 |
| 2 | 0x6dda64 | 0x6dda7b | 6 |
| 3 | 0x6dda7c | 0x6dda97 | 7 |
| 4 | 0x6dda98 | 0x6ddaaf | 6 |
| 5 | 0x6ddab0 | 0x6ddab3 | 1 |
| 6 | 0x6ddab4 | 0x6ddabb | 2 |
| 7 | 0x6ddabc | 0x6ddad3 | 6 |
| 8 | 0x6ddad4 | 0x6ddae7 | 5 |
| 9 | 0x6ddae8 | 0x6ddaeb | 1 |
| 10 | 0x6ddaec | 0x6ddb03 | 6 |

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
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortIK["AbortIK"]
    Reset_caller["Reset"]
    Reset_caller --> AbortIK
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortIK
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortIK
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortIK
    ControlGun_caller["ControlGun"]
    ControlGun_caller --> AbortIK
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> AbortIK
    AimGun_caller["AimGun"]
    AimGun_caller --> AbortIK
    ClearAnim_caller["ClearAnim"]
    ClearAnim_caller --> AbortIK
    IsArmPointing_callee["IsArmPointing"]
    AbortIK -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    AbortIK -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    AbortIK -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    AbortIK -->|"call"| AbortPointArm_callee
    IsLooking_callee["IsLooking"]
    AbortIK -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    AbortIK -->|"call"| AbortLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CTaskSimpleUseGun` | `0x6dd9b4` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `MakeAbortable` | `CTaskSimpleUseGun` | `0x6ddb04` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `ControlGun` | `CTaskSimpleUseGun` | `0x6dfb64` |
| `AbortIK` | `CTaskSimpleUseGun` | `0x331a60` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x6dff74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x6dda58` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x6dda78` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x6dda8c` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x6ddaac` | No | Yes | AbortPointArm |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x6ddac8` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x6ddae4` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949de0` | — | — | DATA | No | Yes |
| `0x331a6c` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87ed28` | — | — | INDIRECTION | No | Yes |
| `0x8eae68` | — | — | DATA | No | Yes |
| `0x6dd9e4` | CTaskSimpleUseGun::Reset | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddb98` | CTaskSimpleUseGun::MakeAbortable | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddf20` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de074` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de0fc` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de140` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deac0` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6def7c` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfbc8` | CTaskSimpleUseGun::ControlGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e057c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e089c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0a3c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dffec` | CTaskSimpleUseGun::ClearAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | WRITE | Yes | Yes |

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
