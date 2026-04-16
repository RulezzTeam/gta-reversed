# Function: `UpdateClumpAlpha`

> **Qualified Name:** `CVehicle::UpdateClumpAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7adb48` |
| **Signature** | `void UpdateClumpAlpha(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7adb48` .. `0x7adba3` |

## Function Metadata

**Comment:**

Vehicle.cpp:5494
DWARF DIE: 11c93b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateClumpAlpha(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7adb48
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateClumpAlpha(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClumpAlpha @ 0x3244b0 | CVisibilityPlugins
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:5494
   DWARF DIE: 11c93b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateClumpAlpha(CVehicle * this) */

void __thiscall CVehicle::UpdateClumpAlpha(CVehicle *this)

{
  uint alpha;
  
                    /* Unresolved local var: int32 alpha@[???] */
  alpha = CVisibilityPlugins::GetClumpAlpha
                    ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  if (((byte)(this->m_nVehicleFlags).field_0x2 >> 2 & 1) == 0) {
    if (((int)alpha < 0xff) && (alpha = alpha + 0x10, 0xfe < (int)alpha)) {
      alpha = 0xff;
    }
  }
  else {
    alpha = alpha - 8 & ((int)(alpha - 8) >> 0x1f ^ 0xffffffffU);
  }
  CVisibilityPlugins::SetClumpAlpha
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7adb58` | **LOAD** | `(unique, 0x1000008a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7adb58` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7adb58` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7adb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7adb58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 5 | `0x7adb5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7adb60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7adb60` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7adb60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000032, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7adb68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x7adb68` | **CBRANCH** | `` | `(ram, 0x7adb88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7adb68` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x10000092, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7adb68` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x7adb68` | **CAST** | `(unique, 0x10000092, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x7adb70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000097, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 15 | `0x7adb70` | **CBRANCH** | `` | `(ram, 0x7adb90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7adb70` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 17 | `0x7adb74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x7adb80` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfe, 4), (unique, 0x1000009b, 4)` | Signed integer less-than (<) |
| 19 | `0x7adb80` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7adb80` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 21 | `0x7adb80` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 22 | `0x7adb88` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer subtraction |
| 23 | `0x7adb8c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000093, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 24 | `0x7adb8c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 25 | `0x7adb8c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 26 | `0x7adb8c` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 27 | `0x7adb90` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7adb90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (unique, 0x2b900, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7adb90` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7adb90` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7adb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7adb90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 33 | `0x7adba0` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (register, 0x4040, 4)` | Direct function call |
| 34 | `0x7adba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 192 | 196 | 4 |
| alpha | (unique, 0x22f00, 4) | ? | — | 47 | 209 | 162 |
| alpha | (unique, 0x2b900, 4) | ? | — | 89 | 178 | 89 |
| alpha | (unique, 0x3b200, 4) | ? | — | 67 | 178 | 111 |
| alpha | (register, 0x4000, 4) | ? | — | 20 | 208 | 188 |
| alpha | (register, 0x4040, 4) | ? | — | 82 | 178 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| alpha | (register, 0x4040, 4) | 0x7adb90 | CALL@0x7adba0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7adb48 | — |
| block_1 | BlockNode | B1 | 0x7adb88 | — |
| block_2 | BlockNode | B2 | 0x7adb6c | — |
| block_3 | BlockNode | B3 | 0x7adb74 | — |
| block_4 | BlockNode | B4 | 0x7adb80 | — |
| block_5 | BlockNode | B5 | 0x7adb90 | — |
| stmt_0 | StmtNode | load | 0x7adb58 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7adb58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7adb58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7adb58 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7adb58 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7adb5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3244b0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7adb60 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7adb60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7adb60 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000032, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7adb68 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001f, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7adb68 | 10 |
| expr_21 | ExprNode | None (ram, 0x7adb88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7adb68 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x10000092, 1), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7adb68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7adb68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7adb70 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000097, 4), (const, 0xff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7adb70 | 15 |
| expr_31 | ExprNode | None (ram, 0x7adb90, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7adb70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000097, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7adb74 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7adb80 | 18 |
| expr_37 | ExprNode | (unique, 0x3d00, 1) (const, 0xfe, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7adb80 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7adb80 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7adb80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7adb88 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7adb8c | 23 |
| expr_47 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000093, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7adb8c | 24 |
| expr_49 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7adb8c | 25 |
| expr_51 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7adb8c | 26 |
| expr_53 | ExprNode | (unique, 0x10000093, 4) (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7adb90 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7adb90 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (unique, 0x2b900, 4), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x7adb90 | 29 |
| expr_59 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7adb90 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7adb90 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7adb90 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7adba0 | 33 |
| expr_67 | ExprNode | None (ram, 0x320650, 8), (register, 0x4000, 8), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | return | 0x7adba0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7adb58 | (unique, 0x1000008a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7adb58 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7adb58 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7adb58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7adb58 | (register, 0x4000, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x4000, 8) | (unique, 0x1000008a, 8) | inferred |
| 5 | 0x7adb5c | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7adb60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7adb60 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 8 | 0x7adb60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000032, 8), (const, 0x2, 8) | inferred |
| 9 | 0x7adb68 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001f, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7adb68 | if ((unique, 0x30c00, 1)) goto (ram, 0x7adb88, 1) |  | (ram, 0x7adb88, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x7adb68 | (unique, 0x1000001e, 1) = int_right((unique, 0x10000092, 1), (const, 0x2, 4)) | (unique, 0x1000001e, 1) | (unique, 0x10000092, 1), (const, 0x2, 4) | inferred |
| 12 | 0x7adb68 | (unique, 0x1000001f, 1) = int_and((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x1000001f, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 13 | 0x7adb68 | (unique, 0x10000092, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000092, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7adb70 | (unique, 0x2800, 1) = int_sless((unique, 0x10000097, 4), (const, 0xff, 4)) | (unique, 0x2800, 1) | (unique, 0x10000097, 4), (const, 0xff, 4) | inferred |
| 15 | 0x7adb70 | if ((unique, 0x2800, 1)) goto (ram, 0x7adb90, 1) |  | (ram, 0x7adb90, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x7adb70 | (unique, 0x10000097, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000097, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x7adb74 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 18 | 0x7adb80 | (unique, 0x3d00, 1) = int_sless((const, 0xfe, 4), (unique, 0x1000009b, 4)) | (unique, 0x3d00, 1) | (const, 0xfe, 4), (unique, 0x1000009b, 4) | inferred |
| 19 | 0x7adb80 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 20 | 0x7adb80 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 21 | 0x7adb80 | (unique, 0x1000009b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000009b, 4) | (unique, 0x22f00, 4) | inferred |
| 22 | 0x7adb88 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 23 | 0x7adb8c | (unique, 0x8100, 4) = int_sright((unique, 0x10000093, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000093, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x7adb8c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x7adb8c | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 26 | 0x7adb8c | (unique, 0x10000093, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000093, 4) | (unique, 0x78c00, 4) | inferred |
| 27 | 0x7adb90 | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7adb90 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (unique, 0x2b900, 4), (unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (unique, 0x2b900, 4), (unique, 0x22f00, 4), ... | inferred |
| 29 | 0x7adb90 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7adb90 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7adb90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x20, 8) | inferred |
| 32 | 0x7adb90 | (register, 0x4000, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8) | inferred |
| 33 | 0x7adba0 | (ram, 0x320650, 8)((register, 0x4000, 8), (register, 0x4040, 4)) |  | (ram, 0x320650, 8), (register, 0x4000, 8), (register, 0x4040, 4) | inferred |
| 34 | 0x7adba0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7adb48\n0x7adb68"]
    BB1["Block 1\n0x7adb88\n0x7adb8c"]
    BB2["Block 2\n0x7adb6c\n0x7adb70"]
    BB3["Block 3\n0x7adb74\n0x7adb80"]
    BB4["Block 4\n0x7adb80\n0x7adb80"]
    BB5["Block 5\n0x7adb90\n0x7adba0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7adb48 | 0x7adb68 | 0 | 2 |
| 1 | 0x7adb88 | 0x7adb8c | 1 | 1 |
| 2 | 0x7adb6c | 0x7adb70 | 1 | 2 |
| 3 | 0x7adb74 | 0x7adb80 | 1 | 2 |
| 4 | 0x7adb80 | 0x7adb80 | 1 | 1 |
| 5 | 0x7adb90 | 0x7adba0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7adb48\n0x7adb6b"]
    BB1["Block 1\n0x7adb6c\n0x7adb73"]
    BB2["Block 2\n0x7adb74\n0x7adb87"]
    BB3["Block 3\n0x7adb88\n0x7adb8f"]
    BB4["Block 4\n0x7adb90\n0x7adba3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7adb48 | 0x7adb6b | 9 |
| 1 | 0x7adb6c | 0x7adb73 | 2 |
| 2 | 0x7adb74 | 0x7adb87 | 5 |
| 3 | 0x7adb88 | 0x7adb8f | 2 |
| 4 | 0x7adb90 | 0x7adba3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x320650, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateClumpAlpha["UpdateClumpAlpha"]
    UpdateClumpAlpha_caller["UpdateClumpAlpha"]
    UpdateClumpAlpha_caller --> UpdateClumpAlpha
    GetClumpAlpha_callee["GetClumpAlpha"]
    UpdateClumpAlpha -->|"call"| GetClumpAlpha_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    UpdateClumpAlpha -->|"call"| SetClumpAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateClumpAlpha` | `CVehicle` | `0x32f060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x7adb5c` | No | Yes | GetClumpAlpha |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x7adba0` | No | Yes | SetClumpAlpha |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488e0` | — | — | DATA | No | Yes |
| `0x32f06c` | CVehicle::UpdateClumpAlpha | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a00` | — | — | INDIRECTION | No | Yes |
| `0x907110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::UpdateClumpAlpha | CVehicle | WRITE | Yes | Yes |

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
