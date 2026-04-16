# Function: `ForecastWeather`

> **Qualified Name:** `CWeather::ForecastWeather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2f14` |
| **Signature** | `bool ForecastWeather(Int32 WeatherType, Int32 HoursAhead)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7f2f14` .. `0x7f2fa3` |

## Function Metadata

**Comment:**

weather.cpp:2059
DWARF DIE: 12bbc61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2f14
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: bool ForecastWeather(Int32 WeatherType, Int32 HoursAhead)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: Int8 * | Int8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* weather.cpp:2059
   DWARF DIE: 12bbc61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CWeather::ForecastWeather(Int32 WeatherType,Int32 HoursAhead)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  Int8 *pIVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if (HoursAhead < 0) {
    return false;
  }
  iVar3 = -1;
  while( true ) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 Index@[???]
                       Unresolved local var: Int8 * pWeatherList@[???]
                       Unresolved local var: Int32 PredictedWeatherType@[???] */
    iVar2 = WeatherTypeInList + iVar3;
    uVar1 = iVar2 + 0x40;
    if (-1 < iVar2 + 1) {
      uVar1 = iVar2 + 1;
    }
                    /* Begin: inline Int8 * FindWeatherTypesList(void) */
    pIVar4 = WeatherTypesListDefault;
    if ((uint)((long)WeatherRegion + -1) < 4) {
      pIVar4 = (&PTR_WeatherTypesListLA_0093d560)[(long)WeatherRegion + -1];
    }
    if (pIVar4[(int)((iVar2 + 1) - (uVar1 & 0xffffffc0))] == WeatherType) break;
    iVar3 = iVar3 + 1;
    if (HoursAhead <= iVar3) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2f14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x7f2f14` | **CBRANCH** | `` | `(ram, 0x7f2f94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f2f34` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe216f6, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7f2f38` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x98ee20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f2f3c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x7f2f44` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 6 | `0x7f2f48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xe216f8, 4), (register, 0x4040, 4)` | Integer addition |
| 7 | `0x7f2f48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7f2f4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x7f2f50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x40, 4)` | Integer addition |
| 10 | `0x7f2f54` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 11 | `0x7f2f58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f2f58` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x7f2f58` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f2f5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xffffffc0, 4)` | Bitwise AND |
| 15 | `0x7f2f60` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7f2f64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 17 | `0x7f2f6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 18 | `0x7f2f6c` | **CBRANCH** | `` | `(ram, 0x7f2f74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f2f6c` | **COPY** | `(unique, 0x10000033, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 20 | `0x7f2f70` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x7f2f70` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x93d560, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f2f70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7f2f74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000003b, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7f2f74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7f2f74` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x7f2f74` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000033, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7f2f74` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 28 | `0x7f2f78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 29 | `0x7f2f78` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x7f2f7c` | **CBRANCH** | `` | `(ram, 0x7f2f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7f2f80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x7f2f88` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x7f2f88` | **CBRANCH** | `` | `(ram, 0x7f2f48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f2f90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x7f2f90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7f2f90` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 37 | `0x7f2f90` | **COPY** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4)` | Direct copy/assignment of a value |
| 38 | `0x7f2f98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x7f2f98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x7f2f98` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 41 | `0x7f2f98` | **COPY** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4)` | Direct copy/assignment of a value |
| 42 | `0x7f2fa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x7f2fa0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x7f2fa0` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 45 | `0x7f2fa0` | **COPY** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 33 | 64 | 31 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 47 | 156 | 109 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 66 | 156 | 90 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 64 | 156 | 92 |
| pIVar4 | (unique, 0x10000033, 8) | ? | — | 212 | 248 | 36 |
| pIVar4 | (register, 0x4070, 8) | ? | — | 92 | 212 | 120 |
| pIVar4 | (register, 0x4070, 8) | ? | — | 88 | 212 | 124 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 108 | 221 | 113 |
| iVar3 | (register, 0x4040, 4) | ? | — | 33 | 221 | 188 |
| iVar3 | (register, 0x4040, 4) | ? | — | 221 | 223 | 2 |
| WeatherType | (register, 0x4000, 4) | ? | — | 99 | 99 | 0 |
| HoursAhead | (register, 0x4008, 4) | ? | — | 2 | 121 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeatherType | typedef Int32 sdword | 1 |
| HoursAhead | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 4) | 0x7f2f58 | INT_AND@0x7f2f5c |
| pIVar4 | (register, 0x4070, 8) | 0x7f2f74 | PTRADD@0x7f2f74 |
| iVar3 | (register, 0x4040, 4) | 0x7f2f48 | INT_ADD@0x7f2f48, INT_ADD@0x7f2f80 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2f14 | — |
| block_1 | BlockNode | B1 | 0x7f2f94 | — |
| block_2 | BlockNode | B2 | 0x7f2f18 | — |
| block_3 | BlockNode | B3 | 0x7f2f48 | — |
| block_4 | BlockNode | B4 | 0x7f2f58 | — |
| block_5 | BlockNode | B5 | 0x7f2f58 | — |
| block_6 | BlockNode | B6 | 0x7f2f70 | — |
| block_7 | BlockNode | B7 | 0x7f2f74 | — |
| block_8 | BlockNode | B8 | 0x7f2f9c | — |
| block_9 | BlockNode | B9 | 0x7f2f80 | — |
| block_10 | BlockNode | B10 | 0x7f2f8c | — |
| stmt_0 | StmtNode | assignment | 0x7f2f14 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7f2f14 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f2f94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f2f34 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (ram, 0xe216f6, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f2f38 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x98ee20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f2f3c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f2f44 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f2f48 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (ram, 0xe216f8, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f2f48 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f2f4c | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f2f50 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f2f54 | 10 |
| expr_21 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7f2f58 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f2f58 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f2f58 | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 4) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f2f5c | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x3c500, 4), (const, 0xffffffc0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f2f60 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f2f64 | 16 |
| expr_33 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f2f6c | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 4), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7f2f6c | 18 |
| expr_37 | ExprNode | None (ram, 0x7f2f74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f2f6c | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 8) (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7f2f70 | 20 |
| expr_41 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f2f70 | 21 |
| expr_43 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x93d560, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f2f70 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x7f2f74 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000003b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f2f74 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7f2f74 | 25 |
| expr_51 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f2f74 | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (unique, 0x10000033, 8), (register, 0x4070, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f2f74 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f2f78 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f2f78 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 4) (unique, 0x4b700, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x7f2f7c | 30 |
| expr_61 | ExprNode | None (ram, 0x7f2f9c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f2f80 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f2f88 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7f2f88 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f2f48, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7f2f90 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f2f90 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f2f90 | 36 |
| expr_73 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f2f90 | 37 |
| expr_75 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4) | — | — |
| stmt_76 | StmtNode | return | 0x7f2f98 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f2f98 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f2f98 | 40 |
| expr_81 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f2f98 | 41 |
| expr_83 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4) | — | — |
| stmt_84 | StmtNode | return | 0x7f2fa0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f2fa0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f2fa0 | 44 |
| expr_89 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f2fa0 | 45 |
| expr_91 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2f14 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7f2f14 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f2f94, 1) |  | (ram, 0x7f2f94, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x7f2f34 | (register, 0x4058, 8) = int_sext((ram, 0xe216f6, 2)) | (register, 0x4058, 8) | (ram, 0xe216f6, 2) | inferred |
| 3 | 0x7f2f38 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x98ee20, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x98ee20, 8) | inferred |
| 4 | 0x7f2f3c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x7f2f44 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 6 | 0x7f2f48 | (unique, 0x23d00, 4) = (ram, 0xe216f8, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xe216f8, 4), (register, 0x4040, 4) | exact |
| 7 | 0x7f2f48 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x7f2f4c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 9 | 0x7f2f50 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x40, 4) | exact |
| 10 | 0x7f2f54 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x7f2f58 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 12 | 0x7f2f58 | (unique, 0x3c500, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 13 | 0x7f2f58 | (unique, 0x3c500, 4) = phi((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 14 | 0x7f2f5c | (unique, 0x24300, 4) = int_and((unique, 0x3c500, 4), (const, 0xffffffc0, 4)) | (unique, 0x24300, 4) | (unique, 0x3c500, 4), (const, 0xffffffc0, 4) | inferred |
| 15 | 0x7f2f60 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7f2f64 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 17 | 0x7f2f6c | (unique, 0x1d00, 1) = int_less((register, 0x4058, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4058, 4), (const, 0x4, 4) | inferred |
| 18 | 0x7f2f6c | if ((unique, 0x1d00, 1)) goto (ram, 0x7f2f74, 1) |  | (ram, 0x7f2f74, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x7f2f6c | (unique, 0x10000033, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000033, 8) | (register, 0x4050, 8) | inferred |
| 20 | 0x7f2f70 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x7f2f70 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x93d560, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x93d560, 8) | inferred |
| 22 | 0x7f2f70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7f2f74 | (unique, 0xb700, 8) = int_sext((unique, 0x1000003b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000003b, 4) | inferred |
| 24 | 0x7f2f74 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 25 | 0x7f2f74 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x7f2f74 | (register, 0x4070, 8) = phi((unique, 0x10000033, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000033, 8), (register, 0x4070, 8) | inferred |
| 27 | 0x7f2f74 | (unique, 0x1000003b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000003b, 4) | (unique, 0x79a00, 4) | inferred |
| 28 | 0x7f2f78 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x7f2f78 | (register, 0x4068, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4068, 4) | (unique, 0x4b700, 1) | inferred |
| 30 | 0x7f2f7c | if ((register, 0x108, 1)) goto (ram, 0x7f2f9c, 1) |  | (ram, 0x7f2f9c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7f2f80 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 32 | 0x7f2f88 | (unique, 0x2400, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x7f2f88 | if ((unique, 0x2400, 1)) goto (ram, 0x7f2f48, 1) |  | (ram, 0x7f2f48, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x7f2f90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x7f2f90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7f2f90 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 37 | 0x7f2f90 | (ram, 0xe216f8, 4) = copy((ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4) | inferred |
| 38 | 0x7f2f98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x7f2f98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x7f2f98 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 41 | 0x7f2f98 | (ram, 0xe216f8, 4) = copy((ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4) | inferred |
| 42 | 0x7f2fa0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x7f2fa0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x7f2fa0 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 45 | 0x7f2fa0 | (ram, 0xe216f8, 4) = copy((ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2f14\n0x7f2f14"]
    BB1["Block 1\n0x7f2f94\n0x7f2f98"]
    BB2["Block 2\n0x7f2f18\n0x7f2f44"]
    BB3["Block 3\n0x7f2f48\n0x7f2f58"]
    BB4["Block 4\n0x7f2f58\n0x7f2f58"]
    BB5["Block 5\n0x7f2f58\n0x7f2f6c"]
    BB6["Block 6\n0x7f2f70\n0x7f2f70"]
    BB7["Block 7\n0x7f2f74\n0x7f2f7c"]
    BB8["Block 8\n0x7f2f9c\n0x7f2fa0"]
    BB9["Block 9\n0x7f2f80\n0x7f2f88"]
    BB10["Block 10\n0x7f2f8c\n0x7f2f90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB3
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2f14 | 0x7f2f14 | 0 | 2 |
| 1 | 0x7f2f94 | 0x7f2f98 | 1 | 0 |
| 2 | 0x7f2f18 | 0x7f2f44 | 1 | 1 |
| 3 | 0x7f2f48 | 0x7f2f58 | 2 | 2 |
| 4 | 0x7f2f58 | 0x7f2f58 | 1 | 1 |
| 5 | 0x7f2f58 | 0x7f2f6c | 2 | 2 |
| 6 | 0x7f2f70 | 0x7f2f70 | 1 | 1 |
| 7 | 0x7f2f74 | 0x7f2f7c | 2 | 2 |
| 8 | 0x7f2f9c | 0x7f2fa0 | 1 | 0 |
| 9 | 0x7f2f80 | 0x7f2f88 | 1 | 2 |
| 10 | 0x7f2f8c | 0x7f2f90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2f14\n0x7f2f17"]
    BB1["Block 1\n0x7f2f18\n0x7f2f47"]
    BB2["Block 2\n0x7f2f48\n0x7f2f6f"]
    BB3["Block 3\n0x7f2f70\n0x7f2f73"]
    BB4["Block 4\n0x7f2f74\n0x7f2f7f"]
    BB5["Block 5\n0x7f2f80\n0x7f2f8b"]
    BB6["Block 6\n0x7f2f8c\n0x7f2f93"]
    BB7["Block 7\n0x7f2f94\n0x7f2f9b"]
    BB8["Block 8\n0x7f2f9c\n0x7f2fa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2f14 | 0x7f2f17 | 1 |
| 1 | 0x7f2f18 | 0x7f2f47 | 12 |
| 2 | 0x7f2f48 | 0x7f2f6f | 10 |
| 3 | 0x7f2f70 | 0x7f2f73 | 1 |
| 4 | 0x7f2f74 | 0x7f2f7f | 3 |
| 5 | 0x7f2f80 | 0x7f2f8b | 3 |
| 6 | 0x7f2f8c | 0x7f2f93 | 2 |
| 7 | 0x7f2f94 | 0x7f2f9b | 2 |
| 8 | 0x7f2f9c | 0x7f2fa3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeatherType | typedef Int32 sdword |
| parameter | HoursAhead | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ForecastWeather["ForecastWeather"]
    ForecastWeather_caller["ForecastWeather"]
    ForecastWeather_caller --> ForecastWeather
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForecastWeather` | `CWeather` | `0x31c5c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f390` | — | — | DATA | No | Yes |
| `0x31c5cc` | CWeather::ForecastWeather | CWeather | COMPUTED_CALL | Yes | Yes |
| `0x887020` | — | — | INDIRECTION | No | Yes |
| `0x90d758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f2f94` | CWeather::ForecastWeather | CWeather::ForecastWeather | CWeather | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

