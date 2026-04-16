# Function: `AddWheelUpgrade`

> **Qualified Name:** `CVehicleModelInfo::AddWheelUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5606fc` |
| **Signature** | `void AddWheelUpgrade(int32 wheelClass, int32 model)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5606fc` .. `0x56072f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2530
DWARF DIE: 81b915
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5606fc
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void AddWheelUpgrade(int32 wheelClass, int32 model)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: short | short
 */

/* VehicleModelInfo.cpp:2530
   DWARF DIE: 81b915
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleModelInfo::AddWheelUpgrade(int32 wheelClass,int32 model)

{
  short sVar1;
  ulong uVar2;
  
  uVar2 = -(ulong)((uint)wheelClass >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)wheelClass << 1;
  sVar1 = *(short *)((long)ms_numWheelUpgrades + uVar2);
  ms_upgradeWheels[wheelClass][sVar1] = (int16)model;
  *(short *)((long)ms_numWheelUpgrades + uVar2) = sVar1 + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5606fc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000064, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5606fc` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x560704` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Left bit shift |
| 3 | `0x560704` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000000c, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x560704` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x560704` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 6 | `0x560704` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x560704` | **INT_RIGHT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000068, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x560704` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x560710` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8)` | Integer addition |
| 10 | `0x560710` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x560710` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x560710` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xc8da28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x560710` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 14 | `0x560710` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 15 | `0x56071c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x56071c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xc8da30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x560720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 18 | `0x560720` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x560720` | **PTRADD** | `(unique, 0x10000044, 8)` | `(unique, 0x10000034, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x560720` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x560720` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x560724` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x4c900, 2), (const, 0x1, 2)` | Integer addition |
| 23 | `0x560728` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (register, 0x4040, 8)` | Integer addition |
| 24 | `0x560728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 25 | `0x560728` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xc8da28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x560728` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 27 | `0x560728` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 28 | `0x56072c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| wheelClass | (register, 0x4000, 4) | ? | — | 30 | 87 | 57 |
| model | (register, 0x4008, 4) | ? | — | 57 | 57 | 0 |
| uVar2 | (register, 0x4040, 8) | ? | — | 17 | 51 | 34 |
| sVar1 | (unique, 0x4c900, 2) | ? | — | 26 | 43 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| wheelClass | typedef int32 sdword | 1 |
| model | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5606fc | — |
| stmt_0 | StmtNode | assignment | 0x5606fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x10000064, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5606fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x560704 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560704 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000000c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x560704 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560704 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560704 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560704 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x10000068, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x560704 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x560710 | 9 |
| expr_19 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x560710 | 10 |
| expr_21 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560710 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x4c900, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x560710 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xc8da28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x560710 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x560710 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000074, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56071c | 15 |
| expr_31 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56071c | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xc8da30, 8) | — | — |
| stmt_34 | StmtNode | store | 0x560720 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x560720 | 18 |
| expr_37 | ExprNode | (unique, 0x74c00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x560720 | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000034, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_40 | StmtNode | assignment | 0x560720 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x560720 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x560724 | 22 |
| expr_45 | ExprNode | (unique, 0x74c00, 2) (unique, 0x4c900, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x560728 | 23 |
| expr_47 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x560728 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x560728 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xc8da28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x560728 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x560728 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8) | — | — |
| stmt_56 | StmtNode | return | 0x56072c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5606fc | (register, 0x4000, 8) = int_zext((unique, 0x10000064, 4)) | (register, 0x4000, 8) | (unique, 0x10000064, 4) | inferred |
| 1 | 0x5606fc | (unique, 0x10000064, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000064, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x560704 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 3 | 0x560704 | (unique, 0x67600, 8) = int_zext((unique, 0x1000000c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000000c, 4) | inferred |
| 4 | 0x560704 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x560704 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 6 | 0x560704 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x560704 | (unique, 0x1000000c, 4) = int_right((unique, 0x10000068, 4), (const, 0x1f, 8)) | (unique, 0x1000000c, 4) | (unique, 0x10000068, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x560704 | (unique, 0x10000068, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000068, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x560710 | (unique, 0x10000074, 8) = (unique, 0x1000006c, 8) + (register, 0x4040, 8) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8) | exact |
| 10 | 0x560710 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x560710 | (register, 0x4050, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4050, 8) | (unique, 0x4c900, 2) | inferred |
| 12 | 0x560710 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xc8da28, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xc8da28, 8) | inferred |
| 13 | 0x560710 | (unique, 0x1000006c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000024, 8) | inferred |
| 14 | 0x560710 | (unique, 0xe300, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xe300, 8) | (unique, 0x10000074, 8) | inferred |
| 15 | 0x56071c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x56071c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xc8da30, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xc8da30, 8) | inferred |
| 17 | 0x560720 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 18 | 0x560720 | (unique, 0x74c00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 19 | 0x560720 | (unique, 0x10000044, 8) = ptradd((unique, 0x10000034, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000034, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 20 | 0x560720 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 21 | 0x560720 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 22 | 0x560724 | (unique, 0x74c00, 2) = (unique, 0x4c900, 2) + (const, 0x1, 2) | (unique, 0x74c00, 2) | (unique, 0x4c900, 2), (const, 0x1, 2) | exact |
| 23 | 0x560728 | (unique, 0x10000084, 8) = (unique, 0x1000007c, 8) + (register, 0x4040, 8) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (register, 0x4040, 8) | exact |
| 24 | 0x560728 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 25 | 0x560728 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xc8da28, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xc8da28, 8) | inferred |
| 26 | 0x560728 | (unique, 0x1000007c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000002c, 8) | inferred |
| 27 | 0x560728 | (unique, 0xe300, 8) = cast((unique, 0x10000084, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8) | inferred |
| 28 | 0x56072c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5606fc\n0x56072c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5606fc | 0x56072c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5606fc\n0x56072f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5606fc | 0x56072f | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | wheelClass | typedef int32 sdword |
| parameter | model | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWheelUpgrade["AddWheelUpgrade"]
    AddWheelUpgrade_caller["AddWheelUpgrade"]
    AddWheelUpgrade_caller --> AddWheelUpgrade
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelUpgrade` | `CVehicleModelInfo` | `0x322420` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422c0` | — | — | DATA | No | Yes |
| `0x32242c` | CVehicleModelInfo::AddWheelUpgrade | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875ab8` | — | — | INDIRECTION | No | Yes |
| `0x8c48c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CVehicleModelInfo::AddWheelUpgrade | CVehicleModelInfo | DATA | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
