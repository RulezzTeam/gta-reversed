# Function: `GetLevelFromPosition`

> **Qualified Name:** `CTheZones::GetLevelFromPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612498` |
| **Signature** | `eLevelName GetLevelFromPosition(CVector * pPoint)` |
| **Return Type** | `eLevelName` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x612498` .. `0x612563` |

## Function Metadata

**Comment:**

zones.cpp:1045
DWARF DIE: ae1c28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612498
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: eLevelName GetLevelFromPosition(CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: CZone * | CZone
 */

/* zones.cpp:1045
   DWARF DIE: ae1c28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

eLevelName CTheZones::GetLevelFromPosition(CVector *pPoint)

{
  float fVar1;
  CZone *pCVar2;
  ulong uVar3;
  float fVar4;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CZone * pCurrentSmallestZone@[DW_OP_reg8(x8)] */
  if (1 < (ulong)TotalNumberOfMapZones) {
    fVar4 = (pPoint->super_RwV3d).x;
    uVar3 = 1;
    pCVar2 = MapZoneArray;
    do {
                    /* Begin: inline Bool8 PointLiesWithinZone(CVector * pPoint, CZone * pZone) */
      if (((((float)(int)pCVar2[1].x1 <= fVar4) && (fVar4 <= (float)(int)pCVar2[1].x2)) &&
          (fVar1 = (pPoint->super_RwV3d).y, (float)(int)pCVar2[1].y1 <= fVar1)) &&
         (((fVar1 <= (float)(int)pCVar2[1].y2 &&
           (fVar1 = (pPoint->super_RwV3d).z, (float)(int)pCVar2[1].z1 <= fVar1)) &&
          (fVar1 <= (float)(int)pCVar2[1].z2)))) {
        return (eLevelName)pCVar2[1].Level;
      }
      uVar3 = uVar3 + 1;
      pCVar2 = pCVar2 + 1;
    } while (uVar3 < TotalNumberOfMapZones);
  }
  return (eLevelName)MapZoneArray[0].Level;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6124a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd1de20, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6124a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6124ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 3 | `0x6124b0` | **CBRANCH** | `` | `(ram, 0x612550, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6124b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 5 | `0x6124b4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6124b4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6124b8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6124bc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 9 | `0x6124bc` | **COPY** | `(unique, 0x10000253, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x6124c0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x6124c0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6124c0` | **MULTIEQUAL** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000253, 8), (unique, 0x1000025b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6124c0` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6124c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6124c8` | **INT2FLOAT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 16 | `0x6124c8` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6124cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000084, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x6124d0` | **CBRANCH** | `` | `(ram, 0x612540, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6124d4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x6124d4` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6124d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e3, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6124dc` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000014, 4)` | P-code operation |
| 23 | `0x6124dc` | **INT_SEXT** | `(unique, 0x10000014, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6124e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x1000008c, 4)` | Floating-point less-than-or-equal |
| 25 | `0x6124e4` | **CBRANCH** | `` | `(ram, 0x612540, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6124e8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x6124e8` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6124e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f3, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6124ec` | **LOAD** | `(unique, 0x10000090, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6124ec` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6124ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6124f4` | **INT2FLOAT** | `(unique, 0x10000128, 4)` | `(unique, 0x100000a4, 4)` | P-code operation |
| 33 | `0x6124f4` | **INT_SEXT** | `(unique, 0x100000a4, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6124f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000128, 4), (unique, 0x10000090, 4)` | Floating-point less-than-or-equal |
| 35 | `0x6124fc` | **CBRANCH** | `` | `(ram, 0x612540, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x612500` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x612500` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x612500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x612508` | **INT2FLOAT** | `(unique, 0x10000130, 4)` | `(unique, 0x100000b8, 4)` | P-code operation |
| 40 | `0x612508` | **INT_SEXT** | `(unique, 0x100000b8, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x612510` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000090, 4), (unique, 0x10000130, 4)` | Floating-point less-than-or-equal |
| 42 | `0x612510` | **CBRANCH** | `` | `(ram, 0x612540, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x612514` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x612514` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x612514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x612518` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x612518` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x612518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x612520` | **INT2FLOAT** | `(unique, 0x10000138, 4)` | `(unique, 0x100000cc, 4)` | P-code operation |
| 50 | `0x612520` | **INT_SEXT** | `(unique, 0x100000cc, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x612524` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000138, 4), (unique, 0x10000094, 4)` | Floating-point less-than-or-equal |
| 52 | `0x612528` | **CBRANCH** | `` | `(ram, 0x612540, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x61252c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x61252c` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x61252c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000233, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x612534` | **INT2FLOAT** | `(unique, 0x10000140, 4)` | `(unique, 0x100000e0, 4)` | P-code operation |
| 57 | `0x612534` | **INT_SEXT** | `(unique, 0x100000e0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x61253c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000094, 4), (unique, 0x10000140, 4)` | Floating-point less-than-or-equal |
| 59 | `0x61253c` | **CBRANCH** | `` | `(ram, 0x612558, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x612540` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x612544` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 62 | `0x61254c` | **CBRANCH** | `` | `(ram, 0x6124c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x61254c` | **COPY** | `(unique, 0x1000025b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 64 | `0x612554` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x612554` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xd1d95f, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x612554` | **COPY** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1)` | Direct copy/assignment of a value |
| 67 | `0x612554` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |
| 68 | `0x61255c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x61255c` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x61255c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000243, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x612560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x612560` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x612560` | **COPY** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1)` | Direct copy/assignment of a value |
| 74 | `0x612560` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 22 | 567 | 545 |
| pPoint | (register, 0x4000, 8) | ? | — | 664 | 667 | 3 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 247 | 371 | 124 |
| uVar3 | (register, 0x4058, 8) | ? | — | 247 | 371 | 124 |
| uVar3 | (register, 0x4058, 8) | ? | — | 34 | 371 | 337 |
| pCVar2 | (unique, 0x1000017b, 8) | ? | — | 635 | 685 | 50 |
| pCVar2 | (unique, 0x10000253, 8) | ? | — | 635 | 687 | 52 |
| pCVar2 | (unique, 0x1000025b, 8) | ? | — | 635 | 688 | 53 |
| fVar1 | (unique, 0x10000090, 4) | ? | — | 108 | 589 | 481 |
| fVar1 | (unique, 0x10000094, 4) | ? | — | 180 | 613 | 433 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4058, 8) | 0x6124c0 | INT_ADD@0x612540 |
| pCVar2 | (unique, 0x1000017b, 8) | 0x6124c0 | PTRADD@0x6124b8, PTRADD@0x6124c0, PTRADD@0x6124d4, PTRADD@0x6124e8, PTRADD@0x612500, PT... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612498 | — |
| block_1 | BlockNode | B1 | 0x6124b4 | — |
| block_2 | BlockNode | B2 | 0x6124c0 | — |
| block_3 | BlockNode | B3 | 0x6124d4 | — |
| block_4 | BlockNode | B4 | 0x6124e8 | — |
| block_5 | BlockNode | B5 | 0x612500 | — |
| block_6 | BlockNode | B6 | 0x612514 | — |
| block_7 | BlockNode | B7 | 0x61252c | — |
| block_8 | BlockNode | B8 | 0x612558 | — |
| block_9 | BlockNode | B9 | 0x612540 | — |
| block_10 | BlockNode | B10 | 0x612550 | — |
| stmt_0 | StmtNode | assignment | 0x6124a0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xd1de20, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6124a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd1d940, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6124ac | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6124b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x612550, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6124b4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6124b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6124b4 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6124b8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6124bc | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6124bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000253, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6124c0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6124c0 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6124c0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6124c0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | assignment | 0x6124c0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d3, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6124c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 4) (unique, 0x10000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6124c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6124cc | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (unique, 0x10000084, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6124d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x612540, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6124d4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6124d4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x6124d4 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e3, 8), (const, 0x16, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6124dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x10000014, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6124dc | 23 |
| expr_47 | ExprNode | (unique, 0x10000014, 4) (register, 0x5020, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6124e4 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x1000008c, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6124e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x612540, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6124e8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6124e8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | assignment | 0x6124e8 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f3, 8), (const, 0x12, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6124ec | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6124ec | 30 |
| expr_61 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6124ec | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6124f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000128, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6124f4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5040, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6124f8 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (unique, 0x10000128, 4), (unique, 0x10000090, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6124fc | 35 |
| expr_71 | ExprNode | None (ram, 0x612540, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | load | 0x612500 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x612500 | 37 |
| expr_75 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x612500 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020b, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x612508 | 39 |
| expr_79 | ExprNode | (unique, 0x10000130, 4) (unique, 0x100000b8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x612508 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5040, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x612510 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000090, 4), (unique, 0x10000130, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x612510 | 42 |
| expr_85 | ExprNode | None (ram, 0x612540, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | load | 0x612514 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x612514 | 44 |
| expr_89 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_90 | StmtNode | assignment | 0x612514 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021b, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | load | 0x612518 | 46 |
| expr_93 | ExprNode | (unique, 0x10000094, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x612518 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x612518 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x612520 | 49 |
| expr_99 | ExprNode | (unique, 0x10000138, 4) (unique, 0x100000cc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x612520 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5040, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x612524 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (unique, 0x10000138, 4), (unique, 0x10000094, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x612528 | 52 |
| expr_105 | ExprNode | None (ram, 0x612540, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x61252c | 53 |
| expr_107 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x61252c | 54 |
| expr_109 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x61252c | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000233, 8), (const, 0x1a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x612534 | 56 |
| expr_113 | ExprNode | (unique, 0x10000140, 4) (unique, 0x100000e0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x612534 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5040, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x61253c | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000094, 4), (unique, 0x10000140, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x61253c | 59 |
| expr_119 | ExprNode | None (ram, 0x612558, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x612540 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x612544 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x61254c | 62 |
| expr_125 | ExprNode | None (ram, 0x6124c0, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x61254c | 63 |
| expr_127 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | return | 0x612554 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x612554 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0xd1d95f, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x612554 | 66 |
| expr_133 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x612554 | 67 |
| expr_135 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2) | — | — |
| stmt_136 | StmtNode | load | 0x61255c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x61255c | 69 |
| expr_139 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_140 | StmtNode | assignment | 0x61255c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000243, 8), (const, 0x1f, 8) | — | — |
| stmt_142 | StmtNode | return | 0x612560 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x612560 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x612560 | 73 |
| expr_147 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x612560 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6124a0 | (register, 0x4048, 8) = int_zext((ram, 0xd1de20, 2)) | (register, 0x4048, 8) | (ram, 0xd1de20, 2) | inferred |
| 1 | 0x6124a8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 2 | 0x6124ac | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x4048, 8) | inferred |
| 3 | 0x6124b0 | if ((register, 0x105, 1)) goto (ram, 0x612550, 1) |  | (ram, 0x612550, 1), (register, 0x105, 1) | inferred |
| 4 | 0x6124b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 5 | 0x6124b4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6124b4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6124b8 | (register, 0x4050, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6124bc | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 9 | 0x6124bc | (unique, 0x10000253, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000253, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x6124c0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x6124c0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6124c0 | (unique, 0x1000017b, 8) = phi((unique, 0x10000253, 8), (unique, 0x1000025b, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | inferred |
| 13 | 0x6124c0 | (unique, 0x100001d3, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6124c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d3, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6124c8 | (unique, 0x10000084, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000084, 4) | (unique, 0x10000000, 4) | inferred |
| 16 | 0x6124c8 | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 17 | 0x6124cc | (register, 0x100, 1) = float_lessequal((unique, 0x10000084, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000084, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x6124d0 | if ((register, 0x100, 1)) goto (ram, 0x612540, 1) |  | (ram, 0x612540, 1), (register, 0x100, 1) | inferred |
| 19 | 0x6124d4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x6124d4 | (unique, 0x100001e3, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6124d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e3, 8), (const, 0x16, 8) | inferred |
| 22 | 0x6124dc | (unique, 0x1000008c, 4) = int2float((unique, 0x10000014, 4)) | (unique, 0x1000008c, 4) | (unique, 0x10000014, 4) | inferred |
| 23 | 0x6124dc | (unique, 0x10000014, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000014, 4) | (register, 0x5020, 2) | inferred |
| 24 | 0x6124e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x1000008c, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x1000008c, 4) | inferred |
| 25 | 0x6124e4 | if ((unique, 0x2800, 1)) goto (ram, 0x612540, 1) |  | (ram, 0x612540, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x6124e8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x6124e8 | (unique, 0x100001f3, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6124e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f3, 8), (const, 0x12, 8) | inferred |
| 29 | 0x6124ec | (unique, 0x10000090, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000090, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6124ec | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6124ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6124f4 | (unique, 0x10000128, 4) = int2float((unique, 0x100000a4, 4)) | (unique, 0x10000128, 4) | (unique, 0x100000a4, 4) | inferred |
| 33 | 0x6124f4 | (unique, 0x100000a4, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000a4, 4) | (register, 0x5040, 2) | inferred |
| 34 | 0x6124f8 | (register, 0x100, 1) = float_lessequal((unique, 0x10000128, 4), (unique, 0x10000090, 4)) | (register, 0x100, 1) | (unique, 0x10000128, 4), (unique, 0x10000090, 4) | inferred |
| 35 | 0x6124fc | if ((register, 0x100, 1)) goto (ram, 0x612540, 1) |  | (ram, 0x612540, 1), (register, 0x100, 1) | inferred |
| 36 | 0x612500 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x612500 | (unique, 0x1000020b, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 38 | 0x612500 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020b, 8), (const, 0x18, 8) | inferred |
| 39 | 0x612508 | (unique, 0x10000130, 4) = int2float((unique, 0x100000b8, 4)) | (unique, 0x10000130, 4) | (unique, 0x100000b8, 4) | inferred |
| 40 | 0x612508 | (unique, 0x100000b8, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000b8, 4) | (register, 0x5040, 2) | inferred |
| 41 | 0x612510 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000090, 4), (unique, 0x10000130, 4)) | (unique, 0x2800, 1) | (unique, 0x10000090, 4), (unique, 0x10000130, 4) | inferred |
| 42 | 0x612510 | if ((unique, 0x2800, 1)) goto (ram, 0x612540, 1) |  | (ram, 0x612540, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x612514 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x612514 | (unique, 0x1000021b, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 45 | 0x612514 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021b, 8), (const, 0x14, 8) | inferred |
| 46 | 0x612518 | (unique, 0x10000094, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000094, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x612518 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x612518 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 49 | 0x612520 | (unique, 0x10000138, 4) = int2float((unique, 0x100000cc, 4)) | (unique, 0x10000138, 4) | (unique, 0x100000cc, 4) | inferred |
| 50 | 0x612520 | (unique, 0x100000cc, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000cc, 4) | (register, 0x5040, 2) | inferred |
| 51 | 0x612524 | (register, 0x100, 1) = float_lessequal((unique, 0x10000138, 4), (unique, 0x10000094, 4)) | (register, 0x100, 1) | (unique, 0x10000138, 4), (unique, 0x10000094, 4) | inferred |
| 52 | 0x612528 | if ((register, 0x100, 1)) goto (ram, 0x612540, 1) |  | (ram, 0x612540, 1), (register, 0x100, 1) | inferred |
| 53 | 0x61252c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x61252c | (unique, 0x10000233, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 55 | 0x61252c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000233, 8), (const, 0x1a, 8) | inferred |
| 56 | 0x612534 | (unique, 0x10000140, 4) = int2float((unique, 0x100000e0, 4)) | (unique, 0x10000140, 4) | (unique, 0x100000e0, 4) | inferred |
| 57 | 0x612534 | (unique, 0x100000e0, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000e0, 4) | (register, 0x5040, 2) | inferred |
| 58 | 0x61253c | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000094, 4), (unique, 0x10000140, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000094, 4), (unique, 0x10000140, 4) | inferred |
| 59 | 0x61253c | if ((unique, 0x2b00, 1)) goto (ram, 0x612558, 1) |  | (ram, 0x612558, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x612540 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 61 | 0x612544 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 62 | 0x61254c | if ((register, 0x105, 1)) goto (ram, 0x6124c0, 1) |  | (ram, 0x6124c0, 1), (register, 0x105, 1) | inferred |
| 63 | 0x61254c | (unique, 0x1000025b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000025b, 8) | (register, 0x4050, 8) | inferred |
| 64 | 0x612554 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x612554 | (register, 0x4000, 4) = int_zext((ram, 0xd1d95f, 1)) | (register, 0x4000, 4) | (ram, 0xd1d95f, 1) | inferred |
| 66 | 0x612554 | (ram, 0xd1d95f, 1) = copy((ram, 0xd1d95f, 1)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1) | inferred |
| 67 | 0x612554 | (ram, 0xd1de20, 2) = copy((ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2) | inferred |
| 68 | 0x61255c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x61255c | (unique, 0x10000243, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000017b, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 70 | 0x61255c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000243, 8), (const, 0x1f, 8) | inferred |
| 71 | 0x612560 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x612560 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x612560 | (ram, 0xd1d95f, 1) = copy((ram, 0xd1d95f, 1)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1) | inferred |
| 74 | 0x612560 | (ram, 0xd1de20, 2) = copy((ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x612498\n0x6124b0"]
    BB1["Block 1\n0x6124b4\n0x6124bc"]
    BB2["Block 2\n0x6124c0\n0x6124d0"]
    BB3["Block 3\n0x6124d4\n0x6124e4"]
    BB4["Block 4\n0x6124e8\n0x6124fc"]
    BB5["Block 5\n0x612500\n0x612510"]
    BB6["Block 6\n0x612514\n0x612528"]
    BB7["Block 7\n0x61252c\n0x61253c"]
    BB8["Block 8\n0x612558\n0x612560"]
    BB9["Block 9\n0x612540\n0x61254c"]
    BB10["Block 10\n0x612550\n0x612554"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612498 | 0x6124b0 | 0 | 2 |
| 1 | 0x6124b4 | 0x6124bc | 1 | 1 |
| 2 | 0x6124c0 | 0x6124d0 | 2 | 2 |
| 3 | 0x6124d4 | 0x6124e4 | 1 | 2 |
| 4 | 0x6124e8 | 0x6124fc | 1 | 2 |
| 5 | 0x612500 | 0x612510 | 1 | 2 |
| 6 | 0x612514 | 0x612528 | 1 | 2 |
| 7 | 0x61252c | 0x61253c | 1 | 2 |
| 8 | 0x612558 | 0x612560 | 1 | 0 |
| 9 | 0x612540 | 0x61254c | 6 | 2 |
| 10 | 0x612550 | 0x612554 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x612498\n0x6124b3"]
    BB1["Block 1\n0x6124b4\n0x6124bf"]
    BB2["Block 2\n0x6124c0\n0x6124d3"]
    BB3["Block 3\n0x6124d4\n0x6124e7"]
    BB4["Block 4\n0x6124e8\n0x6124ff"]
    BB5["Block 5\n0x612500\n0x612513"]
    BB6["Block 6\n0x612514\n0x61252b"]
    BB7["Block 7\n0x61252c\n0x61253f"]
    BB8["Block 8\n0x612540\n0x61254f"]
    BB9["Block 9\n0x612550\n0x612557"]
    BB10["Block 10\n0x612558\n0x612563"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612498 | 0x6124b3 | 7 |
| 1 | 0x6124b4 | 0x6124bf | 3 |
| 2 | 0x6124c0 | 0x6124d3 | 5 |
| 3 | 0x6124d4 | 0x6124e7 | 5 |
| 4 | 0x6124e8 | 0x6124ff | 6 |
| 5 | 0x612500 | 0x612513 | 5 |
| 6 | 0x612514 | 0x61252b | 6 |
| 7 | 0x61252c | 0x61253f | 5 |
| 8 | 0x612540 | 0x61254f | 4 |
| 9 | 0x612550 | 0x612557 | 2 |
| 10 | 0x612558 | 0x612563 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLevelFromPosition["GetLevelFromPosition"]
    GetLevelFromPosition_caller["GetLevelFromPosition"]
    GetLevelFromPosition_caller --> GetLevelFromPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLevelFromPosition` | `CTheZones` | `0x330ee0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949820` | — | — | DATA | No | Yes |
| `0x330eec` | CTheZones::GetLevelFromPosition | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879e70` | — | — | INDIRECTION | No | Yes |
| `0x8d5f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTheZones::GetLevelFromPosition | CTheZones | DATA | Yes | Yes |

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

