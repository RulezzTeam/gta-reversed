# Function: `AssignZoneInfoForThisZone`

> **Qualified Name:** `CTheZones::AssignZoneInfoForThisZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612b50` |
| **Signature** | `void AssignZoneInfoForThisZone(UInt16 NewZoneIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x612b50` .. `0x612bf3` |

## Function Metadata

**Comment:**

zones.cpp:485
DWARF DIE: ae1e71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612b50
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void AssignZoneInfoForThisZone(UInt16 NewZoneIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* zones.cpp:485
   DWARF DIE: ae1e71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheZones::AssignZoneInfoForThisZone(UInt16 NewZoneIndex)

{
  bool bVar1;
  ushort uVar2;
  
                    /* Unresolved local var: UInt16 CurrZone@[???]
                       Unresolved local var: Bool8 bFound@[???] */
  uVar2 = 0;
  bVar1 = false;
  while ((!bVar1 && (uVar2 < TotalNumberOfNavigationZones))) {
    bVar1 = false;
    if ((uVar2 != NewZoneIndex) &&
       (bVar1 = NavigationZoneArray[uVar2].InfoLabel == NavigationZoneArray[NewZoneIndex].InfoLabel,
       !bVar1)) {
      uVar2 = uVar2 + 1;
    }
  }
  if (!bVar1) {
    NavigationZoneArray[NewZoneIndex].ZoneInfoIndex = TotalNumberOfZoneInfos;
    TotalNumberOfZoneInfos = TotalNumberOfZoneInfos + 1;
    return;
  }
  NavigationZoneArray[NewZoneIndex].ZoneInfoIndex = NavigationZoneArray[uVar2].ZoneInfoIndex;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612b5c` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x612b60` | **COPY** | `(unique, 0x10000013, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x612b6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x612b6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x612b6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x612b70` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x612b70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x612b74` | **BRANCH** | `` | `(ram, 0x612b94, 1)` | Unconditional jump to target address |
| 8 | `0x612b78` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x612b80` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 10 | `0x612b80` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x612b84` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 12 | `0x612b84` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x612b84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8), (register, 0x4068, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x612b84` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x612b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer equality comparison (==) |
| 16 | `0x612b90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 17 | `0x612b90` | **BOOL_NEGATE** | `(unique, 0x10000018, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 18 | `0x612b90` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 19 | `0x612b94` | **MULTIEQUAL** | `(unique, 0x1000000c, 1)` | `(unique, 0x10000013, 1), (unique, 0x10000010, 1), (register, 0x108, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x612b94` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x612b98` | **CBRANCH** | `` | `(ram, 0x612bb8, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 22 | `0x612b98` | **BOOL_NEGATE** | `(unique, 0x10000019, 1)` | `(unique, 0x1000000c, 1)` | Boolean NOT (logical negation) |
| 23 | `0x612ba0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 2), (ram, 0xd1bf90, 2)` | Unsigned integer less-than (<) |
| 24 | `0x612ba4` | **CBRANCH** | `` | `(ram, 0x612bb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x612ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 2), (register, 0x4000, 2)` | Integer inequality comparison (!=) |
| 26 | `0x612bac` | **COPY** | `(unique, 0x10000010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x612bb0` | **CBRANCH** | `` | `(ram, 0x612b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x612bb8` | **CBRANCH** | `` | `(ram, 0x612bd4, 1), (unique, 0x100000b5, 1)` | Conditional branch based on boolean condition |
| 29 | `0x612bb8` | **BOOL_NEGATE** | `(unique, 0x100000b5, 1)` | `(unique, 0x1000000c, 1)` | Boolean NOT (logical negation) |
| 30 | `0x612bbc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x612bc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x612bc4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x612bc4` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000002d, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x612bc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000085, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x612bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 36 | `0x612bcc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x612bcc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x612bcc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x612bcc` | **PTRADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x612bcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000095, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x612bd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x612bd0` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 43 | `0x612bd0` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |
| 44 | `0x612be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd1d938, 2)` | Store value to memory address |
| 45 | `0x612be4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x612be4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x612be4` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x612be4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x612be8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd1d938, 2), (const, 0x1, 2)` | Integer addition |
| 50 | `0x612bec` | **COPY** | `(ram, 0xd1d938, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 51 | `0x612bf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x612bf0` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 53 | `0x612bf0` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000000c, 1) | ? | — | 226 | 288 | 62 |
| bVar1 | (unique, 0x10000010, 1) | ? | — | 226 | 230 | 4 |
| bVar1 | (unique, 0x10000013, 1) | ? | — | 226 | 233 | 7 |
| bVar1 | (register, 0x108, 1) | ? | — | 71 | 249 | 178 |
| uVar2 | (unique, 0x34700, 2) | ? | — | 251 | 252 | 1 |
| uVar2 | (register, 0x4050, 2) | ? | — | 30 | 252 | 222 |
| uVar2 | (register, 0x4050, 2) | ? | — | 251 | 257 | 6 |
| NewZoneIndex | (register, 0x4000, 2) | ? | — | 48 | 293 | 245 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewZoneIndex | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000000c, 1) | 0x612b94 | BOOL_NEGATE@0x612b98, BOOL_NEGATE@0x612bb8 |
| uVar2 | (register, 0x4050, 2) | 0x612b94 | MULTIEQUAL@0x612b94, MULTIEQUAL@0x612b94, INT_LESS@0x612ba0, INT_NOTEQUAL@0x612ba8, INT... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612b50 | — |
| block_1 | BlockNode | B1 | 0x612b94 | — |
| block_2 | BlockNode | B2 | 0x612b9c | — |
| block_3 | BlockNode | B3 | 0x612ba8 | — |
| block_4 | BlockNode | B4 | 0x612b78 | — |
| block_5 | BlockNode | B5 | 0x612b90 | — |
| block_6 | BlockNode | B6 | 0x612bb8 | — |
| block_7 | BlockNode | B7 | 0x612bbc | — |
| block_8 | BlockNode | B8 | 0x612bd4 | — |
| stmt_0 | StmtNode | assignment | 0x612b5c | 0 |
| expr_1 | ExprNode | (register, 0x4050, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x612b60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x612b6c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x612b6c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x612b6c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x612b70 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x612b70 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_14 | StmtNode | branch | 0x612b74 | 7 |
| expr_15 | ExprNode | None (ram, 0x612b94, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x612b78 | 8 |
| expr_17 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 2) | — | — |
| stmt_18 | StmtNode | load | 0x612b80 | 9 |
| expr_19 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x612b80 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x612b84 | 11 |
| expr_23 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x612b84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x612b84 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x612b84 | 14 |
| expr_29 | ExprNode | (unique, 0x100000be, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x612b88 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x612b90 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x10000018, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x612b90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000018, 1) (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x612b90 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 2) (register, 0x4050, 2), (const, 0x1, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x612b94 | 19 |
| expr_39 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x10000013, 1), (unique, 0x10000010, 1), (re... | — | — |
| stmt_40 | StmtNode | assignment | 0x612b94 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 2) (register, 0x4050, 2), (register, 0x4050, 2), (register... | — | — |
| stmt_42 | StmtNode | branch | 0x612b98 | 21 |
| expr_43 | ExprNode | None (ram, 0x612bb8, 1), (unique, 0x10000019, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x612b98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000019, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x612ba0 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (register, 0x4050, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x612ba4 | 24 |
| expr_49 | ExprNode | None (ram, 0x612bb8, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x612ba8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4050, 2), (register, 0x4000, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x612bac | 26 |
| expr_53 | ExprNode | (unique, 0x10000010, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x612bb0 | 27 |
| expr_55 | ExprNode | None (ram, 0x612b94, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x612bb8 | 28 |
| expr_57 | ExprNode | None (ram, 0x612bd4, 1), (unique, 0x100000b5, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x612bb8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x1000000c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x612bbc | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 2) | — | — |
| stmt_62 | StmtNode | load | 0x612bc4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x612bc4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x612bc4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000002d, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x612bc4 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000085, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x612bcc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x612bcc | 36 |
| expr_73 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x6c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x612bcc | 37 |
| expr_75 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x6c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x612bcc | 38 |
| expr_77 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x612bcc | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000003d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x612bcc | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000095, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | return | 0x612bd0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x612bd0 | 42 |
| expr_85 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x612bd0 | 43 |
| expr_87 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2) | — | — |
| stmt_88 | StmtNode | store | 0x612be4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd1d938, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x612be4 | 45 |
| expr_91 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x7f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x612be4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x612be4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000004d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x612be4 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a5, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x612be8 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd1d938, 2), (const, 0x1, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x612bec | 50 |
| expr_101 | ExprNode | (ram, 0xd1d938, 2) (unique, 0x22f00, 2) | — | — |
| stmt_102 | StmtNode | return | 0x612bf0 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x612bf0 | 52 |
| expr_105 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x612bf0 | 53 |
| expr_107 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612b5c | (register, 0x4050, 2) = copy((const, 0x0, 2)) | (register, 0x4050, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x612b60 | (unique, 0x10000013, 1) = copy((const, 0x0, 1)) | (unique, 0x10000013, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x612b6c | (register, 0x4040, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x612b6c | (register, 0x4040, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 4 | 0x612b6c | (register, 0x4040, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 5 | 0x612b70 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 6 | 0x612b70 | (unique, 0x24100, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x612b74 | branch((ram, 0x612b94, 1)) |  | (ram, 0x612b94, 1) | inferred |
| 8 | 0x612b78 | (register, 0x4068, 8) = int_zext((register, 0x4050, 2)) | (register, 0x4068, 8) | (register, 0x4050, 2) | inferred |
| 9 | 0x612b80 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 10 | 0x612b80 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 11 | 0x612b84 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 12 | 0x612b84 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 13 | 0x612b84 | (unique, 0xe300, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4068, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8), (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 14 | 0x612b84 | (unique, 0x100000be, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 15 | 0x612b88 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 16 | 0x612b90 | if ((unique, 0x10000018, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000018, 1) | inferred |
| 17 | 0x612b90 | (unique, 0x10000018, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000018, 1) | (register, 0x108, 1) | inferred |
| 18 | 0x612b90 | (unique, 0x34700, 2) = (register, 0x4050, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4050, 2), (const, 0x1, 2) | exact |
| 19 | 0x612b94 | (unique, 0x1000000c, 1) = phi((unique, 0x10000013, 1), (unique, 0x10000010, 1), (register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000000c, 1) | (unique, 0x10000013, 1), (unique, 0x10000010, 1), (register, 0x108,... | inferred |
| 20 | 0x612b94 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2), (unique, 0x34700, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2)... | inferred |
| 21 | 0x612b98 | if ((unique, 0x10000019, 1)) goto (ram, 0x612bb8, 1) |  | (ram, 0x612bb8, 1), (unique, 0x10000019, 1) | inferred |
| 22 | 0x612b98 | (unique, 0x10000019, 1) = bool_negate((unique, 0x1000000c, 1)) | (unique, 0x10000019, 1) | (unique, 0x1000000c, 1) | inferred |
| 23 | 0x612ba0 | (register, 0x105, 1) = int_less((register, 0x4050, 2), (ram, 0xd1bf90, 2)) | (register, 0x105, 1) | (register, 0x4050, 2), (ram, 0xd1bf90, 2) | inferred |
| 24 | 0x612ba4 | if ((register, 0x105, 1)) goto (ram, 0x612bb8, 1) |  | (ram, 0x612bb8, 1), (register, 0x105, 1) | inferred |
| 25 | 0x612ba8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (register, 0x4050, 2), (register, 0x4000, 2) | inferred |
| 26 | 0x612bac | (unique, 0x10000010, 1) = copy((const, 0x0, 1)) | (unique, 0x10000010, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x612bb0 | if ((register, 0x108, 1)) goto (ram, 0x612b94, 1) |  | (ram, 0x612b94, 1), (register, 0x108, 1) | inferred |
| 28 | 0x612bb8 | if ((unique, 0x100000b5, 1)) goto (ram, 0x612bd4, 1) |  | (ram, 0x612bd4, 1), (unique, 0x100000b5, 1) | inferred |
| 29 | 0x612bb8 | (unique, 0x100000b5, 1) = bool_negate((unique, 0x1000000c, 1)) | (unique, 0x100000b5, 1) | (unique, 0x1000000c, 1) | inferred |
| 30 | 0x612bbc | (register, 0x4050, 8) = int_zext((register, 0x4050, 2)) | (register, 0x4050, 8) | (register, 0x4050, 2) | inferred |
| 31 | 0x612bc4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x612bc4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 33 | 0x612bc4 | (unique, 0x10000085, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000002d, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 34 | 0x612bc4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000085, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x612bcc | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 36 | 0x612bcc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x6c, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x6c, 4) | inferred |
| 37 | 0x612bcc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x6c, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x6c, 4) | inferred |
| 38 | 0x612bcc | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 39 | 0x612bcc | (unique, 0x10000095, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 40 | 0x612bcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000095, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x612bd0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x612bd0 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 43 | 0x612bd0 | (ram, 0xd1d938, 2) = copy((ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2) | inferred |
| 44 | 0x612be4 | *((unique, 0xbe00, 8)) = (ram, 0xd1d938, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd1d938, 2) | exact |
| 45 | 0x612be4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x7f, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x7f, 4) | inferred |
| 46 | 0x612be4 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 47 | 0x612be4 | (unique, 0x100000a5, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 48 | 0x612be4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a5, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x612be8 | (unique, 0x22f00, 2) = (ram, 0xd1d938, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd1d938, 2), (const, 0x1, 2) | exact |
| 50 | 0x612bec | (ram, 0xd1d938, 2) = copy((unique, 0x22f00, 2)) | (ram, 0xd1d938, 2) | (unique, 0x22f00, 2) | inferred |
| 51 | 0x612bf0 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x612bf0 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 53 | 0x612bf0 | (ram, 0xd1d938, 2) = copy((ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x612b50\n0x612b74"]
    BB1["Block 1\n0x612b94\n0x612b98"]
    BB2["Block 2\n0x612b9c\n0x612ba4"]
    BB3["Block 3\n0x612ba8\n0x612bb0"]
    BB4["Block 4\n0x612b78\n0x612bb4"]
    BB5["Block 5\n0x612b90\n0x612b90"]
    BB6["Block 6\n0x612bb8\n0x612bb8"]
    BB7["Block 7\n0x612bbc\n0x612bd0"]
    BB8["Block 8\n0x612bd4\n0x612bf0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612b50 | 0x612b74 | 0 | 1 |
| 1 | 0x612b94 | 0x612b98 | 4 | 2 |
| 2 | 0x612b9c | 0x612ba4 | 1 | 2 |
| 3 | 0x612ba8 | 0x612bb0 | 1 | 2 |
| 4 | 0x612b78 | 0x612bb4 | 1 | 2 |
| 5 | 0x612b90 | 0x612b90 | 1 | 1 |
| 6 | 0x612bb8 | 0x612bb8 | 2 | 2 |
| 7 | 0x612bbc | 0x612bd0 | 1 | 0 |
| 8 | 0x612bd4 | 0x612bf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x612b50\n0x612b77"]
    BB1["Block 1\n0x612b78\n0x612b93"]
    BB2["Block 2\n0x612b94\n0x612b9b"]
    BB3["Block 3\n0x612b9c\n0x612ba7"]
    BB4["Block 4\n0x612ba8\n0x612bb3"]
    BB5["Block 5\n0x612bb4\n0x612bb7"]
    BB6["Block 6\n0x612bb8\n0x612bbb"]
    BB7["Block 7\n0x612bbc\n0x612bd3"]
    BB8["Block 8\n0x612bd4\n0x612bf3"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612b50 | 0x612b77 | 10 |
| 1 | 0x612b78 | 0x612b93 | 7 |
| 2 | 0x612b94 | 0x612b9b | 2 |
| 3 | 0x612b9c | 0x612ba7 | 3 |
| 4 | 0x612ba8 | 0x612bb3 | 3 |
| 5 | 0x612bb4 | 0x612bb7 | 1 |
| 6 | 0x612bb8 | 0x612bbb | 1 |
| 7 | 0x612bbc | 0x612bd3 | 6 |
| 8 | 0x612bd4 | 0x612bf3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewZoneIndex | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879e88` | — | — | INDIRECTION | No | Yes |
| `0x8d5f70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTheZones::AssignZoneInfoForThisZone | CTheZones | DATA | Yes | Yes |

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

