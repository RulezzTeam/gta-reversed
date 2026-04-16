# Function: `~CTaskComplexSunbathe`

> **Qualified Name:** `CTaskComplexSunbathe::~CTaskComplexSunbathe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f315c` |
| **Signature** | `void ~CTaskComplexSunbathe(CTaskComplexSunbathe * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6f315c` .. `0x6f31db` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2712
DWARF DIE: edb415
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexSunbathe(CTaskComplexSunbathe * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f315c
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: void ~CTaskComplexSunbathe(CTaskComplexSunbathe * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CObject * * | CObject
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* TaskBasic.cpp:2712
   DWARF DIE: edb415
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexSunbathe(CTaskComplexSunbathe * this) */

void __thiscall CTaskComplexSunbathe::~CTaskComplexSunbathe(CTaskComplexSunbathe *this)

{
  CObject **ppAddress;
  
                    /* Begin: inline void ~CTaskComplexSunbathe(CTaskComplexSunbathe * this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSunbathe_00934d78;
  ppAddress = &this->m_pTowel;
  if (*ppAddress != (CObject *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    (*ppAddress)->ObjectCreatedBy = '\x03';
  }
  if (this->m_bBeachAnimsReferenced != false) {
    CAnimManager::RemoveAnimBlockRef(this->m_BeachAnimBlockIndex);
    this->m_bBeachAnimsReferenced = false;
  }
  if (this->m_bSunbatheAnimsReferenced != false) {
    CAnimManager::RemoveAnimBlockRef(this->m_SunbatheAnimBlockIndex);
    this->m_bSunbatheAnimsReferenced = false;
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f317c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x10000090, 8)` | Store value to memory address |
| 1 | `0x6f317c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x934d78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f317c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f317c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f317c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f317c` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 6 | `0x6f3180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 7 | `0x6f3180` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f3184` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f3184` | **CBRANCH** | `` | `(ram, 0x6f319c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f318c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 11 | `0x6f318c` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6f318c` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x6f3190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 14 | `0x6f3198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 15 | `0x6f3198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f319c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6f319c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f31a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x6f31a0` | **CBRANCH** | `` | `(ram, 0x6f31b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f31a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6f31a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f31a8` | **CALL** | `` | `(ram, 0x319de0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x6f31ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x6f31ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f31b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6f31b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f31b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x6f31b4` | **CBRANCH** | `` | `(ram, 0x6f31c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f31b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6f31b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f31bc` | **CALL** | `` | `(ram, 0x319de0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 32 | `0x6f31c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x6f31c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f31c8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 35 | `0x6f31c8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f31d8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x6f31d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a0, 8) | ? | — | 34 | 247 | 213 |
| this | (register, 0x4000, 8) | ? | — | 93 | 248 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSunbathe * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f315c | — |
| block_1 | BlockNode | B1 | 0x6f3188 | — |
| block_2 | BlockNode | B2 | 0x6f319c | — |
| block_3 | BlockNode | B3 | 0x6f31a4 | — |
| block_4 | BlockNode | B4 | 0x6f31b0 | — |
| block_5 | BlockNode | B5 | 0x6f31b8 | — |
| block_6 | BlockNode | B6 | 0x6f31c4 | — |
| stmt_0 | StmtNode | store | 0x6f317c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f317c | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x934d78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f317c | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f317c | 3 |
| expr_7 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f317c | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f317c | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000030, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f3180 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f3180 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f3184 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f3184 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f319c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f318c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f318c | 11 |
| expr_23 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f318c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f3190 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f3198 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f3198 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1a0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f319c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f319c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f31a0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6f31a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f31b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6f31a4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f31a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6f31a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x319de0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6f31ac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f31ac | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f31b0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f31b0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f31b4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6f31b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6f31c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6f31b8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f31b8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6f31bc | 31 |
| expr_63 | ExprNode | None (ram, 0x319de0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6f31c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f31c0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6f31c8 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f31c8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6f31d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6f31d8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f317c | *((unique, 0x10000088, 8)) = (unique, 0x10000090, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | exact |
| 1 | 0x6f317c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x934d78, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x934d78, 8) | inferred |
| 2 | 0x6f317c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f317c | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f317c | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f317c | (unique, 0x10000090, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000030, 8) | inferred |
| 6 | 0x6f3180 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 7 | 0x6f3180 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 8 | 0x6f3184 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f3184 | if ((unique, 0x31600, 1)) goto (ram, 0x6f319c, 1) |  | (ram, 0x6f319c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f318c | (ram, 0x32e120, 8)((unique, 0x10000098, 8), (unique, 0x100000a0, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | inferred |
| 11 | 0x6f318c | (unique, 0x10000098, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6f318c | (unique, 0x100000a0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000a0, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x6f3190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 14 | 0x6f3198 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 15 | 0x6f3198 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1a0, 8) | inferred |
| 16 | 0x6f319c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6f319c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 18 | 0x6f31a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6f31a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f31b0, 1) |  | (ram, 0x6f31b0, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6f31a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6f31a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x6f31a8 | (ram, 0x319de0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x319de0, 8), (unique, 0x48f00, 4) | inferred |
| 23 | 0x6f31ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x6f31ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 25 | 0x6f31b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6f31b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 27 | 0x6f31b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6f31b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f31c4, 1) |  | (ram, 0x6f31c4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x6f31b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6f31b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 31 | 0x6f31bc | (ram, 0x319de0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x319de0, 8), (unique, 0x48f00, 4) | inferred |
| 32 | 0x6f31c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x6f31c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 34 | 0x6f31c8 | (ram, 0x31e360, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000a8, 8) | inferred |
| 35 | 0x6f31c8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x6f31d8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6f31d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f315c\n0x6f3184"]
    BB1["Block 1\n0x6f3188\n0x6f3198"]
    BB2["Block 2\n0x6f319c\n0x6f31a0"]
    BB3["Block 3\n0x6f31a4\n0x6f31ac"]
    BB4["Block 4\n0x6f31b0\n0x6f31b4"]
    BB5["Block 5\n0x6f31b8\n0x6f31c0"]
    BB6["Block 6\n0x6f31c4\n0x6f31d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f315c | 0x6f3184 | 0 | 2 |
| 1 | 0x6f3188 | 0x6f3198 | 1 | 1 |
| 2 | 0x6f319c | 0x6f31a0 | 2 | 2 |
| 3 | 0x6f31a4 | 0x6f31ac | 1 | 1 |
| 4 | 0x6f31b0 | 0x6f31b4 | 2 | 2 |
| 5 | 0x6f31b8 | 0x6f31c0 | 1 | 1 |
| 6 | 0x6f31c4 | 0x6f31d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f315c\n0x6f3187"]
    BB1["Block 1\n0x6f3188\n0x6f319b"]
    BB2["Block 2\n0x6f319c\n0x6f31a3"]
    BB3["Block 3\n0x6f31a4\n0x6f31af"]
    BB4["Block 4\n0x6f31b0\n0x6f31b7"]
    BB5["Block 5\n0x6f31b8\n0x6f31c3"]
    BB6["Block 6\n0x6f31c4\n0x6f31db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f315c | 0x6f3187 | 11 |
| 1 | 0x6f3188 | 0x6f319b | 5 |
| 2 | 0x6f319c | 0x6f31a3 | 2 |
| 3 | 0x6f31a4 | 0x6f31af | 3 |
| 4 | 0x6f31b0 | 0x6f31b7 | 2 |
| 5 | 0x6f31b8 | 0x6f31c3 | 3 |
| 6 | 0x6f31c4 | 0x6f31db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000088, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSunbathe["~CTaskComplexSunbathe"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexSunbathe -->|"call"| CleanUpOldReference_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexSunbathe -->|"call"| RemoveAnimBlockRef_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexSunbathe -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexSunbathe -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexSunbathe -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f318c` | No | Yes | CleanUpOldReference |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6f31a8` | No | Yes | RemoveAnimBlockRef |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6f31bc` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f31c8` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f31d8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f930` | — | — | INDIRECTION | No | Yes |
| `0x8ee018` | — | — | DATA | No | Yes |
| `0x934d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
