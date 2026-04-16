# Function: `WorldInitCameraExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c73dc` |
| **Signature** | `void * WorldInitCameraExt(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3c73dc` .. `0x3c7433` |

## Function Metadata

**Comment:**

baworobj.cpp:503
DWARF DIE: 1d0434
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c73dc
 * Signature: void * WorldInitCameraExt(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworobj.cpp:503
   DWARF DIE: 1d0434
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * WorldInitCameraExt(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  undefined8 *puVar1;
  
                    /* Unresolved local var: RwCamera * camera@[DW_OP_reg0(x0)]
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  puVar1 = (undefined8 *)((long)object + (long)cameraExtOffset);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = *(undefined8 *)((long)object + 0x30);
  puVar1[4] = *(undefined8 *)((long)object + 0x38);
  puVar1[5] = *(undefined8 *)((long)object + 0x20);
  *(code **)((long)object + 0x20) = WorldCameraSync;
  *(code **)((long)object + 0x38) = WorldCameraEndUpdate;
  *(code **)((long)object + 0x30) = WorldCameraBeginUpdate;
  puVar1[2] = 0;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c73e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c73f0` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3c73f0` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c73f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 4 | `0x3c73f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x3c73f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x3c73f4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3c73f4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3c73f4` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3c73f8` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x30, 8)` | Integer addition |
| 10 | `0x3c73f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3c73f8` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x3c73f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 13 | `0x3c7408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 14 | `0x3c7408` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c7408` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3c740c` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x38, 8)` | Integer addition |
| 17 | `0x3c740c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3c740c` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3c740c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 20 | `0x3c7410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 21 | `0x3c7410` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3c7410` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3c7414` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x20, 8)` | Integer addition |
| 24 | `0x3c7414` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3c7414` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x3c7414` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 27 | `0x3c7418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 28 | `0x3c7418` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c7418` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3c7424` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x20, 8)` | Integer addition |
| 31 | `0x3c7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000008, 8)` | Store value to memory address |
| 32 | `0x3c7424` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c7424` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x3c8748, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c7424` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x3c7424` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 36 | `0x3c7428` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x30, 8)` | Integer addition |
| 37 | `0x3c7428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000018, 8)` | Store value to memory address |
| 38 | `0x3c7428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000010, 8)` | Store value to memory address |
| 39 | `0x3c7428` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x38, 8)` | Integer addition |
| 40 | `0x3c7428` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c7428` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c7428` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x3c8a04, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c7428` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x3c8a38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c7428` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x3c7428` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 46 | `0x3c7428` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x3c7428` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 48 | `0x3c742c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x3c742c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c742c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3c7430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x3c7430` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 28 | 97 | 69 |
| object | (register, 0x4000, 8) | ? | — | 70 | 108 | 38 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c73dc | — |
| stmt_0 | StmtNode | assignment | 0x3c73e0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c73f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c73f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c73f0 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000050, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3c73f4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3c73f4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c73f4 | 6 |
| expr_13 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c73f4 | 7 |
| expr_15 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c73f4 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c73f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c73f8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c73f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c73f8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3c7408 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7408 | 14 |
| expr_29 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7408 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c740c | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3c740c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c740c | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c740c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3c7410 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7410 | 21 |
| expr_43 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7410 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7414 | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3c7414 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7414 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7414 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3c7418 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7418 | 28 |
| expr_57 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7418 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7424 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3c7424 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7424 | 32 |
| expr_65 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7424 | 33 |
| expr_67 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x3c8748, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7424 | 34 |
| expr_69 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c7424 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7428 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3c7428 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000018, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3c7428 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7428 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7428 | 40 |
| expr_81 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c7428 | 41 |
| expr_83 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7428 | 42 |
| expr_85 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x3c8a04, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c7428 | 43 |
| expr_87 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x3c8a38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7428 | 44 |
| expr_89 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7428 | 45 |
| expr_91 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c7428 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7428 | 47 |
| expr_95 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3c742c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c742c | 49 |
| expr_99 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c742c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3c7430 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c7430 | 52 |
| expr_105 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c73e0 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c73f0 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (register, 0x4040, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3c73f0 | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c73f0 | (unique, 0x24100, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x24100, 8) | (unique, 0x10000050, 8) | inferred |
| 4 | 0x3c73f4 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 5 | 0x3c73f4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x3c73f4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x1c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x1c, 4) | inferred |
| 7 | 0x3c73f4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x1e, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x1e, 4) | inferred |
| 8 | 0x3c73f4 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3c73f8 | (unique, 0x10000060, 8) = (unique, 0x10000058, 8) + (const, 0x30, 8) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x30, 8) | exact |
| 10 | 0x3c73f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3c73f8 | (unique, 0x10000058, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x3c73f8 | (unique, 0xc200, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8) | inferred |
| 13 | 0x3c7408 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 14 | 0x3c7408 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x2d, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x3c7408 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3c740c | (unique, 0x10000070, 8) = (unique, 0x10000068, 8) + (const, 0x38, 8) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x38, 8) | exact |
| 17 | 0x3c740c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3c740c | (unique, 0x10000068, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3c740c | (unique, 0xc200, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8) | inferred |
| 20 | 0x3c7410 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 21 | 0x3c7410 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x31, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x31, 4) | inferred |
| 22 | 0x3c7410 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3c7414 | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x20, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x20, 8) | exact |
| 24 | 0x3c7414 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3c7414 | (unique, 0x10000078, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3c7414 | (unique, 0xc200, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8) | inferred |
| 27 | 0x3c7418 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 28 | 0x3c7418 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x35, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x35, 4) | inferred |
| 29 | 0x3c7418 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3c7424 | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (const, 0x20, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x20, 8) | exact |
| 31 | 0x3c7424 | *((unique, 0xc200, 8)) = (unique, 0x10000008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000008, 8) | exact |
| 32 | 0x3c7424 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x3f, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x3f, 4) | inferred |
| 33 | 0x3c7424 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x3c8748, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x3c8748, 8) | inferred |
| 34 | 0x3c7424 | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x3c7424 | (unique, 0xc200, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8) | inferred |
| 36 | 0x3c7428 | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (const, 0x30, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x30, 8) | exact |
| 37 | 0x3c7428 | *((unique, 0x10000000, 8)) = (unique, 0x10000018, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000018, 8) | exact |
| 38 | 0x3c7428 | *((unique, 0xc400, 8)) = (unique, 0x10000010, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000010, 8) | exact |
| 39 | 0x3c7428 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x38, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x38, 8) | exact |
| 40 | 0x3c7428 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x49, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x49, 4) | inferred |
| 41 | 0x3c7428 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x4a, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x4a, 4) | inferred |
| 42 | 0x3c7428 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x3c8a04, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x3c8a04, 8) | inferred |
| 43 | 0x3c7428 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x3c8a38, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x3c8a38, 8) | inferred |
| 44 | 0x3c7428 | (unique, 0x10000098, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x3c7428 | (unique, 0xc400, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0xc400, 8) | (unique, 0x100000a0, 8) | inferred |
| 46 | 0x3c7428 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x3c7428 | (unique, 0x10000000, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000000, 8) | (unique, 0x100000b0, 8) | inferred |
| 48 | 0x3c742c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 49 | 0x3c742c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x44, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x44, 4) | inferred |
| 50 | 0x3c742c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3c7430 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x3c7430 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c73dc\n0x3c7430"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c73dc | 0x3c7430 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c73dc\n0x3c7433"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c73dc | 0x3c7433 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b440` | — | — | INDIRECTION | No | Yes |
| `0x899b60` | — | — | DATA | No | Yes |
| `0x3c6fc0` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | WorldInitCameraExt | — | DATA | Yes | Yes |
