# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexHitByGunResponse::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2f00` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexHitByGunResponse * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexHitByGunResponse` |
| **Class** | `CTaskComplexHitByGunResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x6f2f00` .. `0x6f3027` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2301
DWARF DIE: edb2b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexHitByGunResponse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2f00
 * Qualified namespace: CTaskComplexHitByGunResponse
 * Class / struct (namespace): CTaskComplexHitByGunResponse
 * Signature: CTask * CreateFirstSubTask(CTaskComplexHitByGunResponse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexHitByGunResponse * | CTaskComplexHitByGunResponse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:2301
   DWARF DIE: edb2b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexHitByGunResponse * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexHitByGunResponse::CreateFirstSubTask(CTaskComplexHitByGunResponse *this,CPed *pPed)

{
  CTaskSimpleRunAnim *this_00;
  undefined1 *puVar1;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  switch(this->m_iHitSide) {
  case 0:
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitByGunFromFront(CTaskSimpleHitByGunFromFront
                       * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HITBYGUN_FRONT,4.0,0x198,"HitByGunFromFront",false);
    puVar1 = &CTaskSimpleHitByGunFromFront::vtable;
    break;
  case 1:
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitByGunFromLeft(CTaskSimpleHitByGunFromLeft *
                       this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HITBYGUN_LEFT,4.0,0x199,"HitByGunFromLeft",false);
    puVar1 = &CTaskSimpleHitByGunFromLeft::vtable;
    break;
  case 2:
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitByGunFromRear(CTaskSimpleHitByGunFromRear *
                       this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HITBYGUN_BACK,4.0,0x197,"HitByGunFromRear",false);
    puVar1 = &CTaskSimpleHitByGunFromRear::vtable;
    break;
  case 3:
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitByGunFromRight(CTaskSimpleHitByGunFromRight
                       * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HITBYGUN_RIGHT,4.0,0x19a,"HitByGunFromRight",false);
    puVar1 = &CTaskSimpleHitByGunFromRight::vtable;
    break;
  default:
    return (CTask *)0x0;
  }
  (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)(puVar1 + 0x10);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f2f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2f28` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x6f2f30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 4 | `0x6f2f54` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 5 | `0x6f2f54` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x85ca97, 8)` | Direct copy/assignment of a value |
| 6 | `0x6f2f5c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x931530, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f2f60` | **BRANCH** | `` | `(ram, 0x6f3010, 1)` | Unconditional jump to target address |
| 8 | `0x6f2f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 9 | `0x6f2f94` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 10 | `0x6f2f94` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x85caa9, 8)` | Direct copy/assignment of a value |
| 11 | `0x6f2f9c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9315a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f2fa0` | **BRANCH** | `` | `(ram, 0x6f3010, 1)` | Unconditional jump to target address |
| 13 | `0x6f2fa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 14 | `0x6f2fcc` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 15 | `0x6f2fcc` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x85ca86, 8)` | Direct copy/assignment of a value |
| 16 | `0x6f2fd4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9314c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f2fd8` | **BRANCH** | `` | `(ram, 0x6f3010, 1)` | Unconditional jump to target address |
| 18 | `0x6f2fe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 19 | `0x6f3004` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 20 | `0x6f3004` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x85caba, 8)` | Direct copy/assignment of a value |
| 21 | `0x6f300c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x931610, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f3010` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6f3010` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6f3010` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6f3014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 26 | `0x6f3014` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f3014` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f3014` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f3014` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f3014` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x6f301c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x6f301c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6f3024` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009c, 8)` | Return from current function |
| 34 | `0x6f3024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x6f3024` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 73 | 427 | 354 |
| this_00 | (register, 0x4000, 8) | ? | — | 114 | 427 | 313 |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 427 | 280 |
| this_00 | (register, 0x4000, 8) | ? | — | 178 | 427 | 249 |
| this_00 | (register, 0x4098, 8) | ? | — | 63 | 528 | 465 |
| puVar1 | (register, 0x4040, 8) | ? | — | 104 | 416 | 312 |
| puVar1 | (register, 0x4040, 8) | ? | — | 100 | 416 | 316 |
| puVar1 | (register, 0x4040, 8) | ? | — | 141 | 416 | 275 |
| puVar1 | (register, 0x4040, 8) | ? | — | 172 | 416 | 244 |
| puVar1 | (register, 0x4040, 8) | ? | — | 205 | 416 | 211 |
| this | (register, 0x4000, 8) | ? | — | 527 | 527 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexHitByGunResponse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this | CTaskComplexHitByGunResponse * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f3010 | PTRSUB@0x6f3014, COPY@0x6f301c |
| puVar1 | (register, 0x4040, 8) | 0x6f3010 | PTRADD@0x6f3010 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2f00 | — |
| block_1 | BlockNode | B1 | 0x6f2f64 | — |
| block_2 | BlockNode | B2 | 0x6f2fdc | — |
| block_3 | BlockNode | B3 | 0x6f2fa4 | — |
| block_4 | BlockNode | B4 | 0x6f2f6c | — |
| block_5 | BlockNode | B5 | 0x6f2f2c | — |
| block_6 | BlockNode | B6 | 0x6f3010 | — |
| stmt_0 | StmtNode | load | 0x6f2f0c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2f0c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6f2f28 | 2 |
| expr_5 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6f2f30 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6f2f54 | 4 |
| expr_9 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1c... | — | — |
| stmt_10 | StmtNode | assignment | 0x6f2f54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (const, 0x85ca97, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f2f5c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x931530, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f2f60 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f3010, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6f2f70 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f2f94 | 9 |
| expr_19 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1d... | — | — |
| stmt_20 | StmtNode | assignment | 0x6f2f94 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (const, 0x85caa9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f2f9c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9315a0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6f2fa0 | 12 |
| expr_25 | ExprNode | None (ram, 0x6f3010, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6f2fa8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6f2fcc | 14 |
| expr_29 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1e... | — | — |
| stmt_30 | StmtNode | assignment | 0x6f2fcc | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (const, 0x85ca86, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f2fd4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9314c0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f2fd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f3010, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6f2fe0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f3004 | 19 |
| expr_39 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1f... | — | — |
| stmt_40 | StmtNode | assignment | 0x6f3004 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (const, 0x85caba, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f300c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x931610, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f3010 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f3010 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x6f3010 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_50 | StmtNode | store | 0x6f3014 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f3014 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f3014 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f3014 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f3014 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f3014 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f301c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f301c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6f3024 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6f3024 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f3024 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f2f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f2f28 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 3 | 0x6f2f30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 4 | 0x6f2f54 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1c, 4), (const, 0x40800000, 4), (const, 0x198, 4), (unique, 0x10000054, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 5 | 0x6f2f54 | (unique, 0x10000054, 8) = copy((const, 0x85ca97, 8)) | (unique, 0x10000054, 8) | (const, 0x85ca97, 8) | inferred |
| 6 | 0x6f2f5c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x931530, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x931530, 8) | inferred |
| 7 | 0x6f2f60 | branch((ram, 0x6f3010, 1)) |  | (ram, 0x6f3010, 1) | inferred |
| 8 | 0x6f2f70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 9 | 0x6f2f94 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1d, 4), (const, 0x40800000, 4), (const, 0x199, 4), (unique, 0x1000005c, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 10 | 0x6f2f94 | (unique, 0x1000005c, 8) = copy((const, 0x85caa9, 8)) | (unique, 0x1000005c, 8) | (const, 0x85caa9, 8) | inferred |
| 11 | 0x6f2f9c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9315a0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9315a0, 8) | inferred |
| 12 | 0x6f2fa0 | branch((ram, 0x6f3010, 1)) |  | (ram, 0x6f3010, 1) | inferred |
| 13 | 0x6f2fa8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6f2fcc | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1e, 4), (const, 0x40800000, 4), (const, 0x197, 4), (unique, 0x1000004c, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 15 | 0x6f2fcc | (unique, 0x1000004c, 8) = copy((const, 0x85ca86, 8)) | (unique, 0x1000004c, 8) | (const, 0x85ca86, 8) | inferred |
| 16 | 0x6f2fd4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9314c0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9314c0, 8) | inferred |
| 17 | 0x6f2fd8 | branch((ram, 0x6f3010, 1)) |  | (ram, 0x6f3010, 1) | inferred |
| 18 | 0x6f2fe0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6f3004 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1f, 4), (const, 0x40800000, 4), (const, 0x19a, 4), (unique, 0x10000064, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 20 | 0x6f3004 | (unique, 0x10000064, 8) = copy((const, 0x85caba, 8)) | (unique, 0x10000064, 8) | (const, 0x85caba, 8) | inferred |
| 21 | 0x6f300c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x931610, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x931610, 8) | inferred |
| 22 | 0x6f3010 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 23 | 0x6f3010 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 24 | 0x6f3010 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 25 | 0x6f3014 | *((unique, 0x1000008c, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | exact |
| 26 | 0x6f3014 | (unique, 0x10000074, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f3014 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f3014 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f3014 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f3014 | (unique, 0x10000094, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000094, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x6f301c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x6f301c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6f3024 | return (unique, 0x1000009c, 8) |  | (const, 0x0, 8), (unique, 0x1000009c, 8) | inferred |
| 34 | 0x6f3024 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6f3024 | (unique, 0x1000009c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2f00\n0x6f2f28"]
    BB1["Block 1\n0x6f2f64\n0x6f3024"]
    BB2["Block 2\n0x6f2fdc\n0x6f300c"]
    BB3["Block 3\n0x6f2fa4\n0x6f2fd8"]
    BB4["Block 4\n0x6f2f6c\n0x6f2fa0"]
    BB5["Block 5\n0x6f2f2c\n0x6f2f60"]
    BB6["Block 6\n0x6f3010\n0x6f3024"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2f00 | 0x6f2f28 | 0 | 5 |
| 1 | 0x6f2f64 | 0x6f3024 | 1 | 0 |
| 2 | 0x6f2fdc | 0x6f300c | 1 | 1 |
| 3 | 0x6f2fa4 | 0x6f2fd8 | 1 | 1 |
| 4 | 0x6f2f6c | 0x6f2fa0 | 1 | 1 |
| 5 | 0x6f2f2c | 0x6f2f60 | 1 | 1 |
| 6 | 0x6f3010 | 0x6f3024 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2f00\n0x6f2f17"]
    BB1["Block 1\n0x6f2f18\n0x6f2f27"]
    BB2["Block 2\n0x6f2f28\n0x6f2f2b"]
    BB3["Block 3\n0x6f2f2c\n0x6f2f63"]
    BB4["Block 4\n0x6f2f64\n0x6f2f6b"]
    BB5["Block 5\n0x6f2f6c\n0x6f2fa3"]
    BB6["Block 6\n0x6f2fa4\n0x6f2fdb"]
    BB7["Block 7\n0x6f2fdc\n0x6f300f"]
    BB8["Block 8\n0x6f3010\n0x6f3017"]
    BB9["Block 9\n0x6f3018\n0x6f3027"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2f00 | 0x6f2f17 | 6 |
| 1 | 0x6f2f18 | 0x6f2f27 | 4 |
| 2 | 0x6f2f28 | 0x6f2f2b | 1 |
| 3 | 0x6f2f2c | 0x6f2f63 | 14 |
| 4 | 0x6f2f64 | 0x6f2f6b | 2 |
| 5 | 0x6f2f6c | 0x6f2fa3 | 14 |
| 6 | 0x6f2fa4 | 0x6f2fdb | 14 |
| 7 | 0x6f2fdc | 0x6f300f | 13 |
| 8 | 0x6f3010 | 0x6f3017 | 2 |
| 9 | 0x6f3018 | 0x6f3027 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 5, 4, 3, 2, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x6f2f28 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexHitByGunResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009c |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2f30` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x6f2f54` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2f70` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x6f2f94` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2fa8` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x6f2fcc` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2fe0` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x6f3004` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f910` | — | — | INDIRECTION | No | Yes |
| `0x8edfa0` | — | — | DATA | No | Yes |
| `0x934d58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitByGunResponse`

```mermaid
classDiagram
    class CTaskComplexHitByGunResponse {
        CTaskComplex super_CTaskComplex
        int m_iHitSide
        CTaskComplexHitByGunResponse()
        CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934cf0`
