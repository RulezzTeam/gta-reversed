# Function: `Clone`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8f84` |
| **Signature** | `CTask * Clone(CTaskSimpleRunNamedAnim * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6d8f84` .. `0x6d8fe7` |

## Function Metadata

**Comment:**

TaskAnims.h:181
DWARF DIE: e8c1f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleRunNamedAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8f84
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: CTask * Clone(CTaskSimpleRunNamedAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x331540 | CTaskSimpleRunNamedAnim
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: byte | byte
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* TaskAnims.h:181
   DWARF DIE: e8c1f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleRunNamedAnim * this) */

CTask * __thiscall CTaskSimpleRunNamedAnim::Clone(CTaskSimpleRunNamedAnim *this)

{
  byte bVar1;
  CTaskSimpleRunNamedAnim *this_00;
  
  this_00 = CTask::operator_new(0x78);
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  CTaskSimpleRunNamedAnim
            (this_00,&(this->super_CTaskSimpleAnim).field_0x19,this->m_animGroupName,this->m_flags,
             this->m_fBlendDelta,this->m_iTime,(bool)(bVar1 >> 1 & 1),(bool)(bVar1 >> 4 & 1),
             (bool)(bVar1 >> 5 & 1),(bool)(bVar1 >> 2 & 1));
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 1 | `0x6d8fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6d8fa0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d8fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d8fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6d8fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d8fa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6d8fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d8fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6d8fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d8fb0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d8fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000072, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d8fb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d8fb8` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x6d8fb8` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x6d8fbc` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x6d8fbc` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x6d8fc0` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x6d8fc0` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x6d8fc4` | **INT_RIGHT** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x6d8fc4` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000027, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x6d8fd0` | **CALL** | `` | `(ram, 0x331540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 22 | `0x6d8fd0` | **CAST** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000042, 1)` | Type cast without changing bit representation |
| 23 | `0x6d8fd0` | **CAST** | `(unique, 0x1000009b, 1)` | `(unique, 0x10000044, 1)` | Type cast without changing bit representation |
| 24 | `0x6d8fd0` | **CAST** | `(unique, 0x1000009c, 1)` | `(unique, 0x10000046, 1)` | Type cast without changing bit representation |
| 25 | `0x6d8fd0` | **CAST** | `(unique, 0x1000009d, 1)` | `(unique, 0x10000048, 1)` | Type cast without changing bit representation |
| 26 | `0x6d8fd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x6d8fe4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009e, 8)` | Return from current function |
| 28 | `0x6d8fe4` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 220 | 227 | 7 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 181 | 154 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 93 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunNamedAnim * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8f84 | — |
| stmt_0 | StmtNode | call | 0x6d8f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d8fa0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d8fa0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8fa0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d8fa4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d8fa4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d8fa8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d8fa8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d8fac | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d8fac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d8fb0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d8fb0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000072, 8), (const, 0x19, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d8fb4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8fb8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8fb8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8fbc | 15 |
| expr_31 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d8fbc | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d8fc0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d8fc0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000046, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d8fc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d8fc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000027, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6d8fd0 | 21 |
| expr_43 | ExprNode | None (ram, 0x331540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d8fd0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000042, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8fd0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x10000044, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d8fd0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x10000046, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d8fd0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x10000048, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d8fd4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6d8fe4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d8fe4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8f9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 1 | 0x6d8fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6d8fa0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d8fa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d8fa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6d8fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 6 | 0x6d8fa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6d8fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 8 | 0x6d8fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6d8fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 10 | 0x6d8fb0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d8fb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x19, 8)) | (unique, 0x23700, 8) | (unique, 0x10000072, 8), (const, 0x19, 8) | inferred |
| 12 | 0x6d8fb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 13 | 0x6d8fb8 | (unique, 0x1000002c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 14 | 0x6d8fb8 | (unique, 0x10000042, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x10000042, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 15 | 0x6d8fbc | (unique, 0x1000001e, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 16 | 0x6d8fbc | (unique, 0x10000044, 1) = int_and((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x10000044, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 17 | 0x6d8fc0 | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 18 | 0x6d8fc0 | (unique, 0x10000046, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 19 | 0x6d8fc4 | (unique, 0x10000027, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 20 | 0x6d8fc4 | (unique, 0x10000048, 1) = int_and((unique, 0x10000027, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000027, 1), (const, 0x1, 1) | inferred |
| 21 | 0x6d8fd0 | (ram, 0x331540, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (unique, 0x48f00, 4), (unique, 0x1000009a, 1), (unique, 0x1000009b, 1), (unique, 0x1000009c, 1), (unique, 0x1000009d, 1)) |  | (ram, 0x331540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 22 | 0x6d8fd0 | (unique, 0x1000009a, 1) = cast((unique, 0x10000042, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000042, 1) | inferred |
| 23 | 0x6d8fd0 | (unique, 0x1000009b, 1) = cast((unique, 0x10000044, 1)) | (unique, 0x1000009b, 1) | (unique, 0x10000044, 1) | inferred |
| 24 | 0x6d8fd0 | (unique, 0x1000009c, 1) = cast((unique, 0x10000046, 1)) | (unique, 0x1000009c, 1) | (unique, 0x10000046, 1) | inferred |
| 25 | 0x6d8fd0 | (unique, 0x1000009d, 1) = cast((unique, 0x10000048, 1)) | (unique, 0x1000009d, 1) | (unique, 0x10000048, 1) | inferred |
| 26 | 0x6d8fd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x6d8fe4 | return (unique, 0x1000009e, 8) |  | (const, 0x0, 8), (unique, 0x1000009e, 8) | inferred |
| 28 | 0x6d8fe4 | (unique, 0x1000009e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8f84\n0x6d8fe4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8f84 | 0x6d8fe4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8f84\n0x6d8fe7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8f84 | 0x6d8fe7 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunNamedAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331540, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009e |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    Clone -->|"call"| CTaskSimpleRunNamedAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6d8f9c` | No | Yes | operator_new |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x331540` | `0x6d8fd0` | No | Yes | CTaskSimpleRunNamedAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eba0` | — | — | INDIRECTION | No | Yes |
| `0x8ea728` | — | — | DATA | No | Yes |
| `0x933600` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`
