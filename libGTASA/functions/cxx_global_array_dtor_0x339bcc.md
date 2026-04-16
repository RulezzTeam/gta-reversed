# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339bcc` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x339bcc` .. `0x339c4f` |

## Function Metadata

**Comment:**

watercannon.cpp:36
DWARF DIE: 12a8c9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339bcc
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Terminate @ 0x32e670 | CAEWaterCannonAudioEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: void * | void
 */

/* watercannon.cpp:36
   DWARF DIE: 12a8c9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~CWaterCannon(CWaterCannon * this)
                       Begin: inline void ~CAEWaterCannonAudioEntity(CAEWaterCannonAudioEntity *
                       this) */
  CWaterCannons::aCannons[2].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f870;
  CAEWaterCannonAudioEntity::Terminate(&CWaterCannons::aCannons[2].m_AEWaterCannonAudioEntity);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  CWaterCannons::aCannons[2].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&CWaterCannons::aCannons[2].m_AEWaterCannonAudioEntity.super_CAEAudioEntity.
                       ScratchSound);
  CWaterCannons::aCannons[1].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f870;
  CAEWaterCannonAudioEntity::Terminate(&CWaterCannons::aCannons[1].m_AEWaterCannonAudioEntity);
  CWaterCannons::aCannons[1].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&CWaterCannons::aCannons[1].m_AEWaterCannonAudioEntity.super_CAEAudioEntity.
                       ScratchSound);
  CWaterCannons::aCannons[0].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f870;
  CAEWaterCannonAudioEntity::Terminate(&CWaterCannons::aCannons[0].m_AEWaterCannonAudioEntity);
  CWaterCannons::aCannons[0].m_AEWaterCannonAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&CWaterCannons::aCannons[0].m_AEWaterCannonAudioEntity.super_CAEAudioEntity.
                       ScratchSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339bf4` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0x92f870, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x339bf4` | **CAST** | `(ram, 0xe213a0, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 2 | `0x339bf8` | **CALL** | `` | `(ram, 0x32e670, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 3 | `0x339bf8` | **INDIRECT** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x339bf8` | **INDIRECT** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x339bf8` | **INDIRECT** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x339bf8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x339bf8` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x339bf8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000096, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x339c0c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x339c0c` | **CAST** | `(ram, 0xe213a0, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 11 | `0x339c10` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x1000008e, 8)` | Direct function call |
| 12 | `0x339c10` | **INDIRECT** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x339c10` | **INDIRECT** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x339c10` | **INDIRECT** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x339c10` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x339c10` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000086, 8), (const, 0x2, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x339c10` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x339c10` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x339c10` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x100000fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x339c18` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0x92f870, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x339c18` | **CAST** | `(ram, 0xe20fa8, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 22 | `0x339c1c` | **CALL** | `` | `(ram, 0x32e670, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 23 | `0x339c1c` | **INDIRECT** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x339c1c` | **INDIRECT** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x339c1c` | **INDIRECT** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x339c1c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x339c1c` | **PTRADD** | `(unique, 0x100000be, 8)` | `(unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x339c1c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x100000be, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x339c24` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x339c24` | **CAST** | `(ram, 0xe20fa8, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 31 | `0x339c28` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 32 | `0x339c28` | **INDIRECT** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x339c28` | **INDIRECT** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x339c28` | **INDIRECT** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x339c28` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x339c28` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x339c28` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x339c28` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x339c28` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000010e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x339c30` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0x92f870, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x339c30` | **CAST** | `(ram, 0xe20bb0, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 42 | `0x339c34` | **CALL** | `` | `(ram, 0x32e670, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 43 | `0x339c34` | **INDIRECT** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x339c34` | **INDIRECT** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x339c34` | **INDIRECT** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x339c34` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x339c34` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x339c38` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x339c38` | **CAST** | `(ram, 0xe20bb0, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 50 | `0x339c4c` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 51 | `0x339c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x339c4c` | **INDIRECT** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x339c4c` | **COPY** | `(ram, 0xe20bb0, 8)` | `(ram, 0xe20bb0, 8)` | Direct copy/assignment of a value |
| 54 | `0x339c4c` | **INDIRECT** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x339c4c` | **COPY** | `(ram, 0xe20fa8, 8)` | `(ram, 0xe20fa8, 8)` | Direct copy/assignment of a value |
| 56 | `0x339c4c` | **INDIRECT** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x339c4c` | **COPY** | `(ram, 0xe213a0, 8)` | `(ram, 0xe213a0, 8)` | Direct copy/assignment of a value |
| 58 | `0x339c4c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x339c4c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000046, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x339c4c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x339c4c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000011e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339bcc | — |
| stmt_0 | StmtNode | assignment | 0x339bf4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0x92f870, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x339bf4 | 1 |
| expr_3 | ExprNode | (ram, 0xe213a0, 8) (unique, 0x10000146, 8) | — | — |
| stmt_4 | StmtNode | call | 0x339bf8 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e670, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x339bf8 | 3 |
| expr_7 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x339bf8 | 4 |
| expr_9 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x339bf8 | 5 |
| expr_11 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x339bf8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x339bf8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_16 | StmtNode | assignment | 0x339bf8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000096, 8), (const, 0x330, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339c0c | 9 |
| expr_19 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x339c0c | 10 |
| expr_21 | ExprNode | (ram, 0xe213a0, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_22 | StmtNode | call | 0x339c10 | 11 |
| expr_23 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x339c10 | 12 |
| expr_25 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x339c10 | 13 |
| expr_27 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x339c10 | 14 |
| expr_29 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x339c10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x339c10 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000086, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_34 | StmtNode | assignment | 0x339c10 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x330, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x339c10 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x339c10 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x100000fe, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x339c18 | 20 |
| expr_41 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0x92f870, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x339c18 | 21 |
| expr_43 | ExprNode | (ram, 0xe20fa8, 8) (unique, 0x10000156, 8) | — | — |
| stmt_44 | StmtNode | call | 0x339c1c | 22 |
| expr_45 | ExprNode | None (ram, 0x32e670, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x339c1c | 23 |
| expr_47 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x339c1c | 24 |
| expr_49 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x339c1c | 25 |
| expr_51 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x339c1c | 26 |
| expr_53 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x339c1c | 27 |
| expr_55 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_56 | StmtNode | assignment | 0x339c1c | 28 |
| expr_57 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x100000be, 8), (const, 0x330, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x339c24 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x339c24 | 30 |
| expr_61 | ExprNode | (ram, 0xe20fa8, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_62 | StmtNode | call | 0x339c28 | 31 |
| expr_63 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x339c28 | 32 |
| expr_65 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x339c28 | 33 |
| expr_67 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x339c28 | 34 |
| expr_69 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x339c28 | 35 |
| expr_71 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x339c28 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_74 | StmtNode | assignment | 0x339c28 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x330, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x339c28 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x339c28 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000010e, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x339c30 | 40 |
| expr_81 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0x92f870, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x339c30 | 41 |
| expr_83 | ExprNode | (ram, 0xe20bb0, 8) (unique, 0x10000166, 8) | — | — |
| stmt_84 | StmtNode | call | 0x339c34 | 42 |
| expr_85 | ExprNode | None (ram, 0x32e670, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x339c34 | 43 |
| expr_87 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x339c34 | 44 |
| expr_89 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x339c34 | 45 |
| expr_91 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x339c34 | 46 |
| expr_93 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x339c34 | 47 |
| expr_95 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0x330, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x339c38 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x339c38 | 49 |
| expr_99 | ExprNode | (ram, 0xe20bb0, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_100 | StmtNode | call | 0x339c4c | 50 |
| expr_101 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_102 | StmtNode | return | 0x339c4c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x339c4c | 52 |
| expr_105 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x339c4c | 53 |
| expr_107 | ExprNode | (ram, 0xe20bb0, 8) (ram, 0xe20bb0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x339c4c | 54 |
| expr_109 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x339c4c | 55 |
| expr_111 | ExprNode | (ram, 0xe20fa8, 8) (ram, 0xe20fa8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x339c4c | 56 |
| expr_113 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x339c4c | 57 |
| expr_115 | ExprNode | (ram, 0xe213a0, 8) (ram, 0xe213a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x339c4c | 58 |
| expr_117 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x339c4c | 59 |
| expr_119 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000046, 8), (const, 0x330, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x339c4c | 60 |
| expr_121 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x339c4c | 61 |
| expr_123 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000011e, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339bf4 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0x92f870, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0x92f870, 8) | inferred |
| 1 | 0x339bf4 | (ram, 0xe213a0, 8) = cast((unique, 0x10000146, 8)) | (ram, 0xe213a0, 8) | (unique, 0x10000146, 8) | inferred |
| 2 | 0x339bf8 | (ram, 0x32e670, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x32e670, 8), (unique, 0x1000007e, 8) | inferred |
| 3 | 0x339bf8 | (ram, 0xe20bb0, 8) = indirect((ram, 0xe20bb0, 8), (const, 0x2d, 4)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8), (const, 0x2d, 4) | inferred |
| 4 | 0x339bf8 | (ram, 0xe20fa8, 8) = indirect((ram, 0xe20fa8, 8), (const, 0x2d, 4)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8), (const, 0x2d, 4) | inferred |
| 5 | 0x339bf8 | (ram, 0xe213a0, 8) = indirect((ram, 0xe213a0, 8), (const, 0x2d, 4)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x339bf8 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 7 | 0x339bf8 | (unique, 0x10000096, 8) = ptradd((unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x3f8, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x3f8, 8) | inferred |
| 8 | 0x339bf8 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x330, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000096, 8), (const, 0x330, 8) | inferred |
| 9 | 0x339c0c | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 10 | 0x339c0c | (ram, 0xe213a0, 8) = cast((unique, 0x1000014e, 8)) | (ram, 0xe213a0, 8) | (unique, 0x1000014e, 8) | inferred |
| 11 | 0x339c10 | (ram, 0x326db0, 8)((unique, 0x1000008e, 8)) |  | (ram, 0x326db0, 8), (unique, 0x1000008e, 8) | inferred |
| 12 | 0x339c10 | (ram, 0xe20bb0, 8) = indirect((ram, 0xe20bb0, 8), (const, 0x42, 4)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8), (const, 0x42, 4) | inferred |
| 13 | 0x339c10 | (ram, 0xe20fa8, 8) = indirect((ram, 0xe20fa8, 8), (const, 0x42, 4)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8), (const, 0x42, 4) | inferred |
| 14 | 0x339c10 | (ram, 0xe213a0, 8) = indirect((ram, 0xe213a0, 8), (const, 0x42, 4)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8), (const, 0x42, 4) | inferred |
| 15 | 0x339c10 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 16 | 0x339c10 | (unique, 0x100000a6, 8) = ptradd((unique, 0x10000086, 8), (const, 0x2, 8), (const, 0x3f8, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000086, 8), (const, 0x2, 8), (const, 0x3f8, 8) | inferred |
| 17 | 0x339c10 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x330, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x330, 8) | inferred |
| 18 | 0x339c10 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 19 | 0x339c10 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x10, 8)) | (unique, 0x1000008e, 8) | (unique, 0x100000fe, 8), (const, 0x10, 8) | inferred |
| 20 | 0x339c18 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0x92f870, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0x92f870, 8) | inferred |
| 21 | 0x339c18 | (ram, 0xe20fa8, 8) = cast((unique, 0x10000156, 8)) | (ram, 0xe20fa8, 8) | (unique, 0x10000156, 8) | inferred |
| 22 | 0x339c1c | (ram, 0x32e670, 8)((unique, 0x1000005e, 8)) |  | (ram, 0x32e670, 8), (unique, 0x1000005e, 8) | inferred |
| 23 | 0x339c1c | (ram, 0xe20bb0, 8) = indirect((ram, 0xe20bb0, 8), (const, 0x4d, 4)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8), (const, 0x4d, 4) | inferred |
| 24 | 0x339c1c | (ram, 0xe20fa8, 8) = indirect((ram, 0xe20fa8, 8), (const, 0x4d, 4)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8), (const, 0x4d, 4) | inferred |
| 25 | 0x339c1c | (ram, 0xe213a0, 8) = indirect((ram, 0xe213a0, 8), (const, 0x4d, 4)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8), (const, 0x4d, 4) | inferred |
| 26 | 0x339c1c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 27 | 0x339c1c | (unique, 0x100000be, 8) = ptradd((unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x3f8, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x3f8, 8) | inferred |
| 28 | 0x339c1c | (unique, 0x1000005e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x330, 8)) | (unique, 0x1000005e, 8) | (unique, 0x100000be, 8), (const, 0x330, 8) | inferred |
| 29 | 0x339c24 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 30 | 0x339c24 | (ram, 0xe20fa8, 8) = cast((unique, 0x1000015e, 8)) | (ram, 0xe20fa8, 8) | (unique, 0x1000015e, 8) | inferred |
| 31 | 0x339c28 | (ram, 0x326db0, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x326db0, 8), (unique, 0x1000006e, 8) | inferred |
| 32 | 0x339c28 | (ram, 0xe20bb0, 8) = indirect((ram, 0xe20bb0, 8), (const, 0x58, 4)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8), (const, 0x58, 4) | inferred |
| 33 | 0x339c28 | (ram, 0xe20fa8, 8) = indirect((ram, 0xe20fa8, 8), (const, 0x58, 4)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8), (const, 0x58, 4) | inferred |
| 34 | 0x339c28 | (ram, 0xe213a0, 8) = indirect((ram, 0xe213a0, 8), (const, 0x58, 4)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8), (const, 0x58, 4) | inferred |
| 35 | 0x339c28 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 36 | 0x339c28 | (unique, 0x100000ce, 8) = ptradd((unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x3f8, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x3f8, 8) | inferred |
| 37 | 0x339c28 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x330, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x330, 8) | inferred |
| 38 | 0x339c28 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 39 | 0x339c28 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x10, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000010e, 8), (const, 0x10, 8) | inferred |
| 40 | 0x339c30 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0x92f870, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0x92f870, 8) | inferred |
| 41 | 0x339c30 | (ram, 0xe20bb0, 8) = cast((unique, 0x10000166, 8)) | (ram, 0xe20bb0, 8) | (unique, 0x10000166, 8) | inferred |
| 42 | 0x339c34 | (ram, 0x32e670, 8)((unique, 0x1000003e, 8)) |  | (ram, 0x32e670, 8), (unique, 0x1000003e, 8) | inferred |
| 43 | 0x339c34 | (ram, 0xe20bb0, 8) = indirect((ram, 0xe20bb0, 8), (const, 0x63, 4)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8), (const, 0x63, 4) | inferred |
| 44 | 0x339c34 | (ram, 0xe20fa8, 8) = indirect((ram, 0xe20fa8, 8), (const, 0x63, 4)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8), (const, 0x63, 4) | inferred |
| 45 | 0x339c34 | (ram, 0xe213a0, 8) = indirect((ram, 0xe213a0, 8), (const, 0x63, 4)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8), (const, 0x63, 4) | inferred |
| 46 | 0x339c34 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 47 | 0x339c34 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x330, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0x330, 8) | inferred |
| 48 | 0x339c38 | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 49 | 0x339c38 | (ram, 0xe20bb0, 8) = cast((unique, 0x1000016e, 8)) | (ram, 0xe20bb0, 8) | (unique, 0x1000016e, 8) | inferred |
| 50 | 0x339c4c | (ram, 0x326db0, 8)((unique, 0x1000004e, 8)) |  | (ram, 0x326db0, 8), (unique, 0x1000004e, 8) | inferred |
| 51 | 0x339c4c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x339c4c | (ram, 0xe20bb0, 8) = indirect((ram, 0xe20bb0, 8), (const, 0x7c, 4)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8), (const, 0x7c, 4) | inferred |
| 53 | 0x339c4c | (ram, 0xe20bb0, 8) = copy((ram, 0xe20bb0, 8)) | (ram, 0xe20bb0, 8) | (ram, 0xe20bb0, 8) | inferred |
| 54 | 0x339c4c | (ram, 0xe20fa8, 8) = indirect((ram, 0xe20fa8, 8), (const, 0x7c, 4)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8), (const, 0x7c, 4) | inferred |
| 55 | 0x339c4c | (ram, 0xe20fa8, 8) = copy((ram, 0xe20fa8, 8)) | (ram, 0xe20fa8, 8) | (ram, 0xe20fa8, 8) | inferred |
| 56 | 0x339c4c | (ram, 0xe213a0, 8) = indirect((ram, 0xe213a0, 8), (const, 0x7c, 4)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8), (const, 0x7c, 4) | inferred |
| 57 | 0x339c4c | (ram, 0xe213a0, 8) = copy((ram, 0xe213a0, 8)) | (ram, 0xe213a0, 8) | (ram, 0xe213a0, 8) | inferred |
| 58 | 0x339c4c | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 59 | 0x339c4c | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x330, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000046, 8), (const, 0x330, 8) | inferred |
| 60 | 0x339c4c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 61 | 0x339c4c | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x10, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000011e, 8), (const, 0x10, 8) | inferred |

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
    BB0["Block 0\n0x339bcc\n0x339c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339bcc | 0x339c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339bcc\n0x339c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339bcc | 0x339c4f | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e670, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x32e670, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x32e670, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    Terminate_callee["Terminate"]
    __cxx_global_array_dtor -->|"call"| Terminate_callee
    _CAESound_callee["~CAESound"]
    __cxx_global_array_dtor -->|"call"| _CAESound_callee
    Terminate_callee["Terminate"]
    __cxx_global_array_dtor -->|"call"| Terminate_callee
    _CAESound_callee["~CAESound"]
    __cxx_global_array_dtor -->|"call"| _CAESound_callee
    Terminate_callee["Terminate"]
    __cxx_global_array_dtor -->|"call"| Terminate_callee
    _CAESound_callee["~CAESound"]
    __cxx_global_array_dtor -->|"call"| _CAESound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Terminate` | `CAEWaterCannonAudioEntity` | `0x32e670` | `0x339bf8` | No | Yes | Terminate |
| `~CAESound` | `CAESound` | `0x326db0` | `0x339c10` | No | Yes | ~CAESound |
| `Terminate` | `CAEWaterCannonAudioEntity` | `0x32e670` | `0x339c1c` | No | Yes | Terminate |
| `~CAESound` | `CAESound` | `0x326db0` | `0x339c28` | No | Yes | ~CAESound |
| `Terminate` | `CAEWaterCannonAudioEntity` | `0x32e670` | `0x339c34` | No | Yes | Terminate |
| `~CAESound` | `CAESound` | `0x326db0` | `0x339c4c` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866cc0` | — | — | INDIRECTION | No | Yes |
| `0x90d348` | — | — | DATA | No | Yes |
| `0x339c68` | _GLOBAL__sub_I_watercannon.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
