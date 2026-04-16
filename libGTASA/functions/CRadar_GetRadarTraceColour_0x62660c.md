# Function: `GetRadarTraceColour`

> **Qualified Name:** `CRadar::GetRadarTraceColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62660c` |
| **Signature** | `UInt32 GetRadarTraceColour(UInt32 nColourIndex, bool8 bBrightness, bool8 bFriend)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x62660c` .. `0x6266d3` |

## Function Metadata

**Comment:**

Radar.cpp:2845
DWARF DIE: b2a6b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62660c
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: UInt32 GetRadarTraceColour(UInt32 nColourIndex, bool8 bBrightness, bool8 bFriend)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIntColour @ 0x32a0e0 | CHudColours
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Radar.cpp:2845
   DWARF DIE: b2a6b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt32 CRadar::GetRadarTraceColour(UInt32 nColourIndex,bool8 bBrightness,bool8 bFriend)

{
  UInt32 UVar1;
  uint8 uVar2;
  
  uVar2 = '\f';
  switch(nColourIndex) {
  case 0:
  case 5:
    uVar2 = '\n';
    if (bBrightness != '\0') {
      uVar2 = '\0';
    }
    UVar1 = CHudColours::GetIntColour(&HudColour,uVar2);
    return UVar1;
  case 1:
    uVar2 = '\v';
    if (bBrightness != '\0') {
      uVar2 = '\x01';
    }
    UVar1 = CHudColours::GetIntColour(&HudColour,uVar2);
    return UVar1;
  case 2:
  case 6:
    uVar2 = '\x0e';
    if (bBrightness != '\0') {
      uVar2 = '\x03';
    }
    UVar1 = CHudColours::GetIntColour(&HudColour,uVar2);
    return UVar1;
  case 3:
    uVar2 = '\t';
    if (bBrightness != '\0') {
      uVar2 = '\x05';
    }
    UVar1 = CHudColours::GetIntColour(&HudColour,uVar2);
    return UVar1;
  case 4:
    uVar2 = '\a';
    if (bBrightness != '\0') {
      uVar2 = '\f';
    }
    UVar1 = CHudColours::GetIntColour(&HudColour,uVar2);
    return UVar1;
  case 7:
    uVar2 = '\0';
    if (bFriend != '\0') {
      uVar2 = '\x0e';
    }
switchD_00626630_caseD_8:
    UVar1 = CHudColours::GetIntColour(&HudColour,uVar2);
    return UVar1;
  case 8:
    goto switchD_00626630_caseD_8;
  default:
    return nColourIndex;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x626628` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 1 | `0x626630` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x626630` | **COPY** | `(unique, 0x10000091, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 3 | `0x62663c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x626644` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x626644` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 6 | `0x626644` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x626644` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x626648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000061, 8), (unique, 0x3b200, 1)` | Direct function call |
| 9 | `0x626648` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x626648` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x626648` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x626654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x62665c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 14 | `0x626660` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x626660` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 16 | `0x626660` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x626664` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000069, 8), (unique, 0x3b200, 1)` | Direct function call |
| 18 | `0x626664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x626664` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 20 | `0x626664` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x626668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x626668` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 23 | `0x626674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x62667c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x62667c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 26 | `0x62667c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x62667c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x626680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000071, 8), (unique, 0x3c500, 1)` | Direct function call |
| 29 | `0x626680` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x626680` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 31 | `0x626680` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x62668c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x626698` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x626698` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 35 | `0x626698` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 36 | `0x626698` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x62669c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000079, 8), (unique, 0x3b200, 1)` | Direct function call |
| 38 | `0x62669c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x62669c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 40 | `0x62669c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6266a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x6266b0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 43 | `0x6266b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6266b4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 45 | `0x6266b4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6266b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000081, 8), (unique, 0x3b200, 1)` | Direct function call |
| 47 | `0x6266b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x6266b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 49 | `0x6266b8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6266bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x6266c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 52 | `0x6266c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6266c4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x6266c4` | **COPY** | `(unique, 0x10000092, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 55 | `0x6266c4` | **COPY** | `(unique, 0x10000093, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 56 | `0x6266c8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x10000091, 1), (unique, 0x10000092, 1), (unique, 0x10000093...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6266d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000089, 8), (register, 0x4008, 1)` | Direct function call |
| 58 | `0x6266d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x6266d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 60 | `0x6266d0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nColourIndex | (register, 0x4000, 4) | ? | — | 40 | 257 | 217 |
| bFriend | (register, 0x4010, 1) | ? | — | 50 | 50 | 0 |
| bBrightness | (register, 0x4008, 1) | ? | — | 68 | 148 | 80 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 123 | 387 | 264 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 386 | 387 | 1 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 141 | 373 | 232 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 83 | 381 | 298 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 380 | 381 | 1 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 101 | 367 | 266 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 366 | 367 | 1 |
| uVar2 | (unique, 0x3c500, 1) | ? | — | 159 | 370 | 211 |
| uVar2 | (unique, 0x3c500, 1) | ? | — | 369 | 370 | 1 |
| uVar2 | (unique, 0x10000091, 1) | ? | — | 391 | 403 | 12 |
| uVar2 | (unique, 0x10000092, 1) | ? | — | 391 | 404 | 13 |
| uVar2 | (unique, 0x10000093, 1) | ? | — | 391 | 405 | 14 |
| uVar2 | (register, 0x4008, 1) | ? | — | 46 | 391 | 345 |
| uVar2 | (register, 0x4040, 1) | ? | — | 372 | 373 | 1 |
| uVar2 | (register, 0x4040, 1) | ? | — | 368 | 370 | 2 |
| uVar2 | (register, 0x4040, 1) | ? | — | 365 | 367 | 2 |
| uVar2 | (register, 0x4048, 1) | ? | — | 385 | 387 | 2 |
| uVar2 | (register, 0x4048, 1) | ? | — | 371 | 373 | 2 |
| uVar2 | (register, 0x4048, 1) | ? | — | 379 | 381 | 2 |
| UVar1 | (register, 0x4000, 4) | ? | — | 46 | 258 | 212 |
| UVar1 | (register, 0x4000, 4) | ? | — | 123 | 261 | 138 |
| UVar1 | (register, 0x4000, 4) | ? | — | 141 | 262 | 121 |
| UVar1 | (register, 0x4000, 4) | ? | — | 83 | 259 | 176 |
| UVar1 | (register, 0x4000, 4) | ? | — | 159 | 263 | 104 |
| UVar1 | (register, 0x4000, 4) | ? | — | 101 | 260 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nColourIndex | typedef UInt32 dword | 1 |
| bFriend | typedef bool8 uchar | 1 |
| bBrightness | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nColourIndex | typedef UInt32 dword | (register, 0x4000, 4) |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 1) | 0x6266b4 | CALL@0x6266b8 |
| uVar2 | (unique, 0x3b200, 1) | 0x626698 | CALL@0x62669c |
| uVar2 | (unique, 0x3b200, 1) | 0x626660 | CALL@0x626664 |
| uVar2 | (unique, 0x3b200, 1) | 0x626644 | CALL@0x626648 |
| uVar2 | (unique, 0x3c500, 1) | 0x62667c | CALL@0x626680 |
| uVar2 | (register, 0x4008, 1) | 0x6266c8 | CALL@0x6266d0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 58

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62660c | — |
| block_1 | BlockNode | B1 | 0x626668 | — |
| block_2 | BlockNode | B2 | 0x6266bc | — |
| block_3 | BlockNode | B3 | 0x6266c4 | — |
| block_4 | BlockNode | B4 | 0x6266c8 | — |
| block_5 | BlockNode | B5 | 0x6266a0 | — |
| block_6 | BlockNode | B6 | 0x6266b4 | — |
| block_7 | BlockNode | B7 | 0x6266b4 | — |
| block_8 | BlockNode | B8 | 0x626684 | — |
| block_9 | BlockNode | B9 | 0x626698 | — |
| block_10 | BlockNode | B10 | 0x626698 | — |
| block_11 | BlockNode | B11 | 0x62664c | — |
| block_12 | BlockNode | B12 | 0x626660 | — |
| block_13 | BlockNode | B13 | 0x626660 | — |
| block_14 | BlockNode | B14 | 0x62666c | — |
| block_15 | BlockNode | B15 | 0x62667c | — |
| block_16 | BlockNode | B16 | 0x62667c | — |
| block_17 | BlockNode | B17 | 0x626634 | — |
| block_18 | BlockNode | B18 | 0x626644 | — |
| block_19 | BlockNode | B19 | 0x626644 | — |
| stmt_0 | StmtNode | assignment | 0x626628 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 1) (const, 0xc, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x626630 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x626630 | 2 |
| expr_5 | ExprNode | (unique, 0x10000091, 1) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x62663c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x626644 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x626644 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 1) (const, 0xa, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x626644 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x626644 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 1) (register, 0x4040, 1), (unique, 0x3b200, 1) | — | — |
| stmt_16 | StmtNode | call | 0x626648 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000061, 8), (unique, 0... | — | — |
| stmt_18 | StmtNode | return | 0x626648 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x626648 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x626648 | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x626654 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x62665c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 1) (const, 0xe, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x626660 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x626660 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 1) (const, 0x3, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x626660 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (unique, 0x3b200, 1) | — | — |
| stmt_34 | StmtNode | call | 0x626664 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000069, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | return | 0x626664 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x626664 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x626664 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_42 | StmtNode | return | 0x626668 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x626668 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x626674 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x62667c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x62667c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (const, 0xb, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x62667c | 26 |
| expr_53 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x62667c | 27 |
| expr_55 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x626680 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000071, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | return | 0x626680 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x626680 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x626680 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62668c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x626698 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x626698 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 1) (const, 0x9, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x626698 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x626698 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (register, 0x4040, 1) | — | — |
| stmt_74 | StmtNode | call | 0x62669c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000079, 8), (unique, 0... | — | — |
| stmt_76 | StmtNode | return | 0x62669c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62669c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62669c | 40 |
| expr_81 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6266a8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6266b0 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 1) (const, 0x7, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6266b4 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6266b4 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 1) (const, 0xc, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6266b4 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (unique, 0x3b200, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6266b8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000081, 8), (unique, 0... | — | — |
| stmt_94 | StmtNode | return | 0x6266b8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6266b8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6266b8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6266bc | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6266c0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 1) (const, 0xe, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x6266c4 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6266c4 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6266c4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000092, 1) (unique, 0x3b200, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6266c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000093, 1) (register, 0x4040, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6266c8 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 1) (unique, 0x10000091, 1), (unique, 0x10000092, 1), (uniq... | — | — |
| stmt_114 | StmtNode | call | 0x6266d0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000089, 8), (register,... | — | — |
| stmt_116 | StmtNode | return | 0x6266d0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6266d0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6266d0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x626628 | (register, 0x4008, 1) = copy((const, 0xc, 1)) | (register, 0x4008, 1) | (const, 0xc, 1) | inferred |
| 1 | 0x626630 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x626630 | (unique, 0x10000091, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000091, 1) | (register, 0x4008, 1) | inferred |
| 3 | 0x62663c | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 4 | 0x626644 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x626644 | (register, 0x4040, 1) = copy((const, 0xa, 1)) | (register, 0x4040, 1) | (const, 0xa, 1) | inferred |
| 6 | 0x626644 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x626644 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (unique, 0x3b200, 1) | inferred |
| 8 | 0x626648 | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000061, 8), (unique, 0x3b200, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000061, 8), (unique, 0x3b200, 1) | inferred |
| 9 | 0x626648 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x626648 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x626648 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 12 | 0x626654 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 13 | 0x62665c | (register, 0x4048, 1) = copy((const, 0xe, 1)) | (register, 0x4048, 1) | (const, 0xe, 1) | inferred |
| 14 | 0x626660 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x626660 | (unique, 0x3b200, 1) = copy((const, 0x3, 1)) | (unique, 0x3b200, 1) | (const, 0x3, 1) | inferred |
| 16 | 0x626660 | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (unique, 0x3b200, 1) | inferred |
| 17 | 0x626664 | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000069, 8), (unique, 0x3b200, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000069, 8), (unique, 0x3b200, 1) | inferred |
| 18 | 0x626664 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x626664 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 20 | 0x626664 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 21 | 0x626668 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x626668 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x626674 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 24 | 0x62667c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x62667c | (register, 0x4040, 1) = copy((const, 0xb, 1)) | (register, 0x4040, 1) | (const, 0xb, 1) | inferred |
| 26 | 0x62667c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x62667c | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 28 | 0x626680 | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000071, 8), (unique, 0x3c500, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000071, 8), (unique, 0x3c500, 1) | inferred |
| 29 | 0x626680 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x626680 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x626680 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 32 | 0x62668c | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 33 | 0x626698 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x626698 | (register, 0x4048, 1) = copy((const, 0x9, 1)) | (register, 0x4048, 1) | (const, 0x9, 1) | inferred |
| 35 | 0x626698 | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 36 | 0x626698 | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (register, 0x4040, 1) | inferred |
| 37 | 0x62669c | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000079, 8), (unique, 0x3b200, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000079, 8), (unique, 0x3b200, 1) | inferred |
| 38 | 0x62669c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x62669c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x62669c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 41 | 0x6266a8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 42 | 0x6266b0 | (register, 0x4048, 1) = copy((const, 0x7, 1)) | (register, 0x4048, 1) | (const, 0x7, 1) | inferred |
| 43 | 0x6266b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6266b4 | (unique, 0x3b200, 1) = copy((const, 0xc, 1)) | (unique, 0x3b200, 1) | (const, 0xc, 1) | inferred |
| 45 | 0x6266b4 | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (unique, 0x3b200, 1) | inferred |
| 46 | 0x6266b8 | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000081, 8), (unique, 0x3b200, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000081, 8), (unique, 0x3b200, 1) | inferred |
| 47 | 0x6266b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x6266b8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x6266b8 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 50 | 0x6266bc | (register, 0x108, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 51 | 0x6266c0 | (register, 0x4040, 1) = copy((const, 0xe, 1)) | (register, 0x4040, 1) | (const, 0xe, 1) | inferred |
| 52 | 0x6266c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6266c4 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x6266c4 | (unique, 0x10000092, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000092, 1) | (unique, 0x3b200, 1) | inferred |
| 55 | 0x6266c4 | (unique, 0x10000093, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000093, 1) | (register, 0x4040, 1) | inferred |
| 56 | 0x6266c8 | (register, 0x4008, 1) = phi((unique, 0x10000091, 1), (unique, 0x10000092, 1), (unique, 0x10000093, 1)) | (register, 0x4008, 1) | (unique, 0x10000091, 1), (unique, 0x10000092, 1), (unique, 0x100000... | inferred |
| 57 | 0x6266d0 | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000089, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000089, 8), (register, 0x4008, 1) | inferred |
| 58 | 0x6266d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x6266d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 60 | 0x6266d0 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x62660c\n0x626630"]
    BB1["Block 1\n0x626668\n0x626668"]
    BB2["Block 2\n0x6266bc\n0x6266c4"]
    BB3["Block 3\n0x6266c4\n0x6266c4"]
    BB4["Block 4\n0x6266c8\n0x6266d0"]
    BB5["Block 5\n0x6266a0\n0x6266b4"]
    BB6["Block 6\n0x6266b4\n0x6266b4"]
    BB7["Block 7\n0x6266b4\n0x6266b8"]
    BB8["Block 8\n0x626684\n0x626698"]
    BB9["Block 9\n0x626698\n0x626698"]
    BB10["Block 10\n0x626698\n0x62669c"]
    BB11["Block 11\n0x62664c\n0x626660"]
    BB12["Block 12\n0x626660\n0x626660"]
    BB13["Block 13\n0x626660\n0x626664"]
    BB14["Block 14\n0x62666c\n0x62667c"]
    BB15["Block 15\n0x62667c\n0x62667c"]
    BB16["Block 16\n0x62667c\n0x626680"]
    BB17["Block 17\n0x626634\n0x626644"]
    BB18["Block 18\n0x626644\n0x626644"]
    BB19["Block 19\n0x626644\n0x626648"]
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62660c | 0x626630 | 0 | 8 |
| 1 | 0x626668 | 0x626668 | 1 | 0 |
| 2 | 0x6266bc | 0x6266c4 | 1 | 2 |
| 3 | 0x6266c4 | 0x6266c4 | 1 | 1 |
| 4 | 0x6266c8 | 0x6266d0 | 3 | 0 |
| 5 | 0x6266a0 | 0x6266b4 | 1 | 2 |
| 6 | 0x6266b4 | 0x6266b4 | 1 | 1 |
| 7 | 0x6266b4 | 0x6266b8 | 2 | 0 |
| 8 | 0x626684 | 0x626698 | 1 | 2 |
| 9 | 0x626698 | 0x626698 | 1 | 1 |
| 10 | 0x626698 | 0x62669c | 2 | 0 |
| 11 | 0x62664c | 0x626660 | 1 | 2 |
| 12 | 0x626660 | 0x626660 | 1 | 1 |
| 13 | 0x626660 | 0x626664 | 2 | 0 |
| 14 | 0x62666c | 0x62667c | 1 | 2 |
| 15 | 0x62667c | 0x62667c | 1 | 1 |
| 16 | 0x62667c | 0x626680 | 2 | 0 |
| 17 | 0x626634 | 0x626644 | 1 | 2 |
| 18 | 0x626644 | 0x626644 | 1 | 1 |
| 19 | 0x626644 | 0x626648 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x62660c\n0x626617"]
    BB1["Block 1\n0x626618\n0x62662f"]
    BB2["Block 2\n0x626630\n0x626633"]
    BB3["Block 3\n0x626634\n0x62664b"]
    BB4["Block 4\n0x62664c\n0x626667"]
    BB5["Block 5\n0x626668\n0x62666b"]
    BB6["Block 6\n0x62666c\n0x626683"]
    BB7["Block 7\n0x626684\n0x62669f"]
    BB8["Block 8\n0x6266a0\n0x6266bb"]
    BB9["Block 9\n0x6266bc\n0x6266c7"]
    BB10["Block 10\n0x6266c8\n0x6266d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62660c | 0x626617 | 3 |
| 1 | 0x626618 | 0x62662f | 6 |
| 2 | 0x626630 | 0x626633 | 1 |
| 3 | 0x626634 | 0x62664b | 6 |
| 4 | 0x62664c | 0x626667 | 7 |
| 5 | 0x626668 | 0x62666b | 1 |
| 6 | 0x62666c | 0x626683 | 6 |
| 7 | 0x626684 | 0x62669f | 7 |
| 8 | 0x6266a0 | 0x6266bb | 7 |
| 9 | 0x6266bc | 0x6266c7 | 3 |
| 10 | 0x6266c8 | 0x6266d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 8 |
| 0 | 11 |
| 0 | 14 |
| 0 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 17, 14, 11, 8, 5, 2, 4, 1 | out_edges=8 |
| indirect_branch | 0 | 0x626630 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nColourIndex | typedef UInt32 dword |
| parameter | bFriend | typedef bool8 uchar |
| parameter | bBrightness | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadarTraceColour["GetRadarTraceColour"]
    GetIntColour_callee["GetIntColour"]
    GetRadarTraceColour -->|"call"| GetIntColour_callee
    GetIntColour_callee["GetIntColour"]
    GetRadarTraceColour -->|"call"| GetIntColour_callee
    GetIntColour_callee["GetIntColour"]
    GetRadarTraceColour -->|"call"| GetIntColour_callee
    GetIntColour_callee["GetIntColour"]
    GetRadarTraceColour -->|"call"| GetIntColour_callee
    GetIntColour_callee["GetIntColour"]
    GetRadarTraceColour -->|"call"| GetIntColour_callee
    GetIntColour_callee["GetIntColour"]
    GetRadarTraceColour -->|"call"| GetIntColour_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x626648` | No | Yes | GetIntColour |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x626664` | No | Yes | GetIntColour |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x626680` | No | Yes | GetIntColour |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x62669c` | No | Yes | GetIntColour |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x6266b8` | No | Yes | GetIntColour |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x6266d0` | No | Yes | GetIntColour |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a420` | — | — | INDIRECTION | No | Yes |
| `0x8d7838` | — | — | DATA | No | Yes |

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

