# Function: `LoadFxSystemBP`

> **Qualified Name:** `FxManager_c::LoadFxSystemBP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659890` |
| **Signature** | `FxSystemBP_c * LoadFxSystemBP(FxManager_c * this, char * filename, u_native fileId)` |
| **Return Type** | `FxSystemBP_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x659890` .. `0x65993f` |

## Function Metadata

**Comment:**

fxLoad.cpp:131
DWARF DIE: c24ee3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxSystemBP_c * LoadFxSystemBP(FxManager_c * this, char * filename, u_native fileId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659890
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystemBP_c * LoadFxSystemBP(FxManager_c * this, char * filename, u_native fileId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: operator_new @ 0x323450 | FxSystemBP_c
 * CALLEE: FxSystemBP_c @ 0x3202f0 | FxSystemBP_c
 * CALLEE: Load @ 0x659940 | FxSystemBP_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 */

/* fxLoad.cpp:131
   DWARF DIE: c24ee3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxSystemBP_c * LoadFxSystemBP(FxManager_c * this, char * filename,
   u_native fileId) */

FxSystemBP_c * __thiscall
FxManager_c::LoadFxSystemBP(FxManager_c *this,char *filename,u_native fileId)

{
  long lVar1;
  int32 iVar2;
  FxSystemBP_c *this_00;
  char *filename_00;
  long lVar3;
  int32 local_14c;
  char acStack_148 [264];
  
                    /* Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int32 version@[???]
                       Unresolved local var: FxSystemBP_c * fxSysBPPtr@[???] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ReadLine(fileId,acStack_148,0x100);
  sscanf(acStack_148,"%d",&local_14c);
  this_00 = FxSystemBP_c::operator_new(0x38);
  FxSystemBP_c::FxSystemBP_c(this_00);
  FxSystemBP_c::Load(this_00,filename_00,fileId,local_14c);
  iVar2 = List_c::AddItem(&this->m_fxSystemBPList,&this_00->super_ListItem_c);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return this_00;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6598a8` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6598ac` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6598ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6598ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 4 | `0x6598bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6598cc` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x6598cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6598d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6598dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6598e0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000060, 8), (u...` | Direct function call |
| 10 | `0x6598e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6598e0` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 12 | `0x6598e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323450, 8), (const, 0x38, 8)` | Direct function call |
| 13 | `0x6598e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6598f0` | **CALL** | `` | `(ram, 0x3202f0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6598f0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6598f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x659900` | **CALL** | `` | `(ram, 0x659940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 18 | `0x65990c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324fa0, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8)` | Direct function call |
| 19 | `0x65990c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x65990c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x659910` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 22 | `0x659910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x659910` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 24 | `0x659918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 25 | `0x65991c` | **CBRANCH** | `` | `(ram, 0x65993c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x659920` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x659938` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x65993c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 29 | `0x65993c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filename | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 371 | 371 | 0 |
| fileId | (register, 0x4010, 8) | ? | — | 56 | 95 | 39 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 300 | 300 | 0 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 300 | 301 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 301 | 302 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 302 | 303 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 95 | 303 | 208 |
| lVar1 | (unique, 0x1000003f, 8) | ? | — | 33 | 171 | 138 |
| iVar2 | (register, 0x4000, 4) | ? | — | 99 | 150 | 51 |
| lVar3 | (register, 0x4040, 8) | ? | — | 34 | 108 | 74 |
| this_00 | (register, 0x4000, 8) | ? | — | 85 | 372 | 287 |
| filename_00 | (register, 0x4008, 8) | ? | — | 95 | 256 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| this | FxManager_c * | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxManager_c * | (register, 0x4000, 8) |
| this_00 | FxSystemBP_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 26

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659890 | — |
| block_1 | BlockNode | B1 | 0x65993c | — |
| block_2 | BlockNode | B2 | 0x659920 | — |
| stmt_0 | StmtNode | call | 0x6598a8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6598ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000080, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6598ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6598ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6598bc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6598cc | 5 |
| expr_11 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x6598cc | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6598d8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6598dc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6598e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000060, 8), (uniq... | — | — |
| stmt_20 | StmtNode | assignment | 0x6598e0 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6598e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (const, 0x8646a4, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6598e8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x323450, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6598e8 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6598f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3202f0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6598f0 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6598f0 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x58, 4) | — | — |
| stmt_34 | StmtNode | call | 0x659900 | 17 |
| expr_35 | ExprNode | None (ram, 0x659940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_36 | StmtNode | call | 0x65990c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x324fa0, 8), (unique, 0x10000088, 8), (unique, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x65990c | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65990c | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x659910 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x659910 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x659910 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x659918 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x65991c | 25 |
| expr_51 | ExprNode | None (ram, 0x65993c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x659920 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x659938 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x65993c | 28 |
| expr_57 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | return | 0x65993c | 29 |
| expr_59 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6598a8 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6598ac | (unique, 0x10000080, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000080, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x6598ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6598ac | (unique, 0xc200, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8) | inferred |
| 4 | 0x6598bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 5 | 0x6598cc | (ram, 0x31a710, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x6598cc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x38, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x38, 4) | inferred |
| 7 | 0x6598d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 8 | 0x6598dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 9 | 0x6598e0 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000060, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000060, 8), ... | inferred |
| 10 | 0x6598e0 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4) | inferred |
| 11 | 0x6598e0 | (unique, 0x10000060, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000060, 8) | (const, 0x8646a4, 8) | inferred |
| 12 | 0x6598e8 | (register, 0x4000, 8) = (ram, 0x323450, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x323450, 8), (const, 0x38, 8) | inferred |
| 13 | 0x6598e8 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x55, 4) | inferred |
| 14 | 0x6598f0 | (ram, 0x3202f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3202f0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6598f0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x58, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x58, 4) | inferred |
| 16 | 0x6598f0 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x58, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x58, 4) | inferred |
| 17 | 0x659900 | (ram, 0x659940, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (stack, 0xfffffffffffffeb4, 4)) |  | (ram, 0x659940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x65990c | (register, 0x4000, 4) = (ram, 0x324fa0, 8)((unique, 0x10000088, 8), (unique, 0x10000090, 8)) | (register, 0x4000, 4) | (ram, 0x324fa0, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | inferred |
| 19 | 0x65990c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x65990c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x659910 | (unique, 0x10000098, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000098, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 22 | 0x659910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x659910 | (unique, 0xc200, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8) | inferred |
| 24 | 0x659918 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x65991c | if ((register, 0x108, 1)) goto (ram, 0x65993c, 1) |  | (ram, 0x65993c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x659920 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x659938 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x65993c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x65993c | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x659890\n0x65991c"]
    BB1["Block 1\n0x65993c\n0x65993c"]
    BB2["Block 2\n0x659920\n0x659938"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659890 | 0x65991c | 0 | 2 |
| 1 | 0x65993c | 0x65993c | 1 | 0 |
| 2 | 0x659920 | 0x659938 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x659890\n0x6598df"]
    BB1["Block 1\n0x6598e0\n0x65991f"]
    BB2["Block 2\n0x659920\n0x65993b"]
    BB3["Block 3\n0x65993c\n0x65993f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659890 | 0x6598df | 20 |
| 1 | 0x6598e0 | 0x65991f | 16 |
| 2 | 0x659920 | 0x65993b | 7 |
| 3 | 0x65993c | 0x65993f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | this | FxManager_c * |
| parameter | fileId | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x323450, 8) |
| call_arg | callee: (ram, 0x3202f0, 8) |
| call_arg | callee: (ram, 0x659940, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFxSystemBP["LoadFxSystemBP"]
    None_callee[""]
    LoadFxSystemBP -->|"call"| None_callee
    ReadLine_callee["ReadLine"]
    LoadFxSystemBP -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadFxSystemBP -->|"call"| sscanf_callee
    operator_new_callee["operator_new"]
    LoadFxSystemBP -->|"call"| operator_new_callee
    FxSystemBP_c_callee["FxSystemBP_c"]
    LoadFxSystemBP -->|"call"| FxSystemBP_c_callee
    Load_callee["Load"]
    LoadFxSystemBP -->|"call"| Load_callee
    AddItem_callee["AddItem"]
    LoadFxSystemBP -->|"call"| AddItem_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFxSystemBP -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6598a8` | No | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x6598cc` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6598e0` | No | Yes | sscanf |
| `operator_new` | `FxSystemBP_c` | `0x323450` | `0x6598e8` | No | Yes | operator_new |
| `FxSystemBP_c` | `FxSystemBP_c` | `0x3202f0` | `0x6598f0` | No | Yes | FxSystemBP_c |
| `Load` | `FxSystemBP_c` | `0x659940` | `0x659900` | No | No |  |
| `AddItem` | `List_c` | `0x324fa0` | `0x65990c` | No | Yes | AddItem |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65993c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5c8` | — | — | INDIRECTION | No | Yes |
| `0x8dc570` | — | — | DATA | No | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

