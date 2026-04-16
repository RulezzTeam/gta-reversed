# Function: `GetSpareHasslePosId`

> **Qualified Name:** `CVehicle::GetSpareHasslePosId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b12a0` |
| **Signature** | `int32 GetSpareHasslePosId(CVehicle * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7b12a0` .. `0x7b12f7` |

## Function Metadata

**Comment:**

Vehicle.cpp:8453
DWARF DIE: 11cd565
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetSpareHasslePosId(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b12a0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int32 GetSpareHasslePosId(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8453
   DWARF DIE: 11cd565
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetSpareHasslePosId(CVehicle * this) */

int32 __thiscall CVehicle::GetSpareHasslePosId(CVehicle *this)

{
  uint uVar1;
  int iVar2;
  
                    /* Unresolved local var: int32 maxSlots@[???] */
  iVar2 = this->m_vehicleType;
  if (1 < iVar2 - 9U) {
    if (iVar2 == 0) {
      iVar2 = 6;
      goto LAB_007b12cc;
    }
    if (iVar2 != 2) {
      return -1;
    }
  }
  iVar2 = 2;
LAB_007b12cc:
  uVar1 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: uint8 testBits@[???]
                       Unresolved local var: uint8 res@[???] */
    if ((1 << (ulong)(uVar1 & 0x1f) & (uint)this->m_hassleStatus) == 0) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < iVar2);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b12a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7b12a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b12a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer subtraction |
| 3 | `0x7b12ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x7b12b0` | **CBRANCH** | `` | `(ram, 0x7b12c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7b12b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x7b12b4` | **CBRANCH** | `` | `(ram, 0x7b12c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7b12b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7b12bc` | **CBRANCH** | `` | `(ram, 0x7b12f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b12c0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 10 | `0x7b12c4` | **BRANCH** | `` | `(ram, 0x7b12cc, 1)` | Unconditional jump to target address |
| 11 | `0x7b12c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 12 | `0x7b12cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7b12cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7b12cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6ab, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b12d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7b12d8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 17 | `0x7b12d8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7b12d8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 19 | `0x7b12d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7b12dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Bitwise AND |
| 21 | `0x7b12dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7b12e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x7b12e0` | **CBRANCH** | `` | `(ram, 0x7b12f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b12e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x7b12ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000001f, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 26 | `0x7b12ec` | **CBRANCH** | `` | `(ram, 0x7b12d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7b12ec` | **CAST** | `(unique, 0x1000001f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 28 | `0x7b12f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x7b12f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x7b12f4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 31 | `0x7b12f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x7b12f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x7b12f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 2 | 25 | 23 |
| iVar2 | (register, 0x4048, 4) | ? | — | 64 | 206 | 142 |
| iVar2 | (register, 0x4048, 4) | ? | — | 206 | 207 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 205 | 206 | 1 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 51 | 226 | 175 |
| uVar1 | (register, 0x4000, 4) | ? | — | 40 | 218 | 178 |
| uVar1 | (register, 0x4000, 4) | ? | — | 208 | 209 | 1 |
| this | (register, 0x4000, 8) | ? | — | 220 | 221 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | 0x7b12cc | INT_SLESS@0x7b12ec |
| uVar1 | (register, 0x4000, 4) | 0x7b12d8 | INT_AND@0x7b12d8, COPY@0x7b12f4, INT_ADD@0x7b12e4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b12a0 | — |
| block_1 | BlockNode | B1 | 0x7b12b4 | — |
| block_2 | BlockNode | B2 | 0x7b12b8 | — |
| block_3 | BlockNode | B3 | 0x7b12f0 | — |
| block_4 | BlockNode | B4 | 0x7b12c0 | — |
| block_5 | BlockNode | B5 | 0x7b12c8 | — |
| block_6 | BlockNode | B6 | 0x7b12cc | — |
| block_7 | BlockNode | B7 | 0x7b12d8 | — |
| block_8 | BlockNode | B8 | 0x7b12f4 | — |
| block_9 | BlockNode | B9 | 0x7b12e4 | — |
| block_10 | BlockNode | B10 | 0x7b12f0 | — |
| stmt_0 | StmtNode | load | 0x7b12a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b12a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b12a8 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b12ac | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7b12b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7b12c0, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b12b4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7b12b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7b12c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b12b8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7b12bc | 8 |
| expr_17 | ExprNode | None (ram, 0x7b12f0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b12c0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7b12c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x7b12cc, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b12c8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7b12cc | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b12cc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b12cc | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6ab, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b12d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b12d8 | 16 |
| expr_33 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b12d8 | 17 |
| expr_35 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b12d8 | 18 |
| expr_37 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b12d8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b12dc | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b12dc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b12e0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7b12e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b12f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b12e4 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b12ec | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000001f, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7b12ec | 26 |
| expr_53 | ExprNode | None (ram, 0x7b12d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b12ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | return | 0x7b12f4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b12f4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b12f4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | return | 0x7b12f4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b12f4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | return | 0x7b12f4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b12a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7b12a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x7b12a8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | exact |
| 3 | 0x7b12ac | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 4 | 0x7b12b0 | if ((register, 0x105, 1)) goto (ram, 0x7b12c0, 1) |  | (ram, 0x7b12c0, 1), (register, 0x105, 1) | inferred |
| 5 | 0x7b12b4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7b12b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7b12c8, 1) |  | (ram, 0x7b12c8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x7b12b8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 8 | 0x7b12bc | if ((register, 0x108, 1)) goto (ram, 0x7b12f0, 1) |  | (ram, 0x7b12f0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7b12c0 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 10 | 0x7b12c4 | branch((ram, 0x7b12cc, 1)) |  | (ram, 0x7b12cc, 1) | inferred |
| 11 | 0x7b12c8 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 12 | 0x7b12cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7b12cc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 14 | 0x7b12cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ab, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6ab, 8) | inferred |
| 15 | 0x7b12d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x7b12d8 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x7b12d8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 18 | 0x7b12d8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 19 | 0x7b12d8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x7b12dc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x7b12dc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x7b12e0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 23 | 0x7b12e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7b12f4, 1) |  | (ram, 0x7b12f4, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x7b12e4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 25 | 0x7b12ec | (unique, 0x2400, 1) = int_sless((unique, 0x1000001f, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x1000001f, 4), (register, 0x4048, 4) | inferred |
| 26 | 0x7b12ec | if ((unique, 0x2400, 1)) goto (ram, 0x7b12d8, 1) |  | (ram, 0x7b12d8, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x7b12ec | (unique, 0x1000001f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000001f, 4) | (unique, 0x22f00, 4) | inferred |
| 28 | 0x7b12f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x7b12f4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 30 | 0x7b12f4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x7b12f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x7b12f4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 33 | 0x7b12f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7b12a0\n0x7b12b0"]
    BB1["Block 1\n0x7b12b4\n0x7b12b4"]
    BB2["Block 2\n0x7b12b8\n0x7b12bc"]
    BB3["Block 3\n0x7b12f0\n0x7b12f4"]
    BB4["Block 4\n0x7b12c0\n0x7b12c4"]
    BB5["Block 5\n0x7b12c8\n0x7b12c8"]
    BB6["Block 6\n0x7b12cc\n0x7b12d4"]
    BB7["Block 7\n0x7b12d8\n0x7b12e0"]
    BB8["Block 8\n0x7b12f4\n0x7b12f4"]
    BB9["Block 9\n0x7b12e4\n0x7b12ec"]
    BB10["Block 10\n0x7b12f0\n0x7b12f4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b12a0 | 0x7b12b0 | 0 | 2 |
| 1 | 0x7b12b4 | 0x7b12b4 | 1 | 2 |
| 2 | 0x7b12b8 | 0x7b12bc | 1 | 2 |
| 3 | 0x7b12f0 | 0x7b12f4 | 1 | 0 |
| 4 | 0x7b12c0 | 0x7b12c4 | 2 | 1 |
| 5 | 0x7b12c8 | 0x7b12c8 | 1 | 1 |
| 6 | 0x7b12cc | 0x7b12d4 | 2 | 1 |
| 7 | 0x7b12d8 | 0x7b12e0 | 2 | 2 |
| 8 | 0x7b12f4 | 0x7b12f4 | 1 | 0 |
| 9 | 0x7b12e4 | 0x7b12ec | 1 | 2 |
| 10 | 0x7b12f0 | 0x7b12f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7b12a0\n0x7b12b3"]
    BB1["Block 1\n0x7b12b4\n0x7b12b7"]
    BB2["Block 2\n0x7b12b8\n0x7b12bf"]
    BB3["Block 3\n0x7b12c0\n0x7b12c7"]
    BB4["Block 4\n0x7b12c8\n0x7b12cb"]
    BB5["Block 5\n0x7b12cc\n0x7b12d7"]
    BB6["Block 6\n0x7b12d8\n0x7b12e3"]
    BB7["Block 7\n0x7b12e4\n0x7b12ef"]
    BB8["Block 8\n0x7b12f0\n0x7b12f3"]
    BB9["Block 9\n0x7b12f4\n0x7b12f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b12a0 | 0x7b12b3 | 5 |
| 1 | 0x7b12b4 | 0x7b12b7 | 1 |
| 2 | 0x7b12b8 | 0x7b12bf | 2 |
| 3 | 0x7b12c0 | 0x7b12c7 | 2 |
| 4 | 0x7b12c8 | 0x7b12cb | 1 |
| 5 | 0x7b12cc | 0x7b12d7 | 3 |
| 6 | 0x7b12d8 | 0x7b12e3 | 3 |
| 7 | 0x7b12e4 | 0x7b12ef | 3 |
| 8 | 0x7b12f0 | 0x7b12f3 | 1 |
| 9 | 0x7b12f4 | 0x7b12f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSpareHasslePosId["GetSpareHasslePosId"]
    GetSpareHasslePosId_caller["GetSpareHasslePosId"]
    GetSpareHasslePosId_caller --> GetSpareHasslePosId
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSpareHasslePosId` | `CVehicle` | `0x329470` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ae8` | — | — | DATA | No | Yes |
| `0x32947c` | CVehicle::GetSpareHasslePosId | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885b38` | — | — | INDIRECTION | No | Yes |
| `0x9076a8` | — | — | DATA | No | Yes |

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
