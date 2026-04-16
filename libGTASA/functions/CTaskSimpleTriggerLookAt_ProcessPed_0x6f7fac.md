# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7fac` |
| **Signature** | `bool ProcessPed(CTaskSimpleTriggerLookAt * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f7fac` .. `0x6f801f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5694
DWARF DIE: ee30f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleTriggerLookAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7fac
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: bool ProcessPed(CTaskSimpleTriggerLookAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5694
   DWARF DIE: ee30f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleTriggerLookAt * this, CPed * pPed) */

bool __thiscall CTaskSimpleTriggerLookAt::ProcessPed(CTaskSimpleTriggerLookAt *this,CPed *pPed)

{
  if ((this->m_nonNullEntity != '\0') && (this->m_pEntity == (CEntity *)0x0)) {
    return true;
  }
  IKChainManager_c::LookAt
            (&g_ikChainMan,"TaskTriggerLookAt",pPed,this->m_pEntity,this->m_time,
             this->m_offsetBoneTag,&this->m_offsetPos,this->m_useTorso,this->m_speed,
             this->m_blendTime,(int)this->m_priority,'\0');
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f7fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7fb0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f7fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f7fb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x6f7fb8` | **CBRANCH** | `` | `(ram, 0x6f7fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f7fbc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6f7fbc` | **CBRANCH** | `` | `(ram, 0x6f7fc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f7fc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x6f7fc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x6f7fd4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6f7fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f7fd8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x6f7fd8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 14 | `0x6f7fd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f7fd8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f7fdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6f7fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f7fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6f7fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f7fe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6f7fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f7fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f7ff0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6f800c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000033, 8), (unique, 0x1000002b, 8),...` | Direct function call |
| 25 | `0x6f800c` | **COPY** | `(unique, 0x1000002b, 8)` | `(const, 0x85f167, 8)` | Direct copy/assignment of a value |
| 26 | `0x6f800c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f801c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x6f801c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 78 | 78 | 0 |
| this | (register, 0x4000, 8) | ? | — | 148 | 156 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleTriggerLookAt * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7fac | — |
| block_1 | BlockNode | B1 | 0x6f7fbc | — |
| block_2 | BlockNode | B2 | 0x6f7fc8 | — |
| block_3 | BlockNode | B3 | 0x6f7fc0 | — |
| stmt_0 | StmtNode | load | 0x6f7fac | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7fac | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f7fb0 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f7fb0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7fb8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6f7fb8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f7fc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7fbc | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f7fbc | 7 |
| expr_15 | ExprNode | None (ram, 0x6f7fc8, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | return | 0x6f7fc4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7fc4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f7fd4 | 10 |
| expr_21 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f7fd4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f7fd8 | 12 |
| expr_25 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f7fd8 | 13 |
| expr_27 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f7fd8 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7fd8 | 15 |
| expr_31 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f7fdc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f7fdc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f7fe0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f7fe0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f7fe4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7fe4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f7fe8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f7ff0 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6f800c | 24 |
| expr_49 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000033, 8), (unique, 0x1000002b, 8), (r... | — | — |
| stmt_50 | StmtNode | assignment | 0x6f800c | 25 |
| expr_51 | ExprNode | (unique, 0x1000002b, 8) (const, 0x85f167, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f800c | 26 |
| expr_53 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6f801c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f801c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7fac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f7fac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x6f7fb0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f7fb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f7fb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6f7fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f7fc8, 1) |  | (ram, 0x6f7fc8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6f7fbc | (unique, 0x31400, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f7fbc | if ((unique, 0x31400, 1)) goto (ram, 0x6f7fc8, 1) |  | (ram, 0x6f7fc8, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x6f7fc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x6f7fc4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x6f7fd4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6f7fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 12 | 0x6f7fd8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x6f7fd8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 14 | 0x6f7fd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6f7fd8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x6f7fdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6f7fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6f7fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6f7fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 20 | 0x6f7fe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6f7fe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x6f7fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6f7ff0 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 24 | 0x6f800c | (ram, 0x31ff90, 8)((unique, 0x10000033, 8), (unique, 0x1000002b, 8), (register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x23700, 8), (unique, 0x4a100, 1), (register, 0x5000, 4), (unique, 0x48f00, 4), (register, 0x4050, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000033, 8), (unique, 0x1000002b, 8... | inferred |
| 25 | 0x6f800c | (unique, 0x1000002b, 8) = copy((const, 0x85f167, 8)) | (unique, 0x1000002b, 8) | (const, 0x85f167, 8) | inferred |
| 26 | 0x6f800c | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 27 | 0x6f801c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x6f801c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7fac\n0x6f7fb8"]
    BB1["Block 1\n0x6f7fbc\n0x6f7fbc"]
    BB2["Block 2\n0x6f7fc8\n0x6f801c"]
    BB3["Block 3\n0x6f7fc0\n0x6f7fc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7fac | 0x6f7fb8 | 0 | 2 |
| 1 | 0x6f7fbc | 0x6f7fbc | 1 | 2 |
| 2 | 0x6f7fc8 | 0x6f801c | 2 | 0 |
| 3 | 0x6f7fc0 | 0x6f7fc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7fac\n0x6f7fbb"]
    BB1["Block 1\n0x6f7fbc\n0x6f7fbf"]
    BB2["Block 2\n0x6f7fc0\n0x6f7fc7"]
    BB3["Block 3\n0x6f7fc8\n0x6f801f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7fac | 0x6f7fbb | 4 |
| 1 | 0x6f7fbc | 0x6f7fbf | 1 |
| 2 | 0x6f7fc0 | 0x6f7fc7 | 2 |
| 3 | 0x6f7fc8 | 0x6f801f | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleTriggerLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    LookAt_callee["LookAt"]
    ProcessPed -->|"call"| LookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6f800c` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fdf8` | — | — | INDIRECTION | No | Yes |
| `0x8ef308` | — | — | DATA | No | Yes |
| `0x9356c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTriggerLookAt`

```mermaid
classDiagram
    class CTaskSimpleTriggerLookAt {
        CTaskSimple super_CTaskSimple
        CEntity * m_pEntity
        int32 m_time
        int32 m_offsetBoneTag
        RwV3d m_offsetPos
        CreateTask()
        CTaskSimpleTriggerLookAt()
        CreateTask()
        CTaskSimpleTriggerLookAt()
        virtual ~CTaskSimpleTriggerLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935670`
