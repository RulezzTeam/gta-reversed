# Function: `AddPoliceRestartPoint`

> **Qualified Name:** `CRestart::AddPoliceRestartPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ece38` |
| **Signature** | `void AddPoliceRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4ece38` .. `0x4ece8f` |

## Function Metadata

**Comment:**

restart.cpp:104
DWARF DIE: 5d6c65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ece38
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void AddPoliceRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* restart.cpp:104
   DWARF DIE: 5d6c65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRestart::AddPoliceRestartPoint(CVector *NewPoint,float NewHeading,Int32 WhenToUse)

{
  RwReal RVar1;
  RwReal RVar2;
  ulong uVar3;
  
  uVar3 = (ulong)NumberOfPoliceRestarts;
  PoliceRestartPoints[uVar3].super_RwV3d.z = (NewPoint->super_RwV3d).z;
  RVar1 = (NewPoint->super_RwV3d).x;
  RVar2 = (NewPoint->super_RwV3d).y;
  PoliceRestartWhenToUse[uVar3] = WhenToUse;
  NumberOfPoliceRestarts = NumberOfPoliceRestarts + 1;
  PoliceRestartPoints[uVar3].super_RwV3d.x = RVar1;
  PoliceRestartPoints[uVar3].super_RwV3d.y = RVar2;
  PoliceRestartHeadings[uVar3] = NewHeading;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ece44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4ece44` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ece44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ece4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xa9a58e, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4ece58` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xa9a4c4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ece58` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4ece64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x4ece64` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xa9a4c4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ece64` | **PTRADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4ece64` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ece64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ece6c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ece6c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ece6c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ece6c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ece6c` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 16 | `0x4ece6c` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 17 | `0x4ece70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 18 | `0x4ece70` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xa9a564, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ece70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4ece7c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x4ece80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4)` | Store value to memory address |
| 22 | `0x4ece80` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ece80` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ece80` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ece80` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ece80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4)` | Store value to memory address |
| 27 | `0x4ece88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x4ece88` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(unique, 0x74a00, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ece88` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xa9a53c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ece88` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ece8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4ece8c` | **COPY** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100000b4, 4) | ? | — | 42 | 92 | 50 |
| RVar2 | (unique, 0x100000b8, 4) | ? | — | 93 | 98 | 5 |
| NewHeading | (register, 0x5000, 4) | ? | — | 48 | 48 | 0 |
| uVar3 | (register, 0x4048, 8) | ? | — | 12 | 82 | 70 |
| NewPoint | (register, 0x4000, 8) | ? | — | 75 | 90 | 15 |
| WhenToUse | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewHeading | float | 1 |
| NewPoint | CVector * | 1 |
| WhenToUse | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ece38 | — |
| stmt_0 | StmtNode | load | 0x4ece44 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ece44 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ece44 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ece4c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0xa9a58e, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ece58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xa9a4c4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ece58 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x10000004, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_12 | StmtNode | store | 0x4ece64 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ece64 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xa9a4c4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ece64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000000c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x4ece64 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ece64 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ece6c | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ece6c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ece6c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ece6c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4ece6c | 15 |
| expr_31 | ExprNode | (unique, 0x100000b4, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4ece6c | 16 |
| expr_33 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4ece70 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ece70 | 18 |
| expr_37 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xa9a564, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ece70 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4ece7c | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (ram, 0xa9a58e, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | store | 0x4ece80 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ece80 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ece80 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ece80 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ece80 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4ece80 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4ece88 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ece88 | 28 |
| expr_57 | ExprNode | (ram, 0xa9a58e, 2) (unique, 0x74a00, 2), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ece88 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xa9a53c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ece88 | 30 |
| expr_61 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000001c, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_62 | StmtNode | return | 0x4ece8c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ece8c | 32 |
| expr_65 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ece44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4ece44 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ece44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4ece4c | (register, 0x4048, 8) = int_zext((ram, 0xa9a58e, 2)) | (register, 0x4048, 8) | (ram, 0xa9a58e, 2) | inferred |
| 4 | 0x4ece58 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a4c4, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xa9a4c4, 8) | inferred |
| 5 | 0x4ece58 | (register, 0x4050, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 6 | 0x4ece64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x4ece64 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a4c4, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xa9a4c4, 8) | inferred |
| 8 | 0x4ece64 | (unique, 0x10000064, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 9 | 0x4ece64 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4ece64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4ece6c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4ece6c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ece6c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4ece6c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x4, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4ece6c | (unique, 0x100000b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 16 | 0x4ece6c | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 17 | 0x4ece70 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 18 | 0x4ece70 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a564, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xa9a564, 8) | inferred |
| 19 | 0x4ece70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4ece7c | (unique, 0x74a00, 2) = (ram, 0xa9a58e, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xa9a58e, 2), (const, 0x1, 2) | exact |
| 21 | 0x4ece80 | *((unique, 0x100000c4, 8)) = (unique, 0x100000b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4) | exact |
| 22 | 0x4ece80 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ece80 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ece80 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4ece80 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4ece80 | *((unique, 0x100000d4, 8)) = (unique, 0x100000b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4) | exact |
| 27 | 0x4ece88 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 28 | 0x4ece88 | (ram, 0xa9a58e, 2) = indirect((unique, 0x74a00, 2), (const, 0x30, 4)) | (ram, 0xa9a58e, 2) | (unique, 0x74a00, 2), (const, 0x30, 4) | inferred |
| 29 | 0x4ece88 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a53c, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xa9a53c, 8) | inferred |
| 30 | 0x4ece88 | (unique, 0x284300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4ece8c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4ece8c | (ram, 0xa9a58e, 2) = copy((ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ece38\n0x4ece8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ece38 | 0x4ece8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ece38\n0x4ece8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ece38 | 0x4ece8f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewHeading | float |
| parameter | NewPoint | CVector * |
| parameter | WhenToUse | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPoliceRestartPoint["AddPoliceRestartPoint"]
    AddPoliceRestartPoint_caller["AddPoliceRestartPoint"]
    AddPoliceRestartPoint_caller --> AddPoliceRestartPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPoliceRestartPoint` | `CRestart` | `0x31a480` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2f0` | — | — | DATA | No | Yes |
| `0x31a48c` | CRestart::AddPoliceRestartPoint | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727c0` | — | — | INDIRECTION | No | Yes |
| `0x8b80b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRestart::AddPoliceRestartPoint | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

