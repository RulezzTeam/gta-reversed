# Function: `IsPointerValid`

> **Qualified Name:** `CPed::IsPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69df64` |
| **Signature** | `bool IsPointerValid(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x69df64` .. `0x69dfd7` |

## Function Metadata

**Comment:**

Ped.cpp:8514
DWARF DIE: d59500
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPointerValid(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69df64
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool IsPointerValid(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8514
   DWARF DIE: d59500
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPointerValid(CPed * this) */

bool __thiscall CPed::IsPointerValid(CPed *this)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  
                    /* Unresolved local var: int32 Index@[???] */
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT) */
  if (((uint)((int)(((uint)((int)this - *(int *)&CPools::ms_pPedPool->m_aStorage) >> 3) * 0x409d0900
                   ) >> 8) < 0x8c) &&
     (((this->super_CPhysical).m_listEntryInfo.m_pHead != (CEntryInfoNode *)0x0 ||
      (pCVar2 = FindPlayerPed(-1), pCVar2 == (CPlayerPed *)this)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69df88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 1 | `0x69df88` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69df88` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 3 | `0x69df8c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 4 | `0x69df8c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x69df90` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x69df90` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 7 | `0x69df94` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x50c00, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 8 | `0x69df98` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000004e, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x69df98` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 10 | `0x69dfa0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000052, 4), (const, 0x8c, 4)` | Unsigned integer less-than (<) |
| 11 | `0x69dfa0` | **CBRANCH** | `` | `(ram, 0x69dfac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69dfa0` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 13 | `0x69dfa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x69dfa4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x69dfa8` | **BRANCH** | `` | `(ram, 0x69dfb8, 1)` | Unconditional jump to target address |
| 16 | `0x69dfac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 17 | `0x69dfac` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69dfac` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69dfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69dfb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x69dfb0` | **CBRANCH** | `` | `(ram, 0x69dfc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x69dfb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x69dfb4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x69dfb8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x69dfb8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x69dfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x69dfc0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 28 | `0x69dfc0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 29 | `0x69dfc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x69dfc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x69dfcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000056, 8)` | Integer equality comparison (==) |
| 32 | `0x69dfcc` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x69dfd0` | **CBRANCH** | `` | `(ram, 0x69dfa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 133 | 185 | 52 |
| bVar1 | (register, 0x4000, 1) | ? | — | 183 | 185 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 184 | 185 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 71 | 76 | 5 |
| this | (register, 0x4000, 8) | ? | — | 155 | 201 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x69dfb8 | COPY@0x69dfc0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69df64 | — |
| block_1 | BlockNode | B1 | 0x69dfac | — |
| block_2 | BlockNode | B2 | 0x69dfc4 | — |
| block_3 | BlockNode | B3 | 0x69dfb4 | — |
| block_4 | BlockNode | B4 | 0x69dfa4 | — |
| block_5 | BlockNode | B5 | 0x69dfb8 | — |
| stmt_0 | StmtNode | load | 0x69df88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69df88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69df88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000019, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69df8c | 3 |
| expr_7 | ExprNode | (unique, 0x79a00, 4) (register, 0x4098, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69df8c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69df90 | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000004a, 4), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69df90 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69df94 | 7 |
| expr_15 | ExprNode | (unique, 0x55e00, 4) (unique, 0x50c00, 4), (const, 0x409d0900, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69df98 | 8 |
| expr_17 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000004e, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69df98 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 4) (unique, 0x55e00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69dfa0 | 10 |
| expr_21 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000052, 4), (const, 0x8c, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x69dfa0 | 11 |
| expr_23 | ExprNode | None (ram, 0x69dfac, 1), (unique, 0x2000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x69dfa0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 4) (unique, 0x26500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69dfa4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x69dfa4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x69dfa8 | 15 |
| expr_31 | ExprNode | None (ram, 0x69dfb8, 1) | — | — |
| stmt_32 | StmtNode | load | 0x69dfac | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69dfac | 17 |
| expr_35 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69dfac | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69dfac | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0xd8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69dfb0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x69dfb0 | 21 |
| expr_43 | ExprNode | None (ram, 0x69dfc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x69dfb4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69dfb4 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69dfb8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x69dfb8 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x69dfc0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x69dfc0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x69dfc0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x69dfc8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69dfc8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69dfcc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000056, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69dfcc | 32 |
| expr_65 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x69dfd0 | 33 |
| expr_67 | ExprNode | None (ram, 0x69dfa4, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69df88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 1 | 0x69df88 | (unique, 0x10000019, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69df88 | (unique, 0x10000042, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000019, 8) | inferred |
| 3 | 0x69df8c | (unique, 0x79a00, 4) = (register, 0x4098, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4098, 4), (unique, 0x48f00, 4) | exact |
| 4 | 0x69df8c | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x69df90 | (unique, 0x50c00, 4) = int_right((unique, 0x1000004a, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000004a, 4), (const, 0x3, 4) | inferred |
| 6 | 0x69df90 | (unique, 0x1000004a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000004a, 4) | (unique, 0x79a00, 4) | inferred |
| 7 | 0x69df94 | (unique, 0x55e00, 4) = int_mult((unique, 0x50c00, 4), (const, 0x409d0900, 4)) | (unique, 0x55e00, 4) | (unique, 0x50c00, 4), (const, 0x409d0900, 4) | inferred |
| 8 | 0x69df98 | (unique, 0x26500, 4) = int_sright((unique, 0x1000004e, 4), (const, 0x8, 4)) | (unique, 0x26500, 4) | (unique, 0x1000004e, 4), (const, 0x8, 4) | inferred |
| 9 | 0x69df98 | (unique, 0x1000004e, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000004e, 4) | (unique, 0x55e00, 4) | inferred |
| 10 | 0x69dfa0 | (unique, 0x2000, 1) = int_less((unique, 0x10000052, 4), (const, 0x8c, 4)) | (unique, 0x2000, 1) | (unique, 0x10000052, 4), (const, 0x8c, 4) | inferred |
| 11 | 0x69dfa0 | if ((unique, 0x2000, 1)) goto (ram, 0x69dfac, 1) |  | (ram, 0x69dfac, 1), (unique, 0x2000, 1) | inferred |
| 12 | 0x69dfa0 | (unique, 0x10000052, 4) = cast((unique, 0x26500, 4)) | (unique, 0x10000052, 4) | (unique, 0x26500, 4) | inferred |
| 13 | 0x69dfa4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x69dfa4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 15 | 0x69dfa8 | branch((ram, 0x69dfb8, 1)) |  | (ram, 0x69dfb8, 1) | inferred |
| 16 | 0x69dfac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 17 | 0x69dfac | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x69dfac | (unique, 0x10000031, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69dfac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0xd8, 8) | inferred |
| 20 | 0x69dfb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x69dfb0 | if ((unique, 0x31600, 1)) goto (ram, 0x69dfc4, 1) |  | (ram, 0x69dfc4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x69dfb4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x69dfb4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 24 | 0x69dfb8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x69dfb8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 26 | 0x69dfc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x69dfc0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x69dfc0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 29 | 0x69dfc8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x69dfc8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x47, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x47, 4) | inferred |
| 31 | 0x69dfcc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000056, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000056, 8) | inferred |
| 32 | 0x69dfcc | (unique, 0x10000056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x69dfd0 | if ((register, 0x108, 1)) goto (ram, 0x69dfa4, 1) |  | (ram, 0x69dfa4, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x69df64\n0x69dfa0"]
    BB1["Block 1\n0x69dfac\n0x69dfb0"]
    BB2["Block 2\n0x69dfc4\n0x69dfd0"]
    BB3["Block 3\n0x69dfb4\n0x69dfb4"]
    BB4["Block 4\n0x69dfa4\n0x69dfa8"]
    BB5["Block 5\n0x69dfb8\n0x69dfc0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69df64 | 0x69dfa0 | 0 | 2 |
| 1 | 0x69dfac | 0x69dfb0 | 1 | 2 |
| 2 | 0x69dfc4 | 0x69dfd0 | 1 | 2 |
| 3 | 0x69dfb4 | 0x69dfb4 | 2 | 1 |
| 4 | 0x69dfa4 | 0x69dfa8 | 2 | 1 |
| 5 | 0x69dfb8 | 0x69dfc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x69df64\n0x69dfa3"]
    BB1["Block 1\n0x69dfa4\n0x69dfab"]
    BB2["Block 2\n0x69dfac\n0x69dfb3"]
    BB3["Block 3\n0x69dfb4\n0x69dfb7"]
    BB4["Block 4\n0x69dfb8\n0x69dfc3"]
    BB5["Block 5\n0x69dfc4\n0x69dfd3"]
    BB6["Block 6\n0x69dfd4\n0x69dfd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69df64 | 0x69dfa3 | 16 |
| 1 | 0x69dfa4 | 0x69dfab | 2 |
| 2 | 0x69dfac | 0x69dfb3 | 2 |
| 3 | 0x69dfb4 | 0x69dfb7 | 1 |
| 4 | 0x69dfb8 | 0x69dfc3 | 3 |
| 5 | 0x69dfc4 | 0x69dfd3 | 4 |
| 6 | 0x69dfd4 | 0x69dfd7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    IsPointerValid["IsPointerValid"]
    IsPointerValid_caller["IsPointerValid"]
    IsPointerValid_caller --> IsPointerValid
    FindPlayerPed_callee["FindPlayerPed"]
    IsPointerValid -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPointerValid` | `CPed` | `0x3251d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x69dfc8` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943998` | — | — | DATA | No | Yes |
| `0x3251dc` | CPed::IsPointerValid | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cdc0` | — | — | INDIRECTION | No | Yes |
| `0x8e2c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::IsPointerValid | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
