# Function: `emu_SetAltRTGrading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fca8` |
| **Signature** | `void emu_SetAltRTGrading(RQVector * rGrade, RQVector * gGrade, RQVector * bGrade)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x34fca8` .. `0x34fceb` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:352
DWARF DIE: 51cdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fca8
 * Signature: void emu_SetAltRTGrading(RQVector * rGrade, RQVector * gGrade, RQVector * bGrade)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RQVector * | RQVector
 */

/* EmuRenderTarget.cpp:352
   DWARF DIE: 51cdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetAltRTGrading(RQVector *rGrade,RQVector *gGrade,RQVector *bGrade)

{
  usingGrading = true;
  redGrade.field_0._8_8_ = *(undefined8 *)((long)&rGrade->field_0 + 8);
  redGrade.field_0._0_8_ = *(undefined8 *)&rGrade->field_0;
  greenGrade.field_0._8_8_ = *(undefined8 *)((long)&gGrade->field_0 + 8);
  greenGrade.field_0._0_8_ = *(undefined8 *)&gGrade->field_0;
  blueGrade.field_0._8_8_ = *(undefined8 *)((long)&bGrade->field_0 + 8);
  blueGrade.field_0._0_8_ = *(undefined8 *)&bGrade->field_0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fcb4` | **COPY** | `(ram, 0x991040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x34fcb8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 2 | `0x34fcb8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 3 | `0x34fcb8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34fcb8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x34fcb8` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Integer addition |
| 6 | `0x34fcb8` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 7 | `0x34fcb8` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 8 | `0x34fcb8` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 9 | `0x34fcc4` | **COPY** | `(ram, 0x95216c, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 10 | `0x34fcc4` | **COPY** | `(ram, 0x952164, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 11 | `0x34fcc8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 12 | `0x34fcc8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 13 | `0x34fcc8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x34fcc8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x34fcc8` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x34fcc8` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 17 | `0x34fcc8` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 18 | `0x34fcc8` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 19 | `0x34fcd4` | **COPY** | `(ram, 0x95217c, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 20 | `0x34fcd4` | **COPY** | `(ram, 0x952174, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 21 | `0x34fcd8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 22 | `0x34fcd8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 23 | `0x34fcd8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x34fcd8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x34fcd8` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Integer addition |
| 26 | `0x34fcd8` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 27 | `0x34fcd8` | **CAST** | `(unique, 0x10000010, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 28 | `0x34fcd8` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 29 | `0x34fce4` | **COPY** | `(ram, 0x95218c, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 30 | `0x34fce4` | **COPY** | `(ram, 0x952184, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 31 | `0x34fce8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x34fce8` | **COPY** | `(ram, 0x952164, 8)` | `(ram, 0x952164, 8)` | Direct copy/assignment of a value |
| 33 | `0x34fce8` | **COPY** | `(ram, 0x95216c, 8)` | `(ram, 0x95216c, 8)` | Direct copy/assignment of a value |
| 34 | `0x34fce8` | **COPY** | `(ram, 0x952174, 8)` | `(ram, 0x952174, 8)` | Direct copy/assignment of a value |
| 35 | `0x34fce8` | **COPY** | `(ram, 0x95217c, 8)` | `(ram, 0x95217c, 8)` | Direct copy/assignment of a value |
| 36 | `0x34fce8` | **COPY** | `(ram, 0x952184, 8)` | `(ram, 0x952184, 8)` | Direct copy/assignment of a value |
| 37 | `0x34fce8` | **COPY** | `(ram, 0x95218c, 8)` | `(ram, 0x95218c, 8)` | Direct copy/assignment of a value |
| 38 | `0x34fce8` | **COPY** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rGrade | (register, 0x4000, 8) | ? | — | 87 | 88 | 1 |
| gGrade | (register, 0x4008, 8) | ? | — | 90 | 91 | 1 |
| bGrade | (register, 0x4010, 8) | ? | — | 93 | 94 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rGrade | RQVector * | 1 |
| gGrade | RQVector * | 1 |
| bGrade | RQVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fca8 | — |
| stmt_0 | StmtNode | assignment | 0x34fcb4 | 0 |
| expr_1 | ExprNode | (ram, 0x991040, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x34fcb8 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34fcb8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34fcb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34fcb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34fcb8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34fcb8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34fcb8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000080, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34fcb8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34fcc4 | 9 |
| expr_19 | ExprNode | (ram, 0x95216c, 8) (register, 0x5008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34fcc4 | 10 |
| expr_21 | ExprNode | (ram, 0x952164, 8) (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x34fcc8 | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x34fcc8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34fcc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34fcc8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34fcc8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34fcc8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34fcc8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34fcc8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34fcd4 | 19 |
| expr_39 | ExprNode | (ram, 0x95217c, 8) (register, 0x5008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34fcd4 | 20 |
| expr_41 | ExprNode | (ram, 0x952174, 8) (register, 0x5000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x34fcd8 | 21 |
| expr_43 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_44 | StmtNode | load | 0x34fcd8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34fcd8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000060, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34fcd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34fcd8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34fcd8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34fcd8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000010, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34fcd8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34fce4 | 29 |
| expr_59 | ExprNode | (ram, 0x95218c, 8) (register, 0x5008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34fce4 | 30 |
| expr_61 | ExprNode | (ram, 0x952184, 8) (register, 0x5000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x34fce8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34fce8 | 32 |
| expr_65 | ExprNode | (ram, 0x952164, 8) (ram, 0x952164, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34fce8 | 33 |
| expr_67 | ExprNode | (ram, 0x95216c, 8) (ram, 0x95216c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34fce8 | 34 |
| expr_69 | ExprNode | (ram, 0x952174, 8) (ram, 0x952174, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34fce8 | 35 |
| expr_71 | ExprNode | (ram, 0x95217c, 8) (ram, 0x95217c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34fce8 | 36 |
| expr_73 | ExprNode | (ram, 0x952184, 8) (ram, 0x952184, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34fce8 | 37 |
| expr_75 | ExprNode | (ram, 0x95218c, 8) (ram, 0x95218c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34fce8 | 38 |
| expr_77 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fcb4 | (ram, 0x991040, 1) = copy((const, 0x1, 1)) | (ram, 0x991040, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x34fcb8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 2 | 0x34fcb8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 3 | 0x34fcb8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x34fcb8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x34fcb8 | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x8, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | exact |
| 6 | 0x34fcb8 | (unique, 0x10000078, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8) | inferred |
| 7 | 0x34fcb8 | (unique, 0x10000000, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000080, 8) | inferred |
| 8 | 0x34fcb8 | (unique, 0x10000088, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000030, 8) | inferred |
| 9 | 0x34fcc4 | (ram, 0x95216c, 8) = copy((register, 0x5008, 8)) | (ram, 0x95216c, 8) | (register, 0x5008, 8) | inferred |
| 10 | 0x34fcc4 | (ram, 0x952164, 8) = copy((register, 0x5000, 8)) | (ram, 0x952164, 8) | (register, 0x5000, 8) | inferred |
| 11 | 0x34fcc8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 12 | 0x34fcc8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 13 | 0x34fcc8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x34fcc8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x34fcc8 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x8, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | exact |
| 16 | 0x34fcc8 | (unique, 0x10000090, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000050, 8) | inferred |
| 17 | 0x34fcc8 | (unique, 0x10000008, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000098, 8) | inferred |
| 18 | 0x34fcc8 | (unique, 0x100000a0, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000048, 8) | inferred |
| 19 | 0x34fcd4 | (ram, 0x95217c, 8) = copy((register, 0x5008, 8)) | (ram, 0x95217c, 8) | (register, 0x5008, 8) | inferred |
| 20 | 0x34fcd4 | (ram, 0x952174, 8) = copy((register, 0x5000, 8)) | (ram, 0x952174, 8) | (register, 0x5000, 8) | inferred |
| 21 | 0x34fcd8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 22 | 0x34fcd8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 23 | 0x34fcd8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x34fcd8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x34fcd8 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x8, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | exact |
| 26 | 0x34fcd8 | (unique, 0x100000a8, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000068, 8) | inferred |
| 27 | 0x34fcd8 | (unique, 0x10000010, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000010, 8) | (unique, 0x100000b0, 8) | inferred |
| 28 | 0x34fcd8 | (unique, 0x100000b8, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000060, 8) | inferred |
| 29 | 0x34fce4 | (ram, 0x95218c, 8) = copy((register, 0x5008, 8)) | (ram, 0x95218c, 8) | (register, 0x5008, 8) | inferred |
| 30 | 0x34fce4 | (ram, 0x952184, 8) = copy((register, 0x5000, 8)) | (ram, 0x952184, 8) | (register, 0x5000, 8) | inferred |
| 31 | 0x34fce8 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x34fce8 | (ram, 0x952164, 8) = copy((ram, 0x952164, 8)) | (ram, 0x952164, 8) | (ram, 0x952164, 8) | inferred |
| 33 | 0x34fce8 | (ram, 0x95216c, 8) = copy((ram, 0x95216c, 8)) | (ram, 0x95216c, 8) | (ram, 0x95216c, 8) | inferred |
| 34 | 0x34fce8 | (ram, 0x952174, 8) = copy((ram, 0x952174, 8)) | (ram, 0x952174, 8) | (ram, 0x952174, 8) | inferred |
| 35 | 0x34fce8 | (ram, 0x95217c, 8) = copy((ram, 0x95217c, 8)) | (ram, 0x95217c, 8) | (ram, 0x95217c, 8) | inferred |
| 36 | 0x34fce8 | (ram, 0x952184, 8) = copy((ram, 0x952184, 8)) | (ram, 0x952184, 8) | (ram, 0x952184, 8) | inferred |
| 37 | 0x34fce8 | (ram, 0x95218c, 8) = copy((ram, 0x95218c, 8)) | (ram, 0x95218c, 8) | (ram, 0x95218c, 8) | inferred |
| 38 | 0x34fce8 | (ram, 0x991040, 1) = copy((ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fca8\n0x34fce8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fca8 | 0x34fce8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fca8\n0x34fceb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fca8 | 0x34fceb | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rGrade | RQVector * |
| parameter | gGrade | RQVector * |
| parameter | bGrade | RQVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltRTGrading["emu_SetAltRTGrading"]
    emu_SetAltRTGrading_caller["emu_SetAltRTGrading"]
    emu_SetAltRTGrading_caller --> emu_SetAltRTGrading
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetAltRTGrading` | `—` | `0x32a720` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946440` | — | — | DATA | No | Yes |
| `0x32a72c` | emu_SetAltRTGrading | — | COMPUTED_CALL | Yes | Yes |
| `0x867720` | — | — | INDIRECTION | No | Yes |
| `0x88a918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | emu_SetAltRTGrading | — | DATA | Yes | Yes |
