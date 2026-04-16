# Function: `PopulateDateFields`

> **Qualified Name:** `CDate::PopulateDateFields`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4090` |
| **Signature** | `void PopulateDateFields(CDate * this, char * SecPara, char * MinPara, char * HourPara, char * DayPara, char * MonthPara, short YearPara)` |
| **Return Type** | `void` |
| **Namespace** | `CDate` |
| **Class** | `CDate` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6d4090` .. `0x6d40bf` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:238
DWARF DIE: e5e2cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PopulateDateFields(CDate * this, char * SecPara, char * MinPara, char * HourPara, char * DayPara, char * MonthPara, short YearPara)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4090
 * Qualified namespace: CDate
 * Class / struct (namespace): CDate
 * Signature: void PopulateDateFields(CDate * this, char * SecPara, char * MinPara, char * HourPara, char * DayPara, char * MonthPara, short YearPara)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: CDate * | CDate
 */

/* GenericGameStorage.cpp:238
   DWARF DIE: e5e2cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PopulateDateFields(CDate * this, char * SecPara, char * MinPara,
   char * HourPara, char * DayPara, char * MonthPara, short YearPara) */

void __thiscall
CDate::PopulateDateFields
          (CDate *this,char *SecPara,char *MinPara,char *HourPara,char *DayPara,char *MonthPara,
          short YearPara)

{
  this->Sec = (uint)(byte)*SecPara;
  this->Min = (uint)(byte)*MinPara;
  this->Hour = (uint)(byte)*HourPara;
  this->Day = (uint)(byte)*DayPara;
  this->Month = (uint)(byte)*MonthPara;
  this->Year = (int)YearPara;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x6d4094` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4030, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d4098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3 | `0x6d4098` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000030, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x6d4098` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d4098` | **CAST** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x6d409c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 7 | `0x6d40a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 8 | `0x6d40a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000031, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6d40a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d40a0` | **CAST** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x6d40a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 12 | `0x6d40a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 13 | `0x6d40a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000032, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x6d40a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d40a8` | **CAST** | `(unique, 0x10000032, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x6d40ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 17 | `0x6d40b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 18 | `0x6d40b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000033, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6d40b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d40b0` | **CAST** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x6d40b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 22 | `0x6d40b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 23 | `0x6d40b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x7cb00, 4)` | Store value to memory address |
| 24 | `0x6d40b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000034, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x6d40b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d40b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d40b8` | **CAST** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x6d40bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| YearPara | (register, 0x4030, 2) | ? | — | 4 | 4 | 0 |
| MonthPara | (register, 0x4028, 8) | ? | — | 24 | 24 | 0 |
| MinPara | (register, 0x4010, 8) | ? | — | 9 | 9 | 0 |
| SecPara | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | 48 | 53 | 5 |
| DayPara | (register, 0x4020, 8) | ? | — | 19 | 19 | 0 |
| HourPara | (register, 0x4018, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| YearPara | short | 1 |
| MonthPara | char * | 1 |
| MinPara | char * | 1 |
| SecPara | char * | 1 |
| this | CDate * | 1 |
| DayPara | char * | 1 |
| HourPara | char * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4090 | — |
| stmt_0 | StmtNode | load | 0x6d4090 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4094 | 1 |
| expr_3 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4030, 2) | — | — |
| stmt_4 | StmtNode | store | 0x6d4098 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4098 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x10000030, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4098 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4098 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d409c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6d40a0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d40a0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x10000031, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d40a0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d40a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6d40a4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6d40a8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d40a8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x10000032, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d40a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d40a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000032, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6d40ac | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6d40b0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d40b0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x10000033, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d40b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d40b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d40b4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6d40b8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6d40b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d40b8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x10000034, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d40b8 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d40b8 | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d40b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | return | 0x6d40bc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4090 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x6d4094 | (unique, 0x7cb00, 4) = int_sext((register, 0x4030, 2)) | (unique, 0x7cb00, 4) | (register, 0x4030, 2) | inferred |
| 2 | 0x6d4098 | *((unique, 0x10000000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4040, 4) | exact |
| 3 | 0x6d4098 | (register, 0x4040, 4) = int_zext((unique, 0x10000030, 1)) | (register, 0x4040, 4) | (unique, 0x10000030, 1) | inferred |
| 4 | 0x6d4098 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d4098 | (unique, 0x10000030, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x6d409c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 7 | 0x6d40a0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 8 | 0x6d40a0 | (register, 0x4040, 4) = int_zext((unique, 0x10000031, 1)) | (register, 0x4040, 4) | (unique, 0x10000031, 1) | inferred |
| 9 | 0x6d40a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6d40a0 | (unique, 0x10000031, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x6d40a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 12 | 0x6d40a8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 13 | 0x6d40a8 | (register, 0x4040, 4) = int_zext((unique, 0x10000032, 1)) | (register, 0x4040, 4) | (unique, 0x10000032, 1) | inferred |
| 14 | 0x6d40a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6d40a8 | (unique, 0x10000032, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000032, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x6d40ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 17 | 0x6d40b0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 18 | 0x6d40b0 | (register, 0x4040, 4) = int_zext((unique, 0x10000033, 1)) | (register, 0x4040, 4) | (unique, 0x10000033, 1) | inferred |
| 19 | 0x6d40b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x6d40b0 | (unique, 0x10000033, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x6d40b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 22 | 0x6d40b8 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 23 | 0x6d40b8 | *((unique, 0x73e00, 8)) = (unique, 0x7cb00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x7cb00, 4) | exact |
| 24 | 0x6d40b8 | (register, 0x4040, 4) = int_zext((unique, 0x10000034, 1)) | (register, 0x4040, 4) | (unique, 0x10000034, 1) | inferred |
| 25 | 0x6d40b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6d40b8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 27 | 0x6d40b8 | (unique, 0x10000034, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x6d40bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4090\n0x6d40bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4090 | 0x6d40bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4090\n0x6d40bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4090 | 0x6d40bf | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | YearPara | short |
| parameter | MonthPara | char * |
| parameter | MinPara | char * |
| parameter | SecPara | char * |
| parameter | this | CDate * |
| parameter | DayPara | char * |
| parameter | HourPara | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e7b8` | — | — | INDIRECTION | No | Yes |
| `0x8e97a0` | — | — | DATA | No | Yes |

## Class Context: `CDate`

```mermaid
classDiagram
    class CDate {
        UInt32 Sec
        UInt32 Min
        UInt32 Hour
        UInt32 Day
        UInt32 Month
        CDate()
        operator>()
        operator<()
        operator==()
        PopulateDateFields()
    }
    note "No inheritance relations found"
```

