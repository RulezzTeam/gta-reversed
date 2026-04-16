# Function: `ClearActualBlip`

> **Qualified Name:** `CRadar::ClearActualBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6231f4` |
| **Signature** | `void ClearActualBlip(int32 ActualIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6231f4` .. `0x623237` |

## Function Metadata

**Comment:**

Radar.cpp:2227
DWARF DIE: b26e39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6231f4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ClearActualBlip(int32 ActualIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ushort | ushort
 */

/* Radar.cpp:2227
   DWARF DIE: b26e39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::ClearActualBlip(int32 ActualIndex)

{
  ushort uVar1;
  
  if ((uint)ActualIndex < 0xfa) {
    uVar1 = *(ushort *)&ms_RadarTrace[ActualIndex].field_0x29;
    ms_RadarTrace[ActualIndex].fBlipMarkerScale = 1.0;
    ms_RadarTrace[ActualIndex].nBlipScale = 1;
    ms_RadarTrace[ActualIndex].pEntryExit = (CEntryExit *)0x0;
    ms_RadarTrace[ActualIndex].nBlipSprite = '\0';
    *(ushort *)&ms_RadarTrace[ActualIndex].field_0x29 = uVar1 & 0xc000 | 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6231f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000125, 4), (const, 0xfa, 4)` | Unsigned integer less-than (<) |
| 1 | `0x6231f8` | **CBRANCH** | `` | `(ram, 0x623234, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6231f8` | **CAST** | `(unique, 0x10000125, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x623210` | **INT_SEXT** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x623210` | **INT_SEXT** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x623210` | **INT_SEXT** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x623210` | **INT_SEXT** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x623210` | **INT_SEXT** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x623210` | **INT_SEXT** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x623214` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 10 | `0x623214` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x623214` | **PTRADD** | `(unique, 0x10000095, 8)` | `(unique, 0x10000045, 8), (unique, 0x100000f5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x623214` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000095, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x623214` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x623218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 15 | `0x623218` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x623218` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000005, 8), (unique, 0x100000fd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x623218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62321c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 19 | `0x62321c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62321c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000015, 8), (unique, 0x10000105, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x62321c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x623220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x623220` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x623220` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000025, 8), (unique, 0x1000010d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x623220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x623224` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0xc000, 2)` | Bitwise AND |
| 27 | `0x623228` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x1, 2)` | Bitwise OR |
| 28 | `0x62322c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x62322c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x62322c` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000035, 8), (unique, 0x10000115, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x62322c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x623230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 33 | `0x623230` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x623230` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000055, 8), (unique, 0x1000011d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x623230` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e5, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x623230` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x623234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ActualIndex | (register, 0x4000, 4) | ? | — | 136 | 142 | 6 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 28 | 93 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ActualIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6231f4 | — |
| block_1 | BlockNode | B1 | 0x6231fc | — |
| block_2 | BlockNode | B2 | 0x623234 | — |
| stmt_0 | StmtNode | assignment | 0x6231f8 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000125, 4), (const, 0xfa, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6231f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x623234, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6231f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000125, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x623210 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x623210 | 4 |
| expr_9 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x623210 | 5 |
| expr_11 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x623210 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x623210 | 7 |
| expr_15 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x623210 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x623214 | 9 |
| expr_19 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x623214 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x623214 | 11 |
| expr_23 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000045, 8), (unique, 0x100000f5, 8), (co... | — | — |
| stmt_24 | StmtNode | assignment | 0x623214 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000095, 8), (const, 0x29, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x623214 | 13 |
| expr_27 | ExprNode | (unique, 0x10000129, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | store | 0x623218 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x623218 | 15 |
| expr_31 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x623218 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000005, 8), (unique, 0x100000fd, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x623218 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | store | 0x62321c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x62321c | 19 |
| expr_39 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62321c | 20 |
| expr_41 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000015, 8), (unique, 0x10000105, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x62321c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b5, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | store | 0x623220 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x623220 | 23 |
| expr_47 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x623220 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000025, 8), (unique, 0x1000010d, 8), (co... | — | — |
| stmt_50 | StmtNode | assignment | 0x623220 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x623224 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0xc000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x623228 | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | store | 0x62322c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x62322c | 29 |
| expr_59 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62322c | 30 |
| expr_61 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000035, 8), (unique, 0x10000115, 8), (co... | — | — |
| stmt_62 | StmtNode | assignment | 0x62322c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | store | 0x623230 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x59b00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x623230 | 33 |
| expr_67 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x623230 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000055, 8), (unique, 0x1000011d, 8), (co... | — | — |
| stmt_70 | StmtNode | assignment | 0x623230 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e5, 8), (const, 0x29, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x623230 | 36 |
| expr_73 | ExprNode | (unique, 0x10000131, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | return | 0x623234 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6231f8 | (unique, 0x1d00, 1) = int_less((unique, 0x10000125, 4), (const, 0xfa, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000125, 4), (const, 0xfa, 4) | inferred |
| 1 | 0x6231f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x623234, 1) |  | (ram, 0x623234, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x6231f8 | (unique, 0x10000125, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000125, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x623210 | (unique, 0x100000f5, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100000f5, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x623210 | (unique, 0x100000fd, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100000fd, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x623210 | (unique, 0x10000105, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000105, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x623210 | (unique, 0x1000010d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000010d, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x623210 | (unique, 0x10000115, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000115, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x623210 | (unique, 0x1000011d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000011d, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x623214 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 10 | 0x623214 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 11 | 0x623214 | (unique, 0x10000095, 8) = ptradd((unique, 0x10000045, 8), (unique, 0x100000f5, 8), (const, 0x30, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000045, 8), (unique, 0x100000f5, 8), (const, 0x30, 8) | inferred |
| 12 | 0x623214 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000095, 8), (const, 0x29, 8) | inferred |
| 13 | 0x623214 | (unique, 0x10000129, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000129, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x623218 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 15 | 0x623218 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 16 | 0x623218 | (unique, 0x100000a5, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x100000fd, 8), (const, 0x30, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000005, 8), (unique, 0x100000fd, 8), (const, 0x30, 8) | inferred |
| 17 | 0x623218 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x18, 8) | inferred |
| 18 | 0x62321c | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 19 | 0x62321c | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 20 | 0x62321c | (unique, 0x100000b5, 8) = ptradd((unique, 0x10000015, 8), (unique, 0x10000105, 8), (const, 0x30, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000015, 8), (unique, 0x10000105, 8), (const, 0x30, 8) | inferred |
| 21 | 0x62321c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b5, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x623220 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x623220 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 24 | 0x623220 | (unique, 0x100000c5, 8) = ptradd((unique, 0x10000025, 8), (unique, 0x1000010d, 8), (const, 0x30, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000025, 8), (unique, 0x1000010d, 8), (const, 0x30, 8) | inferred |
| 25 | 0x623220 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x20, 8) | inferred |
| 26 | 0x623224 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0xc000, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0xc000, 2) | inferred |
| 27 | 0x623228 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x1, 2) | inferred |
| 28 | 0x62322c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x62322c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 30 | 0x62322c | (unique, 0x100000d5, 8) = ptradd((unique, 0x10000035, 8), (unique, 0x10000115, 8), (const, 0x30, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000035, 8), (unique, 0x10000115, 8), (const, 0x30, 8) | inferred |
| 31 | 0x62322c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8), (const, 0x28, 8) | inferred |
| 32 | 0x623230 | *((unique, 0x10000131, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x59b00, 2) | exact |
| 33 | 0x623230 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 34 | 0x623230 | (unique, 0x100000e5, 8) = ptradd((unique, 0x10000055, 8), (unique, 0x1000011d, 8), (const, 0x30, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000055, 8), (unique, 0x1000011d, 8), (const, 0x30, 8) | inferred |
| 35 | 0x623230 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e5, 8), (const, 0x29, 8) | inferred |
| 36 | 0x623230 | (unique, 0x10000131, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000131, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x623234 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6231f4\n0x6231f8"]
    BB1["Block 1\n0x6231fc\n0x623230"]
    BB2["Block 2\n0x623234\n0x623234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6231f4 | 0x6231f8 | 0 | 2 |
| 1 | 0x6231fc | 0x623230 | 1 | 1 |
| 2 | 0x623234 | 0x623234 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6231f4\n0x6231fb"]
    BB1["Block 1\n0x6231fc\n0x623233"]
    BB2["Block 2\n0x623234\n0x623237"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6231f4 | 0x6231fb | 2 |
| 1 | 0x6231fc | 0x623233 | 14 |
| 2 | 0x623234 | 0x623237 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ActualIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a378` | — | — | INDIRECTION | No | Yes |
| `0x8d7510` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

