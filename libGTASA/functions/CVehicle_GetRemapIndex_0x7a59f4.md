# Function: `GetRemapIndex`

> **Qualified Name:** `CVehicle::GetRemapIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a59f4` |
| **Signature** | `int32 GetRemapIndex(CVehicle * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7a59f4` .. `0x7a5a7f` |

## Function Metadata

**Comment:**

Vehicle.cpp:572
DWARF DIE: 11bad5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetRemapIndex(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a59f4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int32 GetRemapIndex(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumRemaps @ 0x32ee10 | CVehicleModelInfo
 * TYPE: long | long
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:572
   DWARF DIE: 11bad5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetRemapIndex(CVehicle * this) */

int32 __thiscall CVehicle::GetRemapIndex(CVehicle *this)

{
  int32 iVar1;
  int iVar2;
  CVehicleModelInfo *this_00;
  long lVar3;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  iVar1 = CVehicleModelInfo::GetNumRemaps(this_00);
  if (0 < iVar1) {
    lVar3 = 0;
    iVar2 = 0;
    do {
                    /* Begin: inline char * GetRemapTxdIndex(CVehicleModelInfo * this, int16 index)
                        */
      if (*(char **)((long)this_00->m_remaps + (lVar3 >> 0x2d)) == this->m_remapTxdName) {
        return iVar2;
      }
      iVar1 = CVehicleModelInfo::GetNumRemaps(this_00);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0x1000000000000;
    } while (iVar2 < iVar1);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5a10` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7a5a10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7a5a10` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a5a10` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a5a10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a5a18` | **LOAD** | `(unique, 0x10000083, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7a5a18` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a5a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7a5a18` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 9 | `0x7a5a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ee10, 8), (register, 0x40a8, 8)` | Direct function call |
| 10 | `0x7a5a28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 11 | `0x7a5a28` | **CBRANCH** | `` | `(ram, 0x7a5a64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7a5a2c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7a5a30` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7a5a38` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40b0, 8), (const, 0x2d, 4)` | Signed (arithmetic) right bit shift |
| 15 | `0x7a5a38` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7a5a38` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7a5a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7a5a3c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x40a8, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a5a3c` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (unique, 0x8c00, 8)` | Integer addition |
| 20 | `0x7a5a3c` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 21 | `0x7a5a3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 22 | `0x7a5a40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7a5a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a5a44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 25 | `0x7a5a48` | **CBRANCH** | `` | `(ram, 0x7a5a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7a5a50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ee10, 8), (register, 0x40a8, 8)` | Direct function call |
| 27 | `0x7a5a54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x7a5a5c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (const, 0x1000000000000, 8)` | Integer addition |
| 29 | `0x7a5a60` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 30 | `0x7a5a60` | **CBRANCH** | `` | `(ram, 0x7a5a38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7a5a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x7a5a7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x7a5a7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 34 | `0x7a5a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x24100, 8) | ? | — | 104 | 264 | 160 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 60 | 264 | 204 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 55 | 264 | 209 |
| this_00 | (register, 0x40a8, 8) | ? | — | 42 | 334 | 292 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 88 | 275 | 187 |
| iVar2 | (register, 0x4098, 4) | ? | — | 88 | 320 | 232 |
| iVar2 | (register, 0x4098, 4) | ? | — | 274 | 275 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 42 | 53 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 84 | 110 | 26 |
| this | (register, 0x4000, 8) | ? | — | 323 | 330 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x7a5a38 | INT_SRIGHT@0x7a5a38, INT_ADD@0x7a5a5c |
| iVar2 | (register, 0x4098, 4) | 0x7a5a38 | COPY@0x7a5a7c, INT_ADD@0x7a5a54 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a59f4 | — |
| block_1 | BlockNode | B1 | 0x7a5a2c | — |
| block_2 | BlockNode | B2 | 0x7a5a38 | — |
| block_3 | BlockNode | B3 | 0x7a5a68 | — |
| block_4 | BlockNode | B4 | 0x7a5a4c | — |
| block_5 | BlockNode | B5 | 0x7a5a64 | — |
| stmt_0 | StmtNode | load | 0x7a5a10 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5a10 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5a10 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5a10 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5a10 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006b, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a5a18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000083, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5a18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5a18 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5a18 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000083, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7a5a20 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32ee10, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5a28 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7a5a28 | 11 |
| expr_23 | ExprNode | None (ram, 0x7a5a64, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5a2c | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5a30 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5a38 | 14 |
| expr_29 | ExprNode | (unique, 0x8c00, 8) (register, 0x40b0, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5a38 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5a38 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7a5a3c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5a3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a8, 8), (const, 0x688, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5a3c | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (unique, 0x8c00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5a3c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000053, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a5a3c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7a5a40 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5a40 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5a44 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7a5a48 | 25 |
| expr_51 | ExprNode | None (ram, 0x7a5a68, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7a5a50 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x32ee10, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a5a54 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5a5c | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (const, 0x1000000000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a5a60 | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7a5a60 | 30 |
| expr_61 | ExprNode | None (ram, 0x7a5a38, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | return | 0x7a5a7c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5a7c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a5a7c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_68 | StmtNode | return | 0x7a5a7c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5a10 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7a5a10 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x7a5a10 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a5a10 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a5a10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006b, 8), (const, 0x32, 8) | inferred |
| 5 | 0x7a5a18 | (unique, 0x10000083, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000083, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7a5a18 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x7a5a18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7a5a18 | (register, 0x40a8, 8) = cast((unique, 0x10000083, 8)) | (register, 0x40a8, 8) | (unique, 0x10000083, 8) | inferred |
| 9 | 0x7a5a20 | (register, 0x4000, 4) = (ram, 0x32ee10, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32ee10, 8), (register, 0x40a8, 8) | inferred |
| 10 | 0x7a5a28 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x7a5a28 | if ((unique, 0x2400, 1)) goto (ram, 0x7a5a64, 1) |  | (ram, 0x7a5a64, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x7a5a2c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7a5a30 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7a5a38 | (unique, 0x8c00, 8) = int_sright((register, 0x40b0, 8), (const, 0x2d, 4)) | (unique, 0x8c00, 8) | (register, 0x40b0, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x7a5a38 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x7a5a38 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x7a5a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7a5a3c | (unique, 0x10000053, 8) = ptrsub((register, 0x40a8, 8), (const, 0x688, 8)) | (unique, 0x10000053, 8) | (register, 0x40a8, 8), (const, 0x688, 8) | inferred |
| 19 | 0x7a5a3c | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (unique, 0x8c00, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (unique, 0x8c00, 8) | exact |
| 20 | 0x7a5a3c | (unique, 0x1000008b, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000053, 8) | inferred |
| 21 | 0x7a5a3c | (unique, 0xc200, 8) = cast((unique, 0x10000093, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8) | inferred |
| 22 | 0x7a5a40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7a5a40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 24 | 0x7a5a44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x7a5a48 | if ((register, 0x108, 1)) goto (ram, 0x7a5a68, 1) |  | (ram, 0x7a5a68, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7a5a50 | (register, 0x4000, 4) = (ram, 0x32ee10, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32ee10, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x7a5a54 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 28 | 0x7a5a5c | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (const, 0x1000000000000, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (const, 0x1000000000000, 8) | exact |
| 29 | 0x7a5a60 | (unique, 0x2800, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x7a5a60 | if ((unique, 0x2800, 1)) goto (ram, 0x7a5a38, 1) |  | (ram, 0x7a5a38, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x7a5a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x7a5a7c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 33 | 0x7a5a7c | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 34 | 0x7a5a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a59f4\n0x7a5a28"]
    BB1["Block 1\n0x7a5a2c\n0x7a5a34"]
    BB2["Block 2\n0x7a5a38\n0x7a5a48"]
    BB3["Block 3\n0x7a5a68\n0x7a5a7c"]
    BB4["Block 4\n0x7a5a4c\n0x7a5a60"]
    BB5["Block 5\n0x7a5a64\n0x7a5a7c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a59f4 | 0x7a5a28 | 0 | 2 |
| 1 | 0x7a5a2c | 0x7a5a34 | 1 | 1 |
| 2 | 0x7a5a38 | 0x7a5a48 | 2 | 2 |
| 3 | 0x7a5a68 | 0x7a5a7c | 1 | 0 |
| 4 | 0x7a5a4c | 0x7a5a60 | 1 | 2 |
| 5 | 0x7a5a64 | 0x7a5a7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a59f4\n0x7a5a2b"]
    BB1["Block 1\n0x7a5a2c\n0x7a5a37"]
    BB2["Block 2\n0x7a5a38\n0x7a5a4b"]
    BB3["Block 3\n0x7a5a4c\n0x7a5a63"]
    BB4["Block 4\n0x7a5a64\n0x7a5a67"]
    BB5["Block 5\n0x7a5a68\n0x7a5a7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a59f4 | 0x7a5a2b | 14 |
| 1 | 0x7a5a2c | 0x7a5a37 | 3 |
| 2 | 0x7a5a38 | 0x7a5a4b | 5 |
| 3 | 0x7a5a4c | 0x7a5a63 | 6 |
| 4 | 0x7a5a64 | 0x7a5a67 | 1 |
| 5 | 0x7a5a68 | 0x7a5a7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ee10, 8) |
| call_arg | callee: (ram, 0x32ee10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRemapIndex["GetRemapIndex"]
    GetRemapIndex_caller["GetRemapIndex"]
    GetRemapIndex_caller --> GetRemapIndex
    GetNumRemaps_callee["GetNumRemaps"]
    GetRemapIndex -->|"call"| GetNumRemaps_callee
    GetNumRemaps_callee["GetNumRemaps"]
    GetRemapIndex -->|"call"| GetNumRemaps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRemapIndex` | `CVehicle` | `0x31ad50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumRemaps` | `CVehicleModelInfo` | `0x32ee10` | `0x7a5a20` | No | Yes | GetNumRemaps |
| `GetNumRemaps` | `CVehicleModelInfo` | `0x32ee10` | `0x7a5a50` | No | Yes | GetNumRemaps |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e758` | — | — | DATA | No | Yes |
| `0x31ad5c` | CVehicle::GetRemapIndex | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8857c0` | — | — | INDIRECTION | No | Yes |
| `0x906780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicle::GetRemapIndex | CVehicle | WRITE | Yes | Yes |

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
