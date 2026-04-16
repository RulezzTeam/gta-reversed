# Function: `ComputeDoorFlag`

> **Qualified Name:** `CCarEnterExit::ComputeDoorFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71887c` |
| **Signature** | `int ComputeDoorFlag(CVehicle * vehicle, int iDoor, bool bSettingFlags)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x71887c` .. `0x7188d7` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:429
DWARF DIE: f3f32f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71887c
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputeDoorFlag(CVehicle * vehicle, int iDoor, bool bSettingFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:429
   DWARF DIE: f3f32f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CCarEnterExit::ComputeDoorFlag(CVehicle *vehicle,int iDoor,bool bSettingFlags)

{
                    /* Unresolved local var: int iDoorFlag@[???] */
  if ((bSettingFlags) &&
     ((vehicle->m_baseVehicleType == 9 ||
      ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)))) {
    if (iDoor - 8U < 0xb) {
      return *(int *)(&DAT_00860530 + (long)(int)(iDoor - 8U) * 4);
    }
  }
  else if (iDoor - 8U < 0xb) {
    return *(int *)(&DAT_00860500 + (long)(int)(iDoor - 8U) * 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71887c` | **CBRANCH** | `` | `(ram, 0x718898, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x718880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x718880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x718884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 4 | `0x718888` | **CBRANCH** | `` | `(ram, 0x7188b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71888c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71888c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x718890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x718890` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x718890` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x718890` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 11 | `0x718890` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 12 | `0x718894` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x718894` | **CBRANCH** | `` | `(ram, 0x7188b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x718894` | **INT_RIGHT** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x718894` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000015, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x718898` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer subtraction |
| 17 | `0x71889c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 18 | `0x7188a0` | **CBRANCH** | `` | `(ram, 0x7188d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7188ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000067, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7188ac` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 21 | `0x7188ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7188ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 23 | `0x7188ac` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x860500, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7188ac` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 25 | `0x7188ac` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 26 | `0x7188b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x7188b0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 28 | `0x7188b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer subtraction |
| 29 | `0x7188b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 30 | `0x7188bc` | **CBRANCH** | `` | `(ram, 0x7188d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7188c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000005b, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x7188c8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 33 | `0x7188c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7188c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 35 | `0x7188c8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x860530, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7188c8` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 37 | `0x7188c8` | **CAST** | `(unique, 0x1000005f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 38 | `0x7188cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x7188cc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 40 | `0x7188d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x7188d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoor | (register, 0x4008, 4) | ? | — | 29 | 62 | 33 |
| vehicle | (register, 0x4000, 8) | ? | — | 182 | 183 | 1 |
| bSettingFlags | (register, 0x4010, 1) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |
| bSettingFlags | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71887c | — |
| block_1 | BlockNode | B1 | 0x718880 | — |
| block_2 | BlockNode | B2 | 0x71888c | — |
| block_3 | BlockNode | B3 | 0x7188b4 | — |
| block_4 | BlockNode | B4 | 0x7188c0 | — |
| block_5 | BlockNode | B5 | 0x718898 | — |
| block_6 | BlockNode | B6 | 0x7188d0 | — |
| block_7 | BlockNode | B7 | 0x7188a4 | — |
| stmt_0 | StmtNode | branch | 0x71887c | 0 |
| expr_1 | ExprNode | None (ram, 0x718898, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | load | 0x718880 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x718880 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x718884 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x718888 | 4 |
| expr_9 | ExprNode | None (ram, 0x7188b4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x71888c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71888c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x718890 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718890 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x718890 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718890 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x718890 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x718894 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x718894 | 13 |
| expr_27 | ExprNode | None (ram, 0x7188b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x718894 | 14 |
| expr_29 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x718894 | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000015, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x718898 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x71889c | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7188a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7188d0, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7188ac | 19 |
| expr_39 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000067, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7188ac | 20 |
| expr_41 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7188ac | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | load | 0x7188ac | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7188ac | 23 |
| expr_47 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x860500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7188ac | 24 |
| expr_49 | ExprNode | (unique, 0x10000067, 4) (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7188ac | 25 |
| expr_51 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | return | 0x7188b0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7188b0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7188b4 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7188b8 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7188bc | 30 |
| expr_61 | ExprNode | None (ram, 0x7188d0, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7188c8 | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000005b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7188c8 | 32 |
| expr_65 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7188c8 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | load | 0x7188c8 | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7188c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x860530, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7188c8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7188c8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | return | 0x7188cc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7188cc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_80 | StmtNode | return | 0x7188d4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7188d4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71887c | if ((register, 0x4010, 1)) goto (ram, 0x718898, 1) |  | (ram, 0x718898, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x718880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x718880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 3 | 0x718884 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 4 | 0x718888 | if ((register, 0x108, 1)) goto (ram, 0x7188b4, 1) |  | (ram, 0x7188b4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x71888c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71888c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 7 | 0x718890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x718890 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x1000003b, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 9 | 0x718890 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x1, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8) | exact |
| 10 | 0x718890 | (unique, 0x1000004b, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8) | inferred |
| 11 | 0x718890 | (unique, 0xbc00, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8) | inferred |
| 12 | 0x718894 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 13 | 0x718894 | if ((unique, 0x30c00, 1)) goto (ram, 0x7188b4, 1) |  | (ram, 0x7188b4, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x718894 | (unique, 0x10000015, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 15 | 0x718894 | (unique, 0x10000016, 1) = int_and((unique, 0x10000015, 1), (const, 0x1, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000015, 1), (const, 0x1, 1) | inferred |
| 16 | 0x718898 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x8, 4) | exact |
| 17 | 0x71889c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 18 | 0x7188a0 | if ((register, 0x105, 1)) goto (ram, 0x7188d0, 1) |  | (ram, 0x7188d0, 1), (register, 0x105, 1) | inferred |
| 19 | 0x7188ac | (unique, 0xb700, 8) = int_sext((unique, 0x10000067, 4)) | (unique, 0xb700, 8) | (unique, 0x10000067, 4) | inferred |
| 20 | 0x7188ac | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7188ac | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7188ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 23 | 0x7188ac | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x860500, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x860500, 8) | inferred |
| 24 | 0x7188ac | (unique, 0x10000067, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000067, 4) | (unique, 0x78c00, 4) | inferred |
| 25 | 0x7188ac | (unique, 0x1000006b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000006b, 8) | (unique, 0xe300, 8) | inferred |
| 26 | 0x7188b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x7188b0 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 28 | 0x7188b4 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x8, 4) | exact |
| 29 | 0x7188b8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 30 | 0x7188bc | if ((register, 0x105, 1)) goto (ram, 0x7188d0, 1) |  | (ram, 0x7188d0, 1), (register, 0x105, 1) | inferred |
| 31 | 0x7188c8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000005b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000005b, 4) | inferred |
| 32 | 0x7188c8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7188c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 34 | 0x7188c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 35 | 0x7188c8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x860530, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x860530, 8) | inferred |
| 36 | 0x7188c8 | (unique, 0x1000005b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000005b, 4) | (unique, 0x78c00, 4) | inferred |
| 37 | 0x7188c8 | (unique, 0x1000005f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000005f, 8) | (unique, 0xe300, 8) | inferred |
| 38 | 0x7188cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x7188cc | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 40 | 0x7188d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x7188d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71887c\n0x71887c"]
    BB1["Block 1\n0x718880\n0x718888"]
    BB2["Block 2\n0x71888c\n0x718894"]
    BB3["Block 3\n0x7188b4\n0x7188bc"]
    BB4["Block 4\n0x7188c0\n0x7188cc"]
    BB5["Block 5\n0x718898\n0x7188a0"]
    BB6["Block 6\n0x7188d0\n0x7188d4"]
    BB7["Block 7\n0x7188a4\n0x7188b0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71887c | 0x71887c | 0 | 2 |
| 1 | 0x718880 | 0x718888 | 1 | 2 |
| 2 | 0x71888c | 0x718894 | 1 | 2 |
| 3 | 0x7188b4 | 0x7188bc | 2 | 2 |
| 4 | 0x7188c0 | 0x7188cc | 1 | 0 |
| 5 | 0x718898 | 0x7188a0 | 2 | 2 |
| 6 | 0x7188d0 | 0x7188d4 | 2 | 0 |
| 7 | 0x7188a4 | 0x7188b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71887c\n0x71887f"]
    BB1["Block 1\n0x718880\n0x71888b"]
    BB2["Block 2\n0x71888c\n0x718897"]
    BB3["Block 3\n0x718898\n0x7188a3"]
    BB4["Block 4\n0x7188a4\n0x7188b3"]
    BB5["Block 5\n0x7188b4\n0x7188bf"]
    BB6["Block 6\n0x7188c0\n0x7188cf"]
    BB7["Block 7\n0x7188d0\n0x7188d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71887c | 0x71887f | 1 |
| 1 | 0x718880 | 0x71888b | 3 |
| 2 | 0x71888c | 0x718897 | 3 |
| 3 | 0x718898 | 0x7188a3 | 3 |
| 4 | 0x7188a4 | 0x7188b3 | 4 |
| 5 | 0x7188b4 | 0x7188bf | 3 |
| 6 | 0x7188c0 | 0x7188cf | 4 |
| 7 | 0x7188d0 | 0x7188d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |
| parameter | bSettingFlags | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeDoorFlag["ComputeDoorFlag"]
    ComputeDoorFlag_caller["ComputeDoorFlag"]
    ComputeDoorFlag_caller --> ComputeDoorFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDoorFlag` | `CCarEnterExit` | `0x3288a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945500` | — | — | DATA | No | Yes |
| `0x3288ac` | CCarEnterExit::ComputeDoorFlag | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817b0` | — | — | INDIRECTION | No | Yes |
| `0x8f59f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x718898` | CCarEnterExit::ComputeDoorFlag | CCarEnterExit::ComputeDoorFlag | CCarEnterExit | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

