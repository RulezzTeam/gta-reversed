# Function: `ComputeFireDamage`

> **Qualified Name:** `CTaskComplexOnFire::ComputeFireDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6740` |
| **Signature** | `void ComputeFireDamage(CPed * pPed, CPedDamageResponse * damageResponse)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOnFire` |
| **Class** | `CTaskComplexOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6f6740` .. `0x6f67df` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4769
DWARF DIE: ee138e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6740
 * Qualified namespace: CTaskComplexOnFire
 * Class / struct (namespace): CTaskComplexOnFire
 * Signature: void ComputeFireDamage(CPed * pPed, CPedDamageResponse * damageResponse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: CPedDamageResponse * | CPedDamageResponse
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4769
   DWARF DIE: ee138e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskComplexOnFire::ComputeFireDamage(CPed *pPed,CPedDamageResponse *damageResponse)

{
  CEntity *pInflictor;
  CPedDamageResponseCalculator CStack_38;
  
  if (((byte)(pPed->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 3 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: float fDamage@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???] */
    if (pPed->m_pFire == (CFire *)0x0) {
      pInflictor = (CEntity *)0x0;
    }
    else {
      pInflictor = pPed->m_pFire->m_pEntityStartedFire;
    }
                    /* Begin: inline float GetTimeStep(void) */
    CPedDamageResponseCalculator::CPedDamageResponseCalculator
              (&CStack_38,pInflictor,
               (pPed->FireDamageMultiplier * 500.0 * CTimer::ms_fTimeStep) / 1000.0,
               WEAPONTYPE_FLAMETHROWER,PED_SPHERE_CHEST,false);
    CPedDamageResponseCalculator::ComputeDamageResponse(&CStack_38,pPed,damageResponse,false);
    CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_38);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f6754` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6754` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000026, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f6754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f675c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6f675c` | **CBRANCH** | `` | `(ram, 0x6f67d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f675c` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x1000007e, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x6f675c` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x6f675c` | **CAST** | `(unique, 0x1000007e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x6f6760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6f6760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f6764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x6f6764` | **CBRANCH** | `` | `(ram, 0x6f6770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6f6768` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f6768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f676c` | **BRANCH** | `` | `(ram, 0x6f6774, 1)` | Unconditional jump to target address |
| 16 | `0x6f6770` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6f6774` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f6778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6f6778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f6794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 21 | `0x6f6798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f679c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 23 | `0x6f67a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 24 | `0x6f67b0` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 25 | `0x6f67b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6f67b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f67c4` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 28 | `0x6f67c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6f67c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f67cc` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x6f67cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6f67d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6f67dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x6f67dc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| damageResponse | (register, 0x4008, 8) | ? | — | 108 | 108 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 108 | 323 | 215 |
| pInflictor | (register, 0x4008, 8) | ? | — | 95 | 184 | 89 |
| pInflictor | (register, 0x4008, 8) | ? | — | 35 | 184 | 149 |
| pInflictor | (register, 0x4008, 8) | ? | — | 139 | 184 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| damageResponse | CPedDamageResponse * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pInflictor | (register, 0x4008, 8) | 0x6f6774 | CALL@0x6f67b0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6740 | — |
| block_1 | BlockNode | B1 | 0x6f6760 | — |
| block_2 | BlockNode | B2 | 0x6f6770 | — |
| block_3 | BlockNode | B3 | 0x6f6768 | — |
| block_4 | BlockNode | B4 | 0x6f6774 | — |
| block_5 | BlockNode | B5 | 0x6f67d0 | — |
| stmt_0 | StmtNode | load | 0x6f6754 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6754 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6754 | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000026, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6754 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f675c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6f675c | 5 |
| expr_11 | ExprNode | None (ram, 0x6f67d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f675c | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000007e, 1), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f675c | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f675c | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6f6760 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6760 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6764 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6f6764 | 12 |
| expr_25 | ExprNode | None (ram, 0x6f6770, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6f6768 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6768 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f676c | 15 |
| expr_31 | ExprNode | None (ram, 0x6f6774, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6770 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6774 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f6778 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6778 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x908, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6794 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6798 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f679c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f67a0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_48 | StmtNode | call | 0x6f67b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x6f67b0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f67b4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f67c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_56 | StmtNode | assignment | 0x6f67c4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f67c8 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6f67cc | 30 |
| expr_61 | ExprNode | None (ram, 0x3299b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f67cc | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f67d0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_66 | StmtNode | return | 0x6f67dc | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f67dc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f6754 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f6754 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x64, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000026, 8), (const, 0x64, 8) | inferred |
| 3 | 0x6f6754 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8), (const, 0x2, 8) | inferred |
| 4 | 0x6f675c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6f675c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f67d0, 1) |  | (ram, 0x6f67d0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x6f675c | (unique, 0x10000023, 1) = int_right((unique, 0x1000007e, 1), (const, 0x3, 4)) | (unique, 0x10000023, 1) | (unique, 0x1000007e, 1), (const, 0x3, 4) | inferred |
| 7 | 0x6f675c | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 8 | 0x6f675c | (unique, 0x1000007e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000007e, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x6f6760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6f6760 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 11 | 0x6f6764 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f6764 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6770, 1) |  | (ram, 0x6f6770, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6f6768 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f6768 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6f676c | branch((ram, 0x6f6774, 1)) |  | (ram, 0x6f6774, 1) | inferred |
| 16 | 0x6f6770 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6f6774 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6f6778 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6f6778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x908, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x908, 8) | inferred |
| 20 | 0x6f6794 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 21 | 0x6f6798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x6f679c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 23 | 0x6f67a0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 24 | 0x6f67b0 | (ram, 0x330c00, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const, 0x25, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 25 | 0x6f67b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f, 4) | inferred |
| 26 | 0x6f67b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 27 | 0x6f67c4 | (ram, 0x31b5f0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 28 | 0x6f67c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 29 | 0x6f67c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x6f67cc | (ram, 0x3299b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3299b0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x6f67cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 32 | 0x6f67d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 33 | 0x6f67dc | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x6f67dc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6740\n0x6f675c"]
    BB1["Block 1\n0x6f6760\n0x6f6764"]
    BB2["Block 2\n0x6f6770\n0x6f6770"]
    BB3["Block 3\n0x6f6768\n0x6f676c"]
    BB4["Block 4\n0x6f6774\n0x6f67cc"]
    BB5["Block 5\n0x6f67d0\n0x6f67dc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6740 | 0x6f675c | 0 | 2 |
| 1 | 0x6f6760 | 0x6f6764 | 1 | 2 |
| 2 | 0x6f6770 | 0x6f6770 | 1 | 1 |
| 3 | 0x6f6768 | 0x6f676c | 1 | 1 |
| 4 | 0x6f6774 | 0x6f67cc | 2 | 1 |
| 5 | 0x6f67d0 | 0x6f67dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6740\n0x6f675f"]
    BB1["Block 1\n0x6f6760\n0x6f6767"]
    BB2["Block 2\n0x6f6768\n0x6f676f"]
    BB3["Block 3\n0x6f6770\n0x6f6773"]
    BB4["Block 4\n0x6f6774\n0x6f67cf"]
    BB5["Block 5\n0x6f67d0\n0x6f67df"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6740 | 0x6f675f | 8 |
| 1 | 0x6f6760 | 0x6f6767 | 2 |
| 2 | 0x6f6768 | 0x6f676f | 2 |
| 3 | 0x6f6770 | 0x6f6773 | 1 |
| 4 | 0x6f6774 | 0x6f67cf | 23 |
| 5 | 0x6f67d0 | 0x6f67df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | damageResponse | CPedDamageResponse * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeFireDamage["ComputeFireDamage"]
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ComputeFireDamage -->|"call"| CPedDamageResponseCalculator_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ComputeFireDamage -->|"call"| ComputeDamageResponse_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ComputeFireDamage -->|"call"| _CPedDamageResponseCalculator_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6f67b0` | No | Yes | CPedDamageResponseCalculator |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x6f67c4` | No | Yes | ComputeDamageResponse |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x6f67cc` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fc90` | — | — | INDIRECTION | No | Yes |
| `0x8eed10` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexOnFire`

```mermaid
classDiagram
    class CTaskComplexOnFire {
        CTaskComplex super_CTaskComplex
        CTaskComplexOnFire()
        CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9353d8`
