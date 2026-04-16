# Function: `IsEntityPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ce0e4` |
| **Signature** | `bool IsEntityPointerValid(CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5ce0e4` .. `0x5ce133` |

## Function Metadata

**Comment:**

Entity.cpp:2161
DWARF DIE: 9b6d15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ce0e4
 * Signature: bool IsEntityPointerValid(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsBuildingPointerValid @ 0x3234d0 | (global)
 * CALLEE: IsVehiclePointerValid @ 0x3253e0 | (global)
 * CALLEE: IsPedPointerValid @ 0x32c050 | (global)
 * CALLEE: IsObjectPointerValid @ 0x3204f0 | (global)
 * CALLEE: IsDummyPointerValid @ 0x329c50 | (global)
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:2161
   DWARF DIE: 9b6d15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsEntityPointerValid(CEntity *pEntity)

{
  bool bVar1;
  
  bVar1 = false;
  if (pEntity != (CEntity *)0x0) {
                    /* Begin: inline int32 GetType(CEntity * this) */
    switch((byte)pEntity->m_info & 7) {
    case 1:
      bVar1 = IsBuildingPointerValid((CBuilding *)pEntity);
      return bVar1;
    case 2:
      bVar1 = IsVehiclePointerValid((CVehicle *)pEntity);
      return bVar1;
    case 3:
      bVar1 = IsPedPointerValid((CPed *)pEntity);
      return bVar1;
    case 4:
      bVar1 = IsObjectPointerValid((CObject *)pEntity);
      return bVar1;
    case 5:
      bVar1 = IsDummyPointerValid((CDummy *)pEntity);
      return bVar1;
    case 6:
      bVar1 = true;
      break;
    default:
      return false;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ce0e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5ce0e4` | **CBRANCH** | `` | `(ram, 0x5ce128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5ce0e4` | **COPY** | `(unique, 0x10000036, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5ce0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5ce0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ce0ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000046, 1), (const, 0x7, 1)` | Bitwise AND |
| 6 | `0x5ce0ec` | **CAST** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x5ce10c` | **BRANCHIND** | `` | `(unique, 0x24300, 1)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x5ce110` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3234d0, 8), (unique, 0x10000067, 8)` | Direct function call |
| 9 | `0x5ce110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x5ce110` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 11 | `0x5ce110` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x5ce114` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3253e0, 8), (unique, 0x1000005f, 8)` | Direct function call |
| 13 | `0x5ce114` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x5ce114` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 15 | `0x5ce114` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x5ce118` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c050, 8), (unique, 0x10000057, 8)` | Direct function call |
| 17 | `0x5ce118` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5ce118` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 19 | `0x5ce118` | **CAST** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x5ce11c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3204f0, 8), (unique, 0x1000004f, 8)` | Direct function call |
| 21 | `0x5ce11c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5ce11c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 23 | `0x5ce11c` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x5ce120` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329c50, 8), (unique, 0x10000047, 8)` | Direct function call |
| 25 | `0x5ce120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x5ce120` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 27 | `0x5ce120` | **CAST** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x5ce124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x5ce128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x5ce128` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 31 | `0x5ce128` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000036, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5ce130` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x5ce130` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000036, 1) | ? | — | 198 | 200 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 200 | 52 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 200 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 52 | 149 | 97 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 150 | 96 |
| bVar1 | (register, 0x4000, 1) | ? | — | 56 | 151 | 95 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 152 | 94 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 153 | 93 |
| pEntity | (register, 0x4000, 8) | ? | — | 0 | 209 | 209 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5ce128 | COPY@0x5ce128 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ce0e4 | — |
| block_1 | BlockNode | B1 | 0x5ce0e8 | — |
| block_2 | BlockNode | B2 | 0x5ce12c | — |
| block_3 | BlockNode | B3 | 0x5ce124 | — |
| block_4 | BlockNode | B4 | 0x5ce120 | — |
| block_5 | BlockNode | B5 | 0x5ce11c | — |
| block_6 | BlockNode | B6 | 0x5ce118 | — |
| block_7 | BlockNode | B7 | 0x5ce114 | — |
| block_8 | BlockNode | B8 | 0x5ce110 | — |
| block_9 | BlockNode | B9 | 0x5ce128 | — |
| stmt_0 | StmtNode | assignment | 0x5ce0e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5ce0e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x5ce128, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ce0e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5ce0e8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ce0e8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ce0ec | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000046, 1), (const, 0x7, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ce0ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5ce10c | 7 |
| expr_15 | ExprNode | None (unique, 0x24300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5ce110 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x3234d0, 8), (unique, 0x10000067, 8) | — | — |
| stmt_18 | StmtNode | return | 0x5ce110 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ce110 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ce110 | 11 |
| expr_23 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5ce114 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x3253e0, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5ce114 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ce114 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ce114 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5ce118 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x32c050, 8), (unique, 0x10000057, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5ce118 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ce118 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ce118 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5ce11c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x3204f0, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5ce11c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ce11c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ce11c | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5ce120 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x329c50, 8), (unique, 0x10000047, 8) | — | — |
| stmt_50 | StmtNode | return | 0x5ce120 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ce120 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ce120 | 27 |
| expr_55 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ce124 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | return | 0x5ce128 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ce128 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ce128 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (unique, 0x10000036, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | return | 0x5ce130 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ce130 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ce0e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5ce0e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce128, 1) |  | (ram, 0x5ce128, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5ce0e4 | (unique, 0x10000036, 1) = copy((const, 0x0, 1)) | (unique, 0x10000036, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5ce0e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x5ce0e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x5ce0ec | (unique, 0x24300, 1) = int_and((unique, 0x10000046, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000046, 1), (const, 0x7, 1) | inferred |
| 6 | 0x5ce0ec | (unique, 0x10000046, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x5ce10c | goto *((unique, 0x24300, 1)) |  | (unique, 0x24300, 1) | inferred |
| 8 | 0x5ce110 | (register, 0x4000, 1) = (ram, 0x3234d0, 8)((unique, 0x10000067, 8)) | (register, 0x4000, 1) | (ram, 0x3234d0, 8), (unique, 0x10000067, 8) | inferred |
| 9 | 0x5ce110 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x5ce110 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x5ce110 | (unique, 0x10000067, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x5ce114 | (register, 0x4000, 1) = (ram, 0x3253e0, 8)((unique, 0x1000005f, 8)) | (register, 0x4000, 1) | (ram, 0x3253e0, 8), (unique, 0x1000005f, 8) | inferred |
| 13 | 0x5ce114 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x5ce114 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x5ce114 | (unique, 0x1000005f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x5ce118 | (register, 0x4000, 1) = (ram, 0x32c050, 8)((unique, 0x10000057, 8)) | (register, 0x4000, 1) | (ram, 0x32c050, 8), (unique, 0x10000057, 8) | inferred |
| 17 | 0x5ce118 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5ce118 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x5ce118 | (unique, 0x10000057, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x5ce11c | (register, 0x4000, 1) = (ram, 0x3204f0, 8)((unique, 0x1000004f, 8)) | (register, 0x4000, 1) | (ram, 0x3204f0, 8), (unique, 0x1000004f, 8) | inferred |
| 21 | 0x5ce11c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5ce11c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x5ce11c | (unique, 0x1000004f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x5ce120 | (register, 0x4000, 1) = (ram, 0x329c50, 8)((unique, 0x10000047, 8)) | (register, 0x4000, 1) | (ram, 0x329c50, 8), (unique, 0x10000047, 8) | inferred |
| 25 | 0x5ce120 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x5ce120 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x5ce120 | (unique, 0x10000047, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x5ce124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x5ce128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x5ce128 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 31 | 0x5ce128 | (register, 0x4000, 1) = phi((unique, 0x10000036, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000036, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x5ce130 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x5ce130 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce0e4\n0x5ce0e4"]
    BB1["Block 1\n0x5ce0e8\n0x5ce10c"]
    BB2["Block 2\n0x5ce12c\n0x5ce130"]
    BB3["Block 3\n0x5ce124\n0x5ce124"]
    BB4["Block 4\n0x5ce120\n0x5ce120"]
    BB5["Block 5\n0x5ce11c\n0x5ce11c"]
    BB6["Block 6\n0x5ce118\n0x5ce118"]
    BB7["Block 7\n0x5ce114\n0x5ce114"]
    BB8["Block 8\n0x5ce110\n0x5ce110"]
    BB9["Block 9\n0x5ce128\n0x5ce128"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB3 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ce0e4 | 0x5ce0e4 | 0 | 2 |
| 1 | 0x5ce0e8 | 0x5ce10c | 1 | 7 |
| 2 | 0x5ce12c | 0x5ce130 | 1 | 0 |
| 3 | 0x5ce124 | 0x5ce124 | 1 | 1 |
| 4 | 0x5ce120 | 0x5ce120 | 1 | 0 |
| 5 | 0x5ce11c | 0x5ce11c | 1 | 0 |
| 6 | 0x5ce118 | 0x5ce118 | 1 | 0 |
| 7 | 0x5ce114 | 0x5ce114 | 1 | 0 |
| 8 | 0x5ce110 | 0x5ce110 | 1 | 0 |
| 9 | 0x5ce128 | 0x5ce128 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce0e4\n0x5ce0e7"]
    BB1["Block 1\n0x5ce0e8\n0x5ce0fb"]
    BB2["Block 2\n0x5ce0fc\n0x5ce10b"]
    BB3["Block 3\n0x5ce10c\n0x5ce10f"]
    BB4["Block 4\n0x5ce110\n0x5ce113"]
    BB5["Block 5\n0x5ce114\n0x5ce117"]
    BB6["Block 6\n0x5ce118\n0x5ce11b"]
    BB7["Block 7\n0x5ce11c\n0x5ce11f"]
    BB8["Block 8\n0x5ce120\n0x5ce123"]
    BB9["Block 9\n0x5ce124\n0x5ce127"]
    BB10["Block 10\n0x5ce128\n0x5ce12b"]
    BB11["Block 11\n0x5ce12c\n0x5ce133"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ce0e4 | 0x5ce0e7 | 1 |
| 1 | 0x5ce0e8 | 0x5ce0fb | 5 |
| 2 | 0x5ce0fc | 0x5ce10b | 4 |
| 3 | 0x5ce10c | 0x5ce10f | 1 |
| 4 | 0x5ce110 | 0x5ce113 | 1 |
| 5 | 0x5ce114 | 0x5ce117 | 1 |
| 6 | 0x5ce118 | 0x5ce11b | 1 |
| 7 | 0x5ce11c | 0x5ce11f | 1 |
| 8 | 0x5ce120 | 0x5ce123 | 1 |
| 9 | 0x5ce124 | 0x5ce127 | 1 |
| 10 | 0x5ce128 | 0x5ce12b | 1 |
| 11 | 0x5ce12c | 0x5ce133 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |
| 1 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 7 | 0..6 | 8, 7, 6, 5, 4, 3, 2 | out_edges=7 |
| jump_table_candidate | 1 | 0x5ce10c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3234d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3253e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3204f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsEntityPointerValid["IsEntityPointerValid"]
    IsEntityPointerValid_caller["IsEntityPointerValid"]
    IsEntityPointerValid_caller --> IsEntityPointerValid
    IsBuildingPointerValid_callee["IsBuildingPointerValid"]
    IsEntityPointerValid -->|"call"| IsBuildingPointerValid_callee
    IsVehiclePointerValid_callee["IsVehiclePointerValid"]
    IsEntityPointerValid -->|"call"| IsVehiclePointerValid_callee
    IsPedPointerValid_callee["IsPedPointerValid"]
    IsEntityPointerValid -->|"call"| IsPedPointerValid_callee
    IsObjectPointerValid_callee["IsObjectPointerValid"]
    IsEntityPointerValid -->|"call"| IsObjectPointerValid_callee
    IsDummyPointerValid_callee["IsDummyPointerValid"]
    IsEntityPointerValid -->|"call"| IsDummyPointerValid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsEntityPointerValid` | `—` | `0x328240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsBuildingPointerValid` | `—` | `0x3234d0` | `0x5ce110` | No | Yes | IsBuildingPointerValid |
| `IsVehiclePointerValid` | `—` | `0x3253e0` | `0x5ce114` | No | Yes | IsVehiclePointerValid |
| `IsPedPointerValid` | `—` | `0x32c050` | `0x5ce118` | No | Yes | IsPedPointerValid |
| `IsObjectPointerValid` | `—` | `0x3204f0` | `0x5ce11c` | No | Yes | IsObjectPointerValid |
| `IsDummyPointerValid` | `—` | `0x329c50` | `0x5ce120` | No | Yes | IsDummyPointerValid |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451d0` | — | — | DATA | No | Yes |
| `0x32824c` | IsEntityPointerValid | — | COMPUTED_CALL | Yes | Yes |
| `0x8783b0` | — | — | INDIRECTION | No | Yes |
| `0x8cefb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5ce128` | IsEntityPointerValid | IsEntityPointerValid | — | CONDITIONAL_JUMP | No | Yes |
