# Function: `WorldCameraBeginUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8a04` |
| **Signature** | `RwCamera * WorldCameraBeginUpdate(RwCamera * camera)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3c8a04` .. `0x3c8a37` |

## Function Metadata

**Comment:**

baworobj.cpp:413
DWARF DIE: 1d2336
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8a04
 * Signature: RwCamera * WorldCameraBeginUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: short * | short
 */

/* baworobj.cpp:413
   DWARF DIE: 1d2336
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwCamera * WorldCameraBeginUpdate(RwCamera *camera)

{
  short *psVar1;
  void *pvVar2;
  RwInt32 RVar3;
  RwCamera *pRVar4;
  
  RVar3 = cameraExtOffset;
                    /* Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  pvVar2 = RwEngineInstance;
  psVar1 = (short *)((long)RwEngineInstance + 0x10);
  *(undefined8 *)((long)RwEngineInstance + 8) =
       *(undefined8 *)((long)&(camera->object).lFrame.next + (long)cameraExtOffset);
  *(short *)((long)pvVar2 + 0x10) = *psVar1 + 1;
                    /* WARNING: Could not recover jumptable at 0x003c8a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pRVar4 = (RwCamera *)(**(code **)((long)&(camera->object).lFrame.prev + (long)RVar3))();
  return pRVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8a04` | **COPY** | `(unique, 0x10000091, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x3c8a04` | **COPY** | `(unique, 0x10000099, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 2 | `0x3c8a10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3c8a10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000099, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x3c8a1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3c8a1c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c8a1c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c8a1c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c8a1c` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (register, 0x4040, 8)` | Integer addition |
| 9 | `0x3c8a1c` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 10 | `0x3c8a1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 11 | `0x3c8a20` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x10, 8)` | Integer addition |
| 12 | `0x3c8a20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x3c8a20` | **CAST** | `(unique, 0x100000ad, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x3c8a20` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 15 | `0x3c8a24` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x3c8a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 17 | `0x3c8a24` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c8a24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c8a24` | **CAST** | `(unique, 0x100000bd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x3c8a24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 21 | `0x3c8a28` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 22 | `0x3c8a2c` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x3c8a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 24 | `0x3c8a2c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c8a2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3c8a2c` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 27 | `0x3c8a2c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 28 | `0x3c8a30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3c8a30` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c8a30` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c8a30` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c8a30` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x3c8a30` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 34 | `0x3c8a30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 35 | `0x3c8a34` | **CALLIND** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x3c8a34` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x3c8a34` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c8a34` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 39 | `0x3c8a34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c8a34` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 41 | `0x3c8a34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4000, 8) | ? | — | 37 | 103 | 66 |
| RVar3 | (unique, 0x10000099, 4) | ? | — | 75 | 92 | 17 |
| pvVar2 | (unique, 0x10000091, 8) | ? | — | 91 | 99 | 8 |
| psVar1 | (unique, 0xbe00, 8) | ? | — | 19 | 96 | 77 |
| camera | (register, 0x4000, 8) | ? | — | 76 | 78 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8a04 | — |
| stmt_0 | StmtNode | assignment | 0x3c8a04 | 0 |
| expr_1 | ExprNode | (unique, 0x10000091, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c8a04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 4) (ram, 0x99b200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c8a10 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c8a10 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000099, 4) | — | — |
| stmt_8 | StmtNode | load | 0x3c8a1c | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c8a1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c8a1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c8a1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8a1c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c8a1c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000069, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c8a1c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8a20 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c8a20 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c8a20 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ad, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c8a20 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8a24 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3c8a24 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c8a24 | 17 |
| expr_35 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x16, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8a24 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8a24 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8a24 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c8a28 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c8a2c | 22 |
| expr_45 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3c8a2c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8a2c | 24 |
| expr_49 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x20, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c8a2c | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c8a2c | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000091, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c8a2c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3c8a30 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c8a30 | 29 |
| expr_59 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c8a30 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c8a30 | 31 |
| expr_63 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c8a30 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8a30 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000081, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c8a30 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3c8a34 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3c8a34 | 36 |
| expr_73 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c8a34 | 37 |
| expr_75 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x24, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8a34 | 38 |
| expr_77 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8a34 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c8a34 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c8a34 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ed, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8a04 | (unique, 0x10000091, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000091, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x3c8a04 | (unique, 0x10000099, 4) = copy((ram, 0x99b200, 4)) | (unique, 0x10000099, 4) | (ram, 0x99b200, 4) | inferred |
| 2 | 0x3c8a10 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 3 | 0x3c8a10 | (register, 0x4040, 8) = int_sext((unique, 0x10000099, 4)) | (register, 0x4040, 8) | (unique, 0x10000099, 4) | inferred |
| 4 | 0x3c8a1c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3c8a1c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c8a1c | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x10, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x10, 8) | inferred |
| 7 | 0x3c8a1c | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c8a1c | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (register, 0x4040, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (register, 0x4040, 8) | exact |
| 9 | 0x3c8a1c | (unique, 0x1000009d, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000069, 8) | inferred |
| 10 | 0x3c8a1c | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 11 | 0x3c8a20 | (unique, 0x100000b5, 8) = (unique, 0x100000ad, 8) + (const, 0x10, 8) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x10, 8) | exact |
| 12 | 0x3c8a20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x3c8a20 | (unique, 0x100000ad, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ad, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x3c8a20 | (unique, 0xbe00, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b5, 8) | inferred |
| 15 | 0x3c8a24 | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (const, 0x8, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | exact |
| 16 | 0x3c8a24 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 17 | 0x3c8a24 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x16, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x16, 4) | inferred |
| 18 | 0x3c8a24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16, 4) | inferred |
| 19 | 0x3c8a24 | (unique, 0x100000bd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000bd, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x3c8a24 | (unique, 0xc200, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8) | inferred |
| 21 | 0x3c8a28 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 22 | 0x3c8a2c | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (const, 0x10, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x10, 8) | exact |
| 23 | 0x3c8a2c | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 24 | 0x3c8a2c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x20, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x20, 4) | inferred |
| 25 | 0x3c8a2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 26 | 0x3c8a2c | (unique, 0x100000cd, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000091, 8) | inferred |
| 27 | 0x3c8a2c | (unique, 0xbe00, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d5, 8) | inferred |
| 28 | 0x3c8a30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3c8a30 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3c8a30 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 31 | 0x3c8a30 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3c8a30 | (unique, 0x100000e5, 8) = (unique, 0x100000dd, 8) + (register, 0x4040, 8) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (register, 0x4040, 8) | exact |
| 33 | 0x3c8a30 | (unique, 0x100000dd, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000081, 8) | inferred |
| 34 | 0x3c8a30 | (unique, 0xc200, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8) | inferred |
| 35 | 0x3c8a34 | (unique, 0x100000ed, 8) = (register, 0x4008, 8)() | (unique, 0x100000ed, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x3c8a34 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 37 | 0x3c8a34 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x24, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x24, 4) | inferred |
| 38 | 0x3c8a34 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 39 | 0x3c8a34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 40 | 0x3c8a34 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 41 | 0x3c8a34 | (register, 0x4000, 8) = cast((unique, 0x100000ed, 8)) | (register, 0x4000, 8) | (unique, 0x100000ed, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8a04\n0x3c8a34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8a04 | 0x3c8a34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8a04\n0x3c8a37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8a04 | 0x3c8a37 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldCameraBeginUpdate["WorldCameraBeginUpdate"]
    None_callee[""]
    WorldCameraBeginUpdate --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c8a34` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b5d8` | — | — | INDIRECTION | No | Yes |
| `0x89a1c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | WorldCameraBeginUpdate | — | DATA | Yes | Yes |
