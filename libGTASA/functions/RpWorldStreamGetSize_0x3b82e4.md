# Function: `RpWorldStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b82e4` |
| **Signature** | `RwUInt32 RpWorldStreamGetSize(RpWorld * world)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3b82e4` .. `0x3b83bb` |

## Function Metadata

**Comment:**

babinwor.cpp:1316
DWARF DIE: 1a6863
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b82e4
 * Signature: RwUInt32 RpWorldStreamGetSize(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListStreamGetSize @ 0x325a40 | (global)
 * CALLEE: PlaneSectorStreamGetSize @ 0x3b83bc | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: RpPlaneSector * | RpPlaneSector
 * TYPE: RpWorld * | RpWorld
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

/* babinwor.cpp:1316
   DWARF DIE: 1a6863
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpWorldStreamGetSize(RpWorld *world)

{
  uint flags;
  ushort uVar1;
  RwUInt32 RVar2;
  RwUInt32 RVar3;
  RwInt32 RVar4;
  RpPlaneSector *planeSector;
  int iVar5;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 flags@[???] */
  flags = world->flags;
  RVar2 = _rpMaterialListStreamGetSize(&world->matList);
  planeSector = (RpPlaneSector *)world->rootSector;
  if (planeSector->type < 0) {
                    /* Begin: inline RwUInt32 WorldSectorStreamGetSize(RpWorldSector * worldSector,
                       RpWorld * world, RwUInt32 flags)
                       Unresolved local var: RwUInt32 size@[???]
                       Begin: inline RwUInt32 WorldSectorStreamGetSizeActual(RpWorldSector *
                       worldSector, RpWorld * world, RwUInt32 flags) */
    if ((world->flags & 0x1000000) == 0) {
      uVar1 = *(ushort *)((long)&planeSector[7].type + 2);
      iVar5 = 0x18;
      if ((flags & 8) != 0) {
        iVar5 = (uint)uVar1 * 4 + 0x18;
      }
      iVar5 = iVar5 + ((uint)uVar1 * 4 & (int)(flags << 0x1b) >> 0x1f) + (uint)uVar1 * 0xc +
              ((uint)*(ushort *)&planeSector[7].value + world->numTexCoordSets * (uint)uVar1) * 8 +
              0x2c;
    }
    else {
      iVar5 = 0x44;
    }
    RVar4 = _rwPluginRegistryGetSize(&sectorTKList,planeSector);
    RVar3 = RVar4 + iVar5;
  }
  else {
    RVar3 = PlaneSectorStreamGetSize(planeSector,world,flags);
  }
  RVar4 = _rwPluginRegistryGetSize(&worldTKList,world);
  return RVar2 + RVar3 + RVar4 + 0x70;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b82f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b82f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b82fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b8300` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325a40, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x3b8304` | **LOAD** | `(unique, 0x100000be, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3b8304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b8304` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 7 | `0x3b830c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 8 | `0x3b830c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b8310` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 10 | `0x3b8310` | **CBRANCH** | `` | `(ram, 0x3b832c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3b8320` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 12 | `0x3b8328` | **BRANCH** | `` | `(ram, 0x3b8390, 1)` | Unconditional jump to target address |
| 13 | `0x3b832c` | **LOAD** | `(unique, 0x100000b2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 14 | `0x3b832c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b8330` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000040, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3b8330` | **CBRANCH** | `` | `(ram, 0x3b8378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3b8330` | **INT_AND** | `(unique, 0x10000040, 1)` | `(unique, 0x100000b2, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 18 | `0x3b8334` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x3b8334` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3b8334` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b8334` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x2, 8)` | Integer addition |
| 22 | `0x3b8334` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 23 | `0x3b8334` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 24 | `0x3b8338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3b8338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b833c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 27 | `0x3b833c` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3b833c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b833c` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 30 | `0x3b8340` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1b, 4)` | Left bit shift |
| 31 | `0x3b8348` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise AND |
| 32 | `0x3b8348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3b834c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 34 | `0x3b834c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4060, 4), (unique, 0x51200, 4)` | Integer addition |
| 35 | `0x3b834c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3b834c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x3b8350` | **INT_MULT** | `(register, 0x4060, 4)` | `(unique, 0x10000034, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x3b8354` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 39 | `0x3b8358` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000de, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 40 | `0x3b8358` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4060, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 41 | `0x3b8358` | **INT_ZEXT** | `(unique, 0x10000034, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3b8358` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 43 | `0x3b835c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x3b8360` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0xc, 4)` | Integer multiplication |
| 45 | `0x3b8360` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x24900, 4), (unique, 0x51200, 4)` | Integer addition |
| 46 | `0x3b8360` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3b8364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3b8364` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3b8364` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 50 | `0x3b8364` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 51 | `0x3b8368` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x51400, 4)` | Integer addition |
| 52 | `0x3b836c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Integer multiplication |
| 53 | `0x3b836c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 54 | `0x3b8370` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2c, 4)` | Integer addition |
| 55 | `0x3b8374` | **BRANCH** | `` | `(ram, 0x3b837c, 1)` | Unconditional jump to target address |
| 56 | `0x3b8378` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| 57 | `0x3b837c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3b8388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000042, 8), (register, 0x4040, 8)` | Direct function call |
| 59 | `0x3b8388` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b838c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 61 | `0x3b8390` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3b839c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000004a, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x3b839c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x95bf90, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b83a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x10000038, 4)` | Integer addition |
| 65 | `0x3b83ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 66 | `0x3b83b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x70, 4)` | Integer addition |
| 67 | `0x3b83b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x3b83b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar4 | (register, 0x4000, 4) | ? | — | 183 | 187 | 4 |
| RVar4 | (register, 0x4000, 4) | ? | — | 58 | 81 | 23 |
| RVar3 | (unique, 0x23d00, 4) | ? | — | 187 | 450 | 263 |
| RVar3 | (unique, 0x10000038, 4) | ? | — | 62 | 450 | 388 |
| RVar3 | (register, 0x4000, 4) | ? | — | 50 | 450 | 400 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 173 | 446 | 273 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 158 | 229 | 71 |
| iVar5 | (unique, 0x100000b6, 4) | ? | — | 229 | 498 | 269 |
| iVar5 | (unique, 0x100000ba, 4) | ? | — | 229 | 499 | 270 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 187 | 446 | 259 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 446 | 447 | 1 |
| planeSector | (register, 0x4040, 8) | ? | — | 50 | 500 | 450 |
| world | (register, 0x4000, 8) | ? | — | 50 | 495 | 445 |
| flags | (unique, 0x48f00, 4) | ? | — | 24 | 119 | 95 |
| RVar2 | (register, 0x4000, 4) | ? | — | 34 | 62 | 28 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 106 | 439 | 333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar4 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar4 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (unique, 0x10000038, 4) | 0x3b8390 | INT_ADD@0x3b83a0 |
| iVar5 | (unique, 0x3b200, 4) | 0x3b8364 | INT_ADD@0x3b8368 |
| iVar5 | (register, 0x40a8, 4) | 0x3b837c | INT_ADD@0x3b838c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 45

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b82e4 | — |
| block_1 | BlockNode | B1 | 0x3b832c | — |
| block_2 | BlockNode | B2 | 0x3b8378 | — |
| block_3 | BlockNode | B3 | 0x3b8334 | — |
| block_4 | BlockNode | B4 | 0x3b8364 | — |
| block_5 | BlockNode | B5 | 0x3b8364 | — |
| block_6 | BlockNode | B6 | 0x3b837c | — |
| block_7 | BlockNode | B7 | 0x3b8314 | — |
| block_8 | BlockNode | B8 | 0x3b8390 | — |
| stmt_0 | StmtNode | load | 0x3b82f8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b82f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b82fc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3b8300 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x325a40, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b8304 | 4 |
| expr_9 | ExprNode | (unique, 0x100000be, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b8304 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b8304 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x100000be, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b830c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b830c | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b8310 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3b8310 | 10 |
| expr_21 | ExprNode | None (ram, 0x3b832c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3b8320 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x3b8328 | 12 |
| expr_25 | ExprNode | None (ram, 0x3b8390, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3b832c | 13 |
| expr_27 | ExprNode | (unique, 0x100000b2, 4) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b832c | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b8330 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000040, 1), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3b8330 | 16 |
| expr_33 | ExprNode | None (ram, 0x3b8378, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b8330 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 1) (unique, 0x100000b2, 4), (const, 0x1000000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x3b8334 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b8334 | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b8334 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b8334 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b8334 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b8334 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3b8338 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b8338 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3b833c | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b833c | 27 |
| expr_55 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b833c | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b833c | 29 |
| expr_59 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b8340 | 30 |
| expr_61 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b8348 | 31 |
| expr_63 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b8348 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b834c | 33 |
| expr_67 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b834c | 34 |
| expr_69 | ExprNode | (unique, 0x51400, 4) (register, 0x4060, 4), (unique, 0x51200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b834c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b834c | 36 |
| expr_73 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b8350 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 4) (unique, 0x10000034, 4), (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b8354 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 4) (const, 0x18, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b8358 | 39 |
| expr_79 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000de, 4), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b8358 | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 4) (register, 0x4060, 4), (unique, 0x8100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b8358 | 41 |
| expr_83 | ExprNode | (unique, 0x10000034, 4) (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b8358 | 42 |
| expr_85 | ExprNode | (unique, 0x100000de, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b835c | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x18, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b8360 | 44 |
| expr_89 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0xc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b8360 | 45 |
| expr_91 | ExprNode | (unique, 0x51400, 4) (unique, 0x24900, 4), (unique, 0x51200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b8360 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x3b8364 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b8364 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b8364 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b6, 4) (register, 0x4070, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b8364 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b8368 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x51400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b836c | 52 |
| expr_105 | ExprNode | (unique, 0x7d00, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b836c | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b8370 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2c, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3b8374 | 55 |
| expr_111 | ExprNode | None (ram, 0x3b837c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b8378 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b837c | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | call | 0x3b8388 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000042, 8), (register,... | — | — |
| stmt_118 | StmtNode | assignment | 0x3b8388 | 59 |
| expr_119 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x95bf70, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b838c | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b8390 | 61 |
| expr_123 | ExprNode | (unique, 0x10000038, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3b839c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000004a, 8), (register,... | — | — |
| stmt_126 | StmtNode | assignment | 0x3b839c | 63 |
| expr_127 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x95bf90, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b83a0 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x10000038, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b83ac | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b83b0 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x70, 4) | — | — |
| stmt_134 | StmtNode | return | 0x3b83b8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b83b8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b82f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b82f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3b82fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x3b8300 | (register, 0x4000, 4) = (ram, 0x325a40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x325a40, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x3b8304 | (unique, 0x100000be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000be, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3b8304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x3b8304 | (register, 0x4040, 8) = cast((unique, 0x100000be, 8)) | (register, 0x4040, 8) | (unique, 0x100000be, 8) | inferred |
| 7 | 0x3b830c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 8 | 0x3b830c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b8310 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3b8310 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b832c, 1) |  | (ram, 0x3b832c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3b8320 | (register, 0x4000, 4) = (ram, 0x3b83bc, 8)((register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0x4000, 8), (... | inferred |
| 12 | 0x3b8328 | branch((ram, 0x3b8390, 1)) |  | (ram, 0x3b8390, 1) | inferred |
| 13 | 0x3b832c | (unique, 0x100000b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b2, 4) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 14 | 0x3b832c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x3b8330 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000040, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000040, 1), (const, 0x0, 4) | inferred |
| 16 | 0x3b8330 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8378, 1) |  | (ram, 0x3b8378, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x3b8330 | (unique, 0x10000040, 1) = int_and((unique, 0x100000b2, 4), (const, 0x1000000, 4)) | (unique, 0x10000040, 1) | (unique, 0x100000b2, 4), (const, 0x1000000, 4) | inferred |
| 18 | 0x3b8334 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x3b8334 | (unique, 0x10000082, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3b8334 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3b8334 | (unique, 0x100000ce, 8) = (unique, 0x100000c6, 8) + (const, 0x2, 8) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x2, 8) | exact |
| 22 | 0x3b8334 | (unique, 0x100000c6, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000008a, 8) | inferred |
| 23 | 0x3b8334 | (unique, 0xbe00, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ce, 8) | inferred |
| 24 | 0x3b8338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3b8338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x3b833c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 27 | 0x3b833c | (unique, 0x100000a2, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 28 | 0x3b833c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3b833c | (unique, 0x100000d6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d6, 8) | (unique, 0xbe00, 8) | inferred |
| 30 | 0x3b8340 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1b, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1b, 4) | inferred |
| 31 | 0x3b8348 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 32 | 0x3b8348 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3b834c | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 34 | 0x3b834c | (unique, 0x51400, 4) = (register, 0x4060, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4060, 4), (unique, 0x51200, 4) | exact |
| 35 | 0x3b834c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 36 | 0x3b834c | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 37 | 0x3b8350 | (register, 0x4060, 4) = int_mult((unique, 0x10000034, 4), (const, 0x4, 4)) | (register, 0x4060, 4) | (unique, 0x10000034, 4), (const, 0x4, 4) | inferred |
| 38 | 0x3b8354 | (register, 0x4070, 4) = copy((const, 0x18, 4)) | (register, 0x4070, 4) | (const, 0x18, 4) | inferred |
| 39 | 0x3b8358 | (unique, 0x8100, 4) = int_sright((unique, 0x100000de, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000de, 4), (const, 0x1f, 4) | inferred |
| 40 | 0x3b8358 | (unique, 0x24900, 4) = int_and((register, 0x4060, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (register, 0x4060, 4), (unique, 0x8100, 4) | inferred |
| 41 | 0x3b8358 | (unique, 0x10000034, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x10000034, 4) | (unique, 0x4a500, 2) | inferred |
| 42 | 0x3b8358 | (unique, 0x100000de, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100000de, 4) | (unique, 0x4fd00, 4) | inferred |
| 43 | 0x3b835c | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x18, 4) | exact |
| 44 | 0x3b8360 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0xc, 4) | inferred |
| 45 | 0x3b8360 | (unique, 0x51400, 4) = (unique, 0x24900, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x24900, 4), (unique, 0x51200, 4) | exact |
| 46 | 0x3b8360 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 47 | 0x3b8364 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x3b8364 | (unique, 0x3b200, 4) = phi((unique, 0x100000b6, 4), (unique, 0x100000ba, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | inferred |
| 49 | 0x3b8364 | (unique, 0x100000b6, 4) = copy((register, 0x4070, 4)) | (unique, 0x100000b6, 4) | (register, 0x4070, 4) | inferred |
| 50 | 0x3b8364 | (unique, 0x100000ba, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ba, 4) | (unique, 0x22f00, 4) | inferred |
| 51 | 0x3b8368 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x51400, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x51400, 4) | exact |
| 52 | 0x3b836c | (unique, 0x7d00, 4) = int_mult((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 53 | 0x3b836c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 54 | 0x3b8370 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2c, 4) | exact |
| 55 | 0x3b8374 | branch((ram, 0x3b837c, 1)) |  | (ram, 0x3b837c, 1) | inferred |
| 56 | 0x3b8378 | (register, 0x40a8, 4) = copy((const, 0x44, 4)) | (register, 0x40a8, 4) | (const, 0x44, 4) | inferred |
| 57 | 0x3b837c | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 58 | 0x3b8388 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000042, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000042, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x3b8388 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 60 | 0x3b838c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 61 | 0x3b8390 | (unique, 0x10000038, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (unique, 0x10000038, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 62 | 0x3b839c | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000004a, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000004a, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3b839c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf90, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x95bf90, 8) | inferred |
| 64 | 0x3b83a0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x10000038, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x10000038, 4) | exact |
| 65 | 0x3b83ac | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 66 | 0x3b83b0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x70, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x70, 4) | exact |
| 67 | 0x3b83b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x3b83b8 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b82e4\n0x3b8310"]
    BB1["Block 1\n0x3b832c\n0x3b8330"]
    BB2["Block 2\n0x3b8378\n0x3b8378"]
    BB3["Block 3\n0x3b8334\n0x3b8364"]
    BB4["Block 4\n0x3b8364\n0x3b8364"]
    BB5["Block 5\n0x3b8364\n0x3b8374"]
    BB6["Block 6\n0x3b837c\n0x3b838c"]
    BB7["Block 7\n0x3b8314\n0x3b8328"]
    BB8["Block 8\n0x3b8390\n0x3b83b8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b82e4 | 0x3b8310 | 0 | 2 |
| 1 | 0x3b832c | 0x3b8330 | 1 | 2 |
| 2 | 0x3b8378 | 0x3b8378 | 1 | 1 |
| 3 | 0x3b8334 | 0x3b8364 | 1 | 2 |
| 4 | 0x3b8364 | 0x3b8364 | 1 | 1 |
| 5 | 0x3b8364 | 0x3b8374 | 2 | 1 |
| 6 | 0x3b837c | 0x3b838c | 2 | 1 |
| 7 | 0x3b8314 | 0x3b8328 | 1 | 1 |
| 8 | 0x3b8390 | 0x3b83b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3b82e4\n0x3b8313"]
    BB1["Block 1\n0x3b8314\n0x3b832b"]
    BB2["Block 2\n0x3b832c\n0x3b8333"]
    BB3["Block 3\n0x3b8334\n0x3b8377"]
    BB4["Block 4\n0x3b8378\n0x3b837b"]
    BB5["Block 5\n0x3b837c\n0x3b838f"]
    BB6["Block 6\n0x3b8390\n0x3b83bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b82e4 | 0x3b8313 | 12 |
| 1 | 0x3b8314 | 0x3b832b | 6 |
| 2 | 0x3b832c | 0x3b8333 | 2 |
| 3 | 0x3b8334 | 0x3b8377 | 17 |
| 4 | 0x3b8378 | 0x3b837b | 1 |
| 5 | 0x3b837c | 0x3b838f | 5 |
| 6 | 0x3b8390 | 0x3b83bb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325a40, 8) |
| call_arg | callee: (ram, 0x3b83bc, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldStreamGetSize["RpWorldStreamGetSize"]
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> RpWorldStreamGetSize
    _rpMaterialListStreamGetSize_callee["_rpMaterialListStreamGetSize"]
    RpWorldStreamGetSize -->|"call"| _rpMaterialListStreamGetSize_callee
    PlaneSectorStreamGetSize_callee["PlaneSectorStreamGetSize"]
    RpWorldStreamGetSize -->|"call"| PlaneSectorStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpWorldStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpWorldStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListStreamGetSize` | `—` | `0x325a40` | `0x3b8300` | No | Yes | _rpMaterialListStreamGetSize |
| `PlaneSectorStreamGetSize` | `—` | `0x3b83bc` | `0x3b8320` | No | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3b8388` | No | Yes | _rwPluginRegistryGetSize |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3b839c` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ac60` | — | — | INDIRECTION | No | Yes |
| `0x897c78` | — | — | DATA | No | Yes |
| `0x3b8520` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpWorldStreamGetSize | — | WRITE | Yes | Yes |
