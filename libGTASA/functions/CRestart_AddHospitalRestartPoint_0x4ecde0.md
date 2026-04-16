# Function: `AddHospitalRestartPoint`

> **Qualified Name:** `CRestart::AddHospitalRestartPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ecde0` |
| **Signature** | `void AddHospitalRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4ecde0` .. `0x4ece37` |

## Function Metadata

**Comment:**

restart.cpp:89
DWARF DIE: 5d6c27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ecde0
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void AddHospitalRestartPoint(CVector * NewPoint, float NewHeading, Int32 WhenToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ulong | ulong
 */

/* restart.cpp:89
   DWARF DIE: 5d6c27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRestart::AddHospitalRestartPoint(CVector *NewPoint,float NewHeading,Int32 WhenToUse)

{
  RwReal RVar1;
  RwReal RVar2;
  ulong uVar3;
  
  uVar3 = (ulong)NumberOfHospitalRestarts;
  HospitalRestartPoints[uVar3].super_RwV3d.z = (NewPoint->super_RwV3d).z;
  RVar1 = (NewPoint->super_RwV3d).x;
  RVar2 = (NewPoint->super_RwV3d).y;
  HospitalRestartWhenToUse[uVar3] = WhenToUse;
  NumberOfHospitalRestarts = NumberOfHospitalRestarts + 1;
  HospitalRestartPoints[uVar3].super_RwV3d.x = RVar1;
  HospitalRestartPoints[uVar3].super_RwV3d.y = RVar2;
  HospitalRestartHeadings[uVar3] = NewHeading;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ecdec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4ecdec` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ecdec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ecdf4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xa9a58c, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4ece00` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ece00` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4ece0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x4ece0c` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ece0c` | **PTRADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4ece0c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ece0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ece14` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ece14` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ece14` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ece14` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ece14` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 16 | `0x4ece14` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 17 | `0x4ece18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 18 | `0x4ece18` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xa9a49c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ece18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4ece24` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x4ece28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4)` | Store value to memory address |
| 22 | `0x4ece28` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ece28` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ece28` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ece28` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ece28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4)` | Store value to memory address |
| 27 | `0x4ece30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x4ece30` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(unique, 0x74a00, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ece30` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xa9a474, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ece30` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ece34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4ece34` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |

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
| NewPoint | (register, 0x4000, 8) | ? | — | 75 | 90 | 15 |
| WhenToUse | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |
| NewHeading | (register, 0x5000, 4) | ? | — | 48 | 48 | 0 |
| RVar1 | (unique, 0x100000b4, 4) | ? | — | 42 | 92 | 50 |
| RVar2 | (unique, 0x100000b8, 4) | ? | — | 93 | 98 | 5 |
| uVar3 | (register, 0x4048, 8) | ? | — | 12 | 82 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewPoint | CVector * | 1 |
| WhenToUse | typedef Int32 sdword | 1 |
| NewHeading | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ecde0 | — |
| stmt_0 | StmtNode | load | 0x4ecdec | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ecdec | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ecdec | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ecdf4 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0xa9a58c, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ece00 | 4 |
| expr_9 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ece00 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x10000004, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_12 | StmtNode | store | 0x4ece0c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ece0c | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ece0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000000c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x4ece0c | 9 |
| expr_19 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ece0c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ece14 | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ece14 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ece14 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ece14 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4ece14 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b4, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4ece14 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4ece18 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ece18 | 18 |
| expr_37 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xa9a49c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ece18 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4ece24 | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (ram, 0xa9a58c, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | store | 0x4ece28 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ece28 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ece28 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ece28 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ece28 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4ece28 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4ece30 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ece30 | 28 |
| expr_57 | ExprNode | (ram, 0xa9a58c, 2) (unique, 0x74a00, 2), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ece30 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xa9a474, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ece30 | 30 |
| expr_61 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000001c, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_62 | StmtNode | return | 0x4ece34 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ece34 | 32 |
| expr_65 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ecdec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4ecdec | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ecdec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4ecdf4 | (register, 0x4048, 8) = int_zext((ram, 0xa9a58c, 2)) | (register, 0x4048, 8) | (ram, 0xa9a58c, 2) | inferred |
| 4 | 0x4ece00 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 5 | 0x4ece00 | (register, 0x4050, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 6 | 0x4ece0c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x4ece0c | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 8 | 0x4ece0c | (unique, 0x10000064, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 9 | 0x4ece0c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4ece0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4ece14 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4ece14 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ece14 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4ece14 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x4, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4ece14 | (unique, 0x100000b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 16 | 0x4ece14 | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 17 | 0x4ece18 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 18 | 0x4ece18 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a49c, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xa9a49c, 8) | inferred |
| 19 | 0x4ece18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4ece24 | (unique, 0x74a00, 2) = (ram, 0xa9a58c, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xa9a58c, 2), (const, 0x1, 2) | exact |
| 21 | 0x4ece28 | *((unique, 0x100000c4, 8)) = (unique, 0x100000b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000b4, 4) | exact |
| 22 | 0x4ece28 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ece28 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ece28 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4ece28 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4ece28 | *((unique, 0x100000d4, 8)) = (unique, 0x100000b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000b8, 4) | exact |
| 27 | 0x4ece30 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 28 | 0x4ece30 | (ram, 0xa9a58c, 2) = indirect((unique, 0x74a00, 2), (const, 0x30, 4)) | (ram, 0xa9a58c, 2) | (unique, 0x74a00, 2), (const, 0x30, 4) | inferred |
| 29 | 0x4ece30 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a474, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xa9a474, 8) | inferred |
| 30 | 0x4ece30 | (unique, 0x284300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4ece34 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4ece34 | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecde0\n0x4ece34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ecde0 | 0x4ece34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecde0\n0x4ece37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ecde0 | 0x4ece37 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewPoint | CVector * |
| parameter | WhenToUse | typedef Int32 sdword |
| parameter | NewHeading | float |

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
    AddHospitalRestartPoint["AddHospitalRestartPoint"]
    AddHospitalRestartPoint_caller["AddHospitalRestartPoint"]
    AddHospitalRestartPoint_caller --> AddHospitalRestartPoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddHospitalRestartPoint` | `CRestart` | `0x31a3d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e298` | — | — | DATA | No | Yes |
| `0x31a3dc` | CRestart::AddHospitalRestartPoint | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727b8` | — | — | INDIRECTION | No | Yes |
| `0x8b80a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CRestart::AddHospitalRestartPoint | CRestart | DATA | Yes | Yes |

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

