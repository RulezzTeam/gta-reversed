# Function: `IsVehicleNormal`

> **Qualified Name:** `CVehicle::IsVehicleNormal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a93c8` |
| **Signature** | `bool IsVehicleNormal(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7a93c8` .. `0x7a940f` |

## Function Metadata

**Comment:**

Vehicle.cpp:3244
DWARF DIE: 11c30b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsVehicleNormal(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a93c8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool IsVehicleNormal(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3244
   DWARF DIE: 11c30b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsVehicleNormal(CVehicle * this) */

bool __thiscall CVehicle::IsVehicleNormal(CVehicle *this)

{
                    /* Unresolved local var: bool bResult@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  if (((this->pDriver != (CPed *)0x0) && (this->m_nNumPassengers == '\0')) &&
     (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28)) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    return *(char *)((long)&CModelInfo::ms_modelInfoPtrs
                            [(this->super_CPhysical).super_CEntity.m_nModelIndex][1].m_pColModel + 5
                    ) != -1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a93c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a93c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a93cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7a93cc` | **CBRANCH** | `` | `(ram, 0x7a93e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a93d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7a93d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a93d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7a93d4` | **CBRANCH** | `` | `(ram, 0x7a93e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a93d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x7a93d8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a93d8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a93d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a93dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000092, 1), (const, 0xf8, 1)` | Bitwise AND |
| 13 | `0x7a93dc` | **CAST** | `(unique, 0x10000092, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x7a93e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 15 | `0x7a93e4` | **CBRANCH** | `` | `(ram, 0x7a93f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a93ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x7a93ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7a93f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x7a93f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7a93f4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a93f4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a93f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a93fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x7a93fc` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a93fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7a9400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x7a9400` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7a9400` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a9400` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x5, 8)` | Integer addition |
| 30 | `0x7a9400` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 31 | `0x7a9400` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 32 | `0x7a9404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 33 | `0x7a940c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x7a940c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 94 | 98 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a93c8 | — |
| block_1 | BlockNode | B1 | 0x7a93d0 | — |
| block_2 | BlockNode | B2 | 0x7a93d8 | — |
| block_3 | BlockNode | B3 | 0x7a93f0 | — |
| block_4 | BlockNode | B4 | 0x7a93e8 | — |
| stmt_0 | StmtNode | load | 0x7a93c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a93c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a93cc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a93cc | 3 |
| expr_7 | ExprNode | None (ram, 0x7a93e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a93d0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a93d0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a93d4 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7a93d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x7a93e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7a93d8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a93d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a93d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a93d8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (const, 0x5a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a93dc | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000092, 1), (const, 0xf8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a93dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a93e0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7a93e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a93f0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x7a93ec | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a93ec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7a93f4 | 18 |
| expr_37 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a93f4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a93f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a93f4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a93f4 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005a, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7a93fc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a93fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a93fc | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x7a9400 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a9400 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a9400 | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a9400 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a9400 | 30 |
| expr_61 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000072, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a9400 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a9404 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_66 | StmtNode | return | 0x7a940c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a940c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a93c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a93c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7a93cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a93cc | if ((unique, 0x31600, 1)) goto (ram, 0x7a93e8, 1) |  | (ram, 0x7a93e8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a93d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7a93d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 6 | 0x7a93d4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7a93d4 | if ((unique, 0x31300, 1)) goto (ram, 0x7a93e8, 1) |  | (ram, 0x7a93e8, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x7a93d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x7a93d8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a93d8 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a93d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (const, 0x5a, 8) | inferred |
| 12 | 0x7a93dc | (unique, 0x24300, 1) = int_and((unique, 0x10000092, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000092, 1), (const, 0xf8, 1) | inferred |
| 13 | 0x7a93dc | (unique, 0x10000092, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000092, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7a93e0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 15 | 0x7a93e4 | if ((register, 0x108, 1)) goto (ram, 0x7a93f0, 1) |  | (ram, 0x7a93f0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7a93ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x7a93ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7a93f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x7a93f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x7a93f4 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a93f4 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a93f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005a, 8), (const, 0x32, 8) | inferred |
| 23 | 0x7a93fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x7a93fc | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 25 | 0x7a93fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7a9400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x7a9400 | (unique, 0x1000006a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 28 | 0x7a9400 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x30, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x30, 8) | inferred |
| 29 | 0x7a9400 | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x5, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x5, 8) | exact |
| 30 | 0x7a9400 | (unique, 0x10000093, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000072, 8) | inferred |
| 31 | 0x7a9400 | (unique, 0xbc00, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009b, 8) | inferred |
| 32 | 0x7a9404 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 33 | 0x7a940c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x7a940c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a93c8\n0x7a93cc"]
    BB1["Block 1\n0x7a93d0\n0x7a93d4"]
    BB2["Block 2\n0x7a93d8\n0x7a93e4"]
    BB3["Block 3\n0x7a93f0\n0x7a940c"]
    BB4["Block 4\n0x7a93e8\n0x7a93ec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a93c8 | 0x7a93cc | 0 | 2 |
| 1 | 0x7a93d0 | 0x7a93d4 | 1 | 2 |
| 2 | 0x7a93d8 | 0x7a93e4 | 1 | 2 |
| 3 | 0x7a93f0 | 0x7a940c | 1 | 0 |
| 4 | 0x7a93e8 | 0x7a93ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a93c8\n0x7a93cf"]
    BB1["Block 1\n0x7a93d0\n0x7a93d7"]
    BB2["Block 2\n0x7a93d8\n0x7a93e7"]
    BB3["Block 3\n0x7a93e8\n0x7a93ef"]
    BB4["Block 4\n0x7a93f0\n0x7a940f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a93c8 | 0x7a93cf | 2 |
| 1 | 0x7a93d0 | 0x7a93d7 | 2 |
| 2 | 0x7a93d8 | 0x7a93e7 | 4 |
| 3 | 0x7a93e8 | 0x7a93ef | 2 |
| 4 | 0x7a93f0 | 0x7a940f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885958` | — | — | INDIRECTION | No | Yes |
| `0x906dc8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
