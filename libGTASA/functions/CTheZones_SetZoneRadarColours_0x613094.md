# Function: `SetZoneRadarColours`

> **Qualified Name:** `CTheZones::SetZoneRadarColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613094` |
| **Signature** | `void SetZoneRadarColours(int32 ZoneIndex, UInt8 ArgRadarMode, UInt8 ArgRadarRed, UInt8 ArgRadarGreen, UInt8 ArgRadarBlue)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x613094` .. `0x6130d3` |

## Function Metadata

**Comment:**

zones.cpp:1248
DWARF DIE: ae214d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x613094
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void SetZoneRadarColours(int32 ZoneIndex, UInt8 ArgRadarMode, UInt8 ArgRadarRed, UInt8 ArgRadarGreen, UInt8 ArgRadarBlue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* zones.cpp:1248
   DWARF DIE: ae214d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheZones::SetZoneRadarColours
               (int32 ZoneIndex,UInt8 ArgRadarMode,UInt8 ArgRadarRed,UInt8 ArgRadarGreen,
               UInt8 ArgRadarBlue)

{
  ushort uVar1;
  ushort uVar2;
  
                    /* Unresolved local var: CZoneInfo * pZoneInfo@[???]
                       Unresolved local var: CZone * pZone@[???] */
  uVar1 = NavigationZoneArray[ZoneIndex & 0xffff].ZoneInfoIndex;
  uVar2 = *(ushort *)&ZoneInfoArray[uVar1].field_0xf;
  ZoneInfoArray[uVar1].RadarRed = ArgRadarRed;
  ZoneInfoArray[uVar1].RadarGreen = ArgRadarGreen;
  ZoneInfoArray[uVar1].RadarBlue = ArgRadarBlue;
  *(ushort *)&ZoneInfoArray[uVar1].field_0xf =
       uVar2 & 0xff80 | uVar2 & 0x1f | (ArgRadarMode & 3) << 5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61309c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1 | `0x61309c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6130a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x6130a4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6130a4` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6130a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bc, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6130a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6130a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6130a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6130a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6130a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6130b8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 12 | `0x6130b8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6130b8` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6130b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000cc, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6130b8` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x6130bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 17 | `0x6130bc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6130bc` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6130bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6130c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 21 | `0x6130c0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6130c0` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6130c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6130c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 25 | `0x6130c4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6130c4` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6130c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6130c8` | **INT_AND** | `(unique, 0x1000001c, 2)` | `(unique, 0x4d600, 2), (const, 0xff80, 2)` | Bitwise AND |
| 29 | `0x6130c8` | **INT_OR** | `(unique, 0x1000001e, 2)` | `(unique, 0x10000024, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 30 | `0x6130c8` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000001c, 2), (unique, 0x1000001e, 2)` | Bitwise OR |
| 31 | `0x6130c8` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6130c8` | **INT_AND** | `(unique, 0x10000024, 2)` | `(unique, 0x4d600, 2), (const, 0x1f, 2)` | Bitwise AND |
| 33 | `0x6130c8` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000018, 2), (const, 0x5, 2)` | Left bit shift |
| 34 | `0x6130c8` | **INT_AND** | `(unique, 0x10000018, 2)` | `(register, 0x4008, 2), (const, 0x3, 2)` | Bitwise AND |
| 35 | `0x6130cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 36 | `0x6130cc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6130cc` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6130cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000010c, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6130cc` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x6130d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 35 | 102 | 67 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 14 | 151 | 137 |
| ZoneIndex | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| ArgRadarRed | (register, 0x4010, 1) | ? | — | 39 | 39 | 0 |
| ArgRadarMode | (register, 0x4008, 1) | ? | — | 80 | 80 | 0 |
| ArgRadarBlue | (register, 0x4020, 1) | ? | — | 45 | 45 | 0 |
| ArgRadarGreen | (register, 0x4018, 1) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ZoneIndex | typedef int32 sdword | 1 |
| ArgRadarRed | typedef UInt8 uchar | 1 |
| ArgRadarMode | typedef UInt8 uchar | 1 |
| ArgRadarBlue | typedef UInt8 uchar | 1 |
| ArgRadarGreen | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x613094 | — |
| stmt_0 | StmtNode | assignment | 0x61309c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x61309c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6130a4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6130a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6130a4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x6130a4 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bc, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6130a4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x6130a4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6130a4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6130a4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6130a4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | load | 0x6130b8 | 11 |
| expr_23 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6130b8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6130b8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x6130b8 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000cc, 8), (const, 0xf, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6130b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6130bc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6130bc | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6130bc | 18 |
| expr_37 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000003c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x6130bc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0xb, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6130c0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6130c0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6130c0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x6130c0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6130c4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6130c4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6130c4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x6130c4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0xd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6130c8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x4d600, 2), (const, 0xff80, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6130c8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001e, 2) (unique, 0x10000024, 2), (unique, 0x28200, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6130c8 | 30 |
| expr_61 | ExprNode | (unique, 0x74f00, 2) (unique, 0x1000001c, 2), (unique, 0x1000001e, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x6130c8 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6130c8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000024, 2) (unique, 0x4d600, 2), (const, 0x1f, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6130c8 | 33 |
| expr_67 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000018, 2), (const, 0x5, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6130c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000018, 2) (register, 0x4008, 2), (const, 0x3, 2) | — | — |
| stmt_70 | StmtNode | store | 0x6130cc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x74f00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6130cc | 36 |
| expr_73 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6130cc | 37 |
| expr_75 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000007c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x6130cc | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000010c, 8), (const, 0xf, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6130cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000124, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6130d0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61309c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 1 | 0x61309c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 2 | 0x6130a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x6130a4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 4 | 0x6130a4 | (unique, 0x100000bc, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6130a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bc, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6130a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x6130a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x6130a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x6130a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x6130a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x6130b8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 12 | 0x6130b8 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 13 | 0x6130b8 | (unique, 0x100000cc, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 14 | 0x6130b8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000cc, 8), (const, 0xf, 8) | inferred |
| 15 | 0x6130b8 | (unique, 0x1000011c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000011c, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x6130bc | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 17 | 0x6130bc | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 18 | 0x6130bc | (unique, 0x100000dc, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 19 | 0x6130bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0xb, 8) | inferred |
| 20 | 0x6130c0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 21 | 0x6130c0 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 22 | 0x6130c0 | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 23 | 0x6130c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0xc, 8) | inferred |
| 24 | 0x6130c4 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 25 | 0x6130c4 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 26 | 0x6130c4 | (unique, 0x100000fc, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 27 | 0x6130c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0xd, 8) | inferred |
| 28 | 0x6130c8 | (unique, 0x1000001c, 2) = int_and((unique, 0x4d600, 2), (const, 0xff80, 2)) | (unique, 0x1000001c, 2) | (unique, 0x4d600, 2), (const, 0xff80, 2) | inferred |
| 29 | 0x6130c8 | (unique, 0x1000001e, 2) = int_or((unique, 0x10000024, 2), (unique, 0x28200, 2)) | (unique, 0x1000001e, 2) | (unique, 0x10000024, 2), (unique, 0x28200, 2) | inferred |
| 30 | 0x6130c8 | (unique, 0x74f00, 2) = int_or((unique, 0x1000001c, 2), (unique, 0x1000001e, 2)) | (unique, 0x74f00, 2) | (unique, 0x1000001c, 2), (unique, 0x1000001e, 2) | inferred |
| 31 | 0x6130c8 | (register, 0x4008, 2) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 2) | (register, 0x4008, 1) | inferred |
| 32 | 0x6130c8 | (unique, 0x10000024, 2) = int_and((unique, 0x4d600, 2), (const, 0x1f, 2)) | (unique, 0x10000024, 2) | (unique, 0x4d600, 2), (const, 0x1f, 2) | inferred |
| 33 | 0x6130c8 | (unique, 0x28200, 2) = int_left((unique, 0x10000018, 2), (const, 0x5, 2)) | (unique, 0x28200, 2) | (unique, 0x10000018, 2), (const, 0x5, 2) | inferred |
| 34 | 0x6130c8 | (unique, 0x10000018, 2) = int_and((register, 0x4008, 2), (const, 0x3, 2)) | (unique, 0x10000018, 2) | (register, 0x4008, 2), (const, 0x3, 2) | inferred |
| 35 | 0x6130cc | *((unique, 0x10000124, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x74f00, 2) | exact |
| 36 | 0x6130cc | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 37 | 0x6130cc | (unique, 0x1000010c, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 38 | 0x6130cc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000010c, 8), (const, 0xf, 8) | inferred |
| 39 | 0x6130cc | (unique, 0x10000124, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000124, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x6130d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x613094\n0x6130d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613094 | 0x6130d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x613094\n0x6130d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x613094 | 0x6130d3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ZoneIndex | typedef int32 sdword |
| parameter | ArgRadarRed | typedef UInt8 uchar |
| parameter | ArgRadarMode | typedef UInt8 uchar |
| parameter | ArgRadarBlue | typedef UInt8 uchar |
| parameter | ArgRadarGreen | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879ed8` | — | — | INDIRECTION | No | Yes |
| `0x8d6070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CTheZones::SetZoneRadarColours | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

