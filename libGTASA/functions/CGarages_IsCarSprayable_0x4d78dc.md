# Function: `IsCarSprayable`

> **Qualified Name:** `CGarages::IsCarSprayable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d78dc` |
| **Signature** | `bool IsCarSprayable(CVehicle * pCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4d78dc` .. `0x4d795b` |

## Function Metadata

**Comment:**

garages.cpp:3238
DWARF DIE: 587992
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d78dc
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsCarSprayable(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3238
   DWARF DIE: 587992
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGarages::IsCarSprayable(CVehicle *pCar)

{
  uint uVar1;
  Bool8 BVar2;
  bool bVar3;
  
  if (((pCar->m_nHealth < 250.0) || (BVar2 = CVehicle::IsLawEnforcementVehicle(pCar), BVar2 != '\0')
      ) || (pCar->m_vehicleType == 10)) {
    bVar3 = false;
  }
  else {
    uVar1 = (int)(pCar->super_CPhysical).super_CEntity.m_nModelIndex - 0x197;
    if (uVar1 < 0x1f) {
      bVar3 = (bool)((byte)(0x3efffdfe >> (ulong)(uVar1 & 0x1f)) & 1);
    }
    else {
      bVar3 = true;
    }
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d78f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4d78f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d78f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 3 | `0x4d78fc` | **CBRANCH** | `` | `(ram, 0x4d791c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d7904` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x4d790c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x4d790c` | **CBRANCH** | `` | `(ram, 0x4d791c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d7910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4d7910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d7914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 10 | `0x4d7918` | **CBRANCH** | `` | `(ram, 0x4d792c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d791c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4d7920` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x24300, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d7928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x4d7928` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 15 | `0x4d792c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x4d792c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d792c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d792c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d7930` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x197, 4)` | Integer subtraction |
| 20 | `0x4d7930` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4d7938` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 22 | `0x4d7938` | **CBRANCH** | `` | `(ram, 0x4d7954, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d7948` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 24 | `0x4d7948` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4d7948` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3efffdfe, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x4d794c` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x1000001c, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x4d794c` | **SUBPIECE** | `(unique, 0x1000001c, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4d794c` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000056, 1)` | Type cast without changing bit representation |
| 29 | `0x4d7950` | **BRANCH** | `` | `(ram, 0x4d7920, 1)` | Unconditional jump to target address |
| 30 | `0x4d7954` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x4d7958` | **BRANCH** | `` | `(ram, 0x4d7920, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 82 | 103 | 21 |
| pCar | (register, 0x4000, 8) | ? | — | 46 | 266 | 220 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 261 | 271 | 10 |
| bVar3 | (register, 0x4000, 1) | ? | — | 170 | 261 | 91 |
| bVar3 | (register, 0x4000, 1) | ? | — | 258 | 261 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 260 | 261 | 1 |
| BVar2 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x4d7920 | COPY@0x4d7928 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d78dc | — |
| block_1 | BlockNode | B1 | 0x4d7900 | — |
| block_2 | BlockNode | B2 | 0x4d7910 | — |
| block_3 | BlockNode | B3 | 0x4d791c | — |
| block_4 | BlockNode | B4 | 0x4d792c | — |
| block_5 | BlockNode | B5 | 0x4d7954 | — |
| block_6 | BlockNode | B6 | 0x4d793c | — |
| block_7 | BlockNode | B7 | 0x4d7920 | — |
| stmt_0 | StmtNode | load | 0x4d78f0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d78f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d78f8 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x437a0000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4d78fc | 3 |
| expr_7 | ExprNode | None (ram, 0x4d791c, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4d7904 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d790c | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4d790c | 6 |
| expr_13 | ExprNode | None (ram, 0x4d791c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4d7910 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7910 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7914 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4d7918 | 10 |
| expr_21 | ExprNode | None (ram, 0x4d792c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d791c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7920 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x24300, 1), (register,... | — | — |
| stmt_26 | StmtNode | return | 0x4d7928 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d7928 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4d792c | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d792c | 16 |
| expr_33 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d792c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d792c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003e, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d7930 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x197, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7930 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7938 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4d7938 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d7954, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7948 | 23 |
| expr_47 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7948 | 24 |
| expr_49 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d7948 | 25 |
| expr_51 | ExprNode | (unique, 0x50400, 4) (const, 0x3efffdfe, 4), (unique, 0x50200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d794c | 26 |
| expr_53 | ExprNode | (unique, 0x10000056, 1) (unique, 0x1000001c, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d794c | 27 |
| expr_55 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d794c | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000056, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4d7950 | 29 |
| expr_59 | ExprNode | None (ram, 0x4d7920, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7954 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4d7958 | 31 |
| expr_63 | ExprNode | None (ram, 0x4d7920, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d78f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4d78f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 2 | 0x4d78f8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 3 | 0x4d78fc | if ((register, 0x100, 1)) goto (ram, 0x4d791c, 1) |  | (ram, 0x4d791c, 1), (register, 0x100, 1) | inferred |
| 4 | 0x4d7904 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4d790c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x4d790c | if ((unique, 0x31300, 1)) goto (ram, 0x4d791c, 1) |  | (ram, 0x4d791c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x4d7910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4d7910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 9 | 0x4d7914 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 10 | 0x4d7918 | if ((register, 0x108, 1)) goto (ram, 0x4d792c, 1) |  | (ram, 0x4d792c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4d791c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4d7920 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x24300, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x24300, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x4d7928 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x4d7928 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x4d792c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x4d792c | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4d792c | (unique, 0x1000003e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4d792c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003e, 8), (const, 0x32, 8) | inferred |
| 19 | 0x4d7930 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x197, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x197, 4) | exact |
| 20 | 0x4d7930 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 21 | 0x4d7938 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x4d7938 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d7954, 1) |  | (ram, 0x4d7954, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x4d7948 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x4d7948 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 25 | 0x4d7948 | (unique, 0x50400, 4) = int_right((const, 0x3efffdfe, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x3efffdfe, 4), (unique, 0x50200, 8) | inferred |
| 26 | 0x4d794c | (unique, 0x10000056, 1) = int_and((unique, 0x1000001c, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x1000001c, 1), (const, 0x1, 1) | inferred |
| 27 | 0x4d794c | (unique, 0x1000001c, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x1000001c, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4d794c | (unique, 0x24300, 1) = cast((unique, 0x10000056, 1)) | (unique, 0x24300, 1) | (unique, 0x10000056, 1) | inferred |
| 29 | 0x4d7950 | branch((ram, 0x4d7920, 1)) |  | (ram, 0x4d7920, 1) | inferred |
| 30 | 0x4d7954 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x4d7958 | branch((ram, 0x4d7920, 1)) |  | (ram, 0x4d7920, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4d78dc\n0x4d78fc"]
    BB1["Block 1\n0x4d7900\n0x4d790c"]
    BB2["Block 2\n0x4d7910\n0x4d7918"]
    BB3["Block 3\n0x4d791c\n0x4d791c"]
    BB4["Block 4\n0x4d792c\n0x4d7938"]
    BB5["Block 5\n0x4d7954\n0x4d7958"]
    BB6["Block 6\n0x4d793c\n0x4d7950"]
    BB7["Block 7\n0x4d7920\n0x4d7928"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d78dc | 0x4d78fc | 0 | 2 |
| 1 | 0x4d7900 | 0x4d790c | 1 | 2 |
| 2 | 0x4d7910 | 0x4d7918 | 1 | 2 |
| 3 | 0x4d791c | 0x4d791c | 3 | 1 |
| 4 | 0x4d792c | 0x4d7938 | 1 | 2 |
| 5 | 0x4d7954 | 0x4d7958 | 1 | 1 |
| 6 | 0x4d793c | 0x4d7950 | 1 | 1 |
| 7 | 0x4d7920 | 0x4d7928 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4d78dc\n0x4d78ff"]
    BB1["Block 1\n0x4d7900\n0x4d790f"]
    BB2["Block 2\n0x4d7910\n0x4d791b"]
    BB3["Block 3\n0x4d791c\n0x4d791f"]
    BB4["Block 4\n0x4d7920\n0x4d792b"]
    BB5["Block 5\n0x4d792c\n0x4d793b"]
    BB6["Block 6\n0x4d793c\n0x4d7953"]
    BB7["Block 7\n0x4d7954\n0x4d795b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB4
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d78dc | 0x4d78ff | 9 |
| 1 | 0x4d7900 | 0x4d790f | 4 |
| 2 | 0x4d7910 | 0x4d791b | 3 |
| 3 | 0x4d791c | 0x4d791f | 1 |
| 4 | 0x4d7920 | 0x4d792b | 3 |
| 5 | 0x4d792c | 0x4d793b | 4 |
| 6 | 0x4d793c | 0x4d7953 | 6 |
| 7 | 0x4d7954 | 0x4d795b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326170, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarSprayable["IsCarSprayable"]
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    IsCarSprayable -->|"call"| IsLawEnforcementVehicle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x4d7904` | No | Yes | IsLawEnforcementVehicle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f68` | — | — | INDIRECTION | No | Yes |
| `0x8b5e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarages::IsCarSprayable | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

