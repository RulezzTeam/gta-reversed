# Function: `RpWorldPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6c48` |
| **Signature** | `RwBool RpWorldPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x3c6c48` .. `0x3c6d87` |

## Function Metadata

**Comment:**

baworld.cpp:2850
DWARF DIE: 1cc4f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6c48
 * Signature: RwBool RpWorldPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * CALLEE: _rpWorldObjRegisterExtensions @ 0x31ca70 | (global)
 * CALLEE: _rpClumpRegisterExtensions @ 0x31fa30 | (global)
 * CALLEE: _rxWorldDevicePluginAttach @ 0x326ed0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baworld.cpp:2850
   DWARF DIE: 1cc4f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpWorldPluginAttach(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  RwBool RVar9;
  
                    /* Unresolved local var: RwInt32 state@[???] */
  uVar1 = RwEngineRegisterPlugin(8,0x501,_rpMaterialOpen,_rpMaterialClose);
  uVar2 = RwEngineRegisterPlugin(0x38,0x502,_rpMeshOpen,_rpMeshClose);
  uVar3 = RwEngineRegisterPlugin(8,0x503,_rpGeometryOpen,_rpGeometryClose);
  uVar4 = RwEngineRegisterPlugin(0x10,0x504,_rpClumpOpen,_rpClumpClose);
  uVar5 = RwEngineRegisterPlugin(8,0x505,_rpLightOpen,_rpLightClose);
  uVar6 = RwEngineRegisterPlugin(0,0x50a,_rpSectorOpen,_rpSectorClose);
  uVar7 = RwEngineRegisterPlugin(0x18,0x507,WorldOpen,WorldClose);
  uVar8 = RwEngineRegisterPlugin(0,0x50b,_rpBinaryWorldOpen,_rpBinaryWorldClose);
  if ((int)(uVar2 | uVar1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8) < 0) {
    uVar1 = 0;
  }
  else {
    RVar9 = _rpWorldObjRegisterExtensions();
    uVar1 = 0;
    if ((RVar9 != 0) && (RVar9 = _rpClumpRegisterExtensions(), uVar1 = 0, RVar9 != 0)) {
      RVar9 = _rxWorldDevicePluginAttach();
      uVar1 = (uint)(RVar9 != 0);
    }
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6c6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x501, 4), (unique, 0x10...` | Direct function call |
| 1 | `0x3c6c6c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x3be434, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c6c6c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x3be4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c6c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x38, 4), (const, 0x502, 4), (unique, 0x1...` | Direct function call |
| 4 | `0x3c6c8c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x3bf6e8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c6c8c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x3bf734, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c6ca0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise OR |
| 7 | `0x3c6cac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x503, 4), (unique, 0x10...` | Direct function call |
| 8 | `0x3c6cac` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x3bc29c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3c6cac` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0x3bc2b0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c6cc0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 11 | `0x3c6ccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x10, 4), (const, 0x504, 4), (unique, 0x1...` | Direct function call |
| 12 | `0x3c6ccc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x3b9d68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c6ccc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x3b9e58, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c6ce0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 15 | `0x3c6cec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x505, 4), (unique, 0x10...` | Direct function call |
| 16 | `0x3c6cec` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x3be270, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3c6cec` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0x3be358, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c6d00` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 19 | `0x3c6d0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x50a, 4), (unique, 0x10...` | Direct function call |
| 20 | `0x3c6d0c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x3c5970, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c6d0c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x3c5984, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c6d18` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 23 | `0x3c6d2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x18, 4), (const, 0x507, 4), (unique, 0x1...` | Direct function call |
| 24 | `0x3c6d2c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x3c6d88, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c6d2c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x3c6e28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c6d40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 27 | `0x3c6d4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x50b, 4), (unique, 0x10...` | Direct function call |
| 28 | `0x3c6d4c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x3b9a14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3c6d4c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x3b9a28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c6d50` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 31 | `0x3c6d54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f5, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x3c6d54` | **CBRANCH** | `` | `(ram, 0x3c6d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3c6d54` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 34 | `0x3c6d58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ca70, 8)` | Direct function call |
| 35 | `0x3c6d5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3c6d5c` | **CBRANCH** | `` | `(ram, 0x3c6d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3c6d5c` | **COPY** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x3c6d60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fa30, 8)` | Direct function call |
| 39 | `0x3c6d64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x3c6d64` | **CBRANCH** | `` | `(ram, 0x3c6d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3c6d64` | **COPY** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x3c6d68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326ed0, 8)` | Direct function call |
| 43 | `0x3c6d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x3c6d70` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3c6d74` | **BRANCH** | `` | `(ram, 0x3c6d7c, 1)` | Unconditional jump to target address |
| 46 | `0x3c6d78` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x3c6d7c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3c6d84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3c6d84` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x4000, 4) | ? | — | 124 | 125 | 1 |
| RVar9 | (register, 0x4000, 4) | ? | — | 133 | 134 | 1 |
| RVar9 | (register, 0x4000, 4) | ? | — | 137 | 138 | 1 |
| RVar9 | (register, 0x4000, 4) | ? | — | 141 | 147 | 6 |
| uVar6 | (register, 0x4000, 4) | ? | — | 87 | 90 | 3 |
| uVar7 | (register, 0x4000, 4) | ? | — | 111 | 118 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 62 | 69 | 7 |
| uVar5 | (register, 0x4000, 4) | ? | — | 74 | 81 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 38 | 45 | 7 |
| uVar3 | (register, 0x4000, 4) | ? | — | 50 | 57 | 7 |
| uVar1 | (unique, 0x1000006d, 4) | ? | — | 476 | 521 | 45 |
| uVar1 | (unique, 0x10000071, 4) | ? | — | 476 | 522 | 46 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 45 | 20 |
| uVar1 | (register, 0x4000, 4) | ? | — | 327 | 476 | 149 |
| uVar1 | (register, 0x4000, 4) | ? | — | 153 | 476 | 323 |
| uVar1 | (register, 0x4000, 4) | ? | — | 476 | 477 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar8 | uint | (register, 0x4000, 4) |
| RVar9 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar9 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar9 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar7 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x3c6d7c | COPY@0x3c6d84 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 32

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6c48 | — |
| block_1 | BlockNode | B1 | 0x3c6d78 | — |
| block_2 | BlockNode | B2 | 0x3c6d58 | — |
| block_3 | BlockNode | B3 | 0x3c6d60 | — |
| block_4 | BlockNode | B4 | 0x3c6d68 | — |
| block_5 | BlockNode | B5 | 0x3c6d7c | — |
| stmt_0 | StmtNode | call | 0x3c6c6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x501, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6c6c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x3be434, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6c6c | 2 |
| expr_5 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x3be4c0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3c6c8c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x38, 4), (const, 0x502, 4)... | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6c8c | 4 |
| expr_9 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x3bf6e8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c6c8c | 5 |
| expr_11 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x3bf734, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c6ca0 | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3c6cac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x503, 4),... | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6cac | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x3bc29c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6cac | 9 |
| expr_19 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0x3bc2b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c6cc0 | 10 |
| expr_21 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x3c6ccc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x10, 4), (const, 0x504, 4)... | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6ccc | 12 |
| expr_25 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x3b9d68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c6ccc | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x3b9e58, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c6ce0 | 14 |
| expr_29 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x3c6cec | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x505, 4),... | — | — |
| stmt_32 | StmtNode | assignment | 0x3c6cec | 16 |
| expr_33 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x3be270, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c6cec | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0x3be358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c6d00 | 18 |
| expr_37 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x3c6d0c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x50a, 4),... | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6d0c | 20 |
| expr_41 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x3c5970, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c6d0c | 21 |
| expr_43 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x3c5984, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c6d18 | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x3c6d2c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x18, 4), (const, 0x507, 4)... | — | — |
| stmt_48 | StmtNode | assignment | 0x3c6d2c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0x3c6d88, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c6d2c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0x3c6e28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c6d40 | 26 |
| expr_53 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x3c6d4c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x50b, 4),... | — | — |
| stmt_56 | StmtNode | assignment | 0x3c6d4c | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x3b9a14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c6d4c | 29 |
| expr_59 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x3b9a28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c6d50 | 30 |
| expr_61 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c6d54 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f5, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3c6d54 | 32 |
| expr_65 | ExprNode | None (ram, 0x3c6d78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c6d54 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f5, 4) (unique, 0x5a100, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3c6d58 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x31ca70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c6d5c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3c6d5c | 36 |
| expr_73 | ExprNode | None (ram, 0x3c6d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c6d5c | 37 |
| expr_75 | ExprNode | (unique, 0x1000006d, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x3c6d60 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x31fa30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c6d64 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3c6d64 | 40 |
| expr_81 | ExprNode | None (ram, 0x3c6d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c6d64 | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x3c6d68 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x326ed0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6d6c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c6d70 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3c6d74 | 45 |
| expr_91 | ExprNode | None (ram, 0x3c6d7c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c6d78 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c6d7c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (unique, 0x1000006d, 4), (unique, 0x10000071, 4), (regi... | — | — |
| stmt_96 | StmtNode | return | 0x3c6d84 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c6d84 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6c6c | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x8, 4), (const, 0x501, 4), (unique, 0x100000b5, 8), (unique, 0x100000bd, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x501, 4), (unique, 0x... | inferred |
| 1 | 0x3c6c6c | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x3be434, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x3be434, 8) | inferred |
| 2 | 0x3c6c6c | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x3be4c0, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x3be4c0, 8) | inferred |
| 3 | 0x3c6c8c | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x38, 4), (const, 0x502, 4), (unique, 0x100000cd, 8), (unique, 0x100000c5, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x38, 4), (const, 0x502, 4), (unique, 0... | inferred |
| 4 | 0x3c6c8c | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x3bf6e8, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x3bf6e8, 8) | inferred |
| 5 | 0x3c6c8c | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x3bf734, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x3bf734, 8) | inferred |
| 6 | 0x3c6ca0 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x3c6cac | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x8, 4), (const, 0x503, 4), (unique, 0x10000095, 8), (unique, 0x1000009d, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x503, 4), (unique, 0x... | inferred |
| 8 | 0x3c6cac | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x3bc29c, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x3bc29c, 8) | inferred |
| 9 | 0x3c6cac | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0x3bc2b0, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0x3bc2b0, 8) | inferred |
| 10 | 0x3c6cc0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x3c6ccc | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x10, 4), (const, 0x504, 4), (unique, 0x1000008d, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x10, 4), (const, 0x504, 4), (unique, 0... | inferred |
| 12 | 0x3c6ccc | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9d68, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x3b9d68, 8) | inferred |
| 13 | 0x3c6ccc | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9e58, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x3b9e58, 8) | inferred |
| 14 | 0x3c6ce0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x3c6cec | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x8, 4), (const, 0x505, 4), (unique, 0x100000ad, 8), (unique, 0x100000a5, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x8, 4), (const, 0x505, 4), (unique, 0x... | inferred |
| 16 | 0x3c6cec | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x3be270, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x3be270, 8) | inferred |
| 17 | 0x3c6cec | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0x3be358, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0x3be358, 8) | inferred |
| 18 | 0x3c6d00 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x3c6d0c | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x0, 4), (const, 0x50a, 4), (unique, 0x100000d5, 8), (unique, 0x100000dd, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x50a, 4), (unique, 0x... | inferred |
| 20 | 0x3c6d0c | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x3c5970, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x3c5970, 8) | inferred |
| 21 | 0x3c6d0c | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x3c5984, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x3c5984, 8) | inferred |
| 22 | 0x3c6d18 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x3c6d2c | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x18, 4), (const, 0x507, 4), (unique, 0x100000e5, 8), (unique, 0x100000ed, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x18, 4), (const, 0x507, 4), (unique, 0... | inferred |
| 24 | 0x3c6d2c | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x3c6d88, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x3c6d88, 8) | inferred |
| 25 | 0x3c6d2c | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x3c6e28, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x3c6e28, 8) | inferred |
| 26 | 0x3c6d40 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x3c6d4c | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x0, 4), (const, 0x50b, 4), (unique, 0x1000007d, 8), (unique, 0x10000075, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x50b, 4), (unique, 0x... | inferred |
| 28 | 0x3c6d4c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9a14, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x3b9a14, 8) | inferred |
| 29 | 0x3c6d4c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9a28, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x3b9a28, 8) | inferred |
| 30 | 0x3c6d50 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x3c6d54 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000f5, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000f5, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3c6d54 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c6d78, 1) |  | (ram, 0x3c6d78, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x3c6d54 | (unique, 0x100000f5, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100000f5, 4) | (unique, 0x5a100, 4) | inferred |
| 34 | 0x3c6d58 | (register, 0x4000, 4) = (ram, 0x31ca70, 8)() | (register, 0x4000, 4) | (ram, 0x31ca70, 8) | inferred |
| 35 | 0x3c6d5c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3c6d5c | if ((unique, 0x31500, 1)) goto (ram, 0x3c6d7c, 1) |  | (ram, 0x3c6d7c, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3c6d5c | (unique, 0x1000006d, 4) = copy((const, 0x0, 4)) | (unique, 0x1000006d, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x3c6d60 | (register, 0x4000, 4) = (ram, 0x31fa30, 8)() | (register, 0x4000, 4) | (ram, 0x31fa30, 8) | inferred |
| 39 | 0x3c6d64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3c6d64 | if ((unique, 0x31500, 1)) goto (ram, 0x3c6d7c, 1) |  | (ram, 0x3c6d7c, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x3c6d64 | (unique, 0x10000071, 4) = copy((const, 0x0, 4)) | (unique, 0x10000071, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x3c6d68 | (register, 0x4000, 4) = (ram, 0x326ed0, 8)() | (register, 0x4000, 4) | (ram, 0x326ed0, 8) | inferred |
| 43 | 0x3c6d6c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3c6d70 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 45 | 0x3c6d74 | branch((ram, 0x3c6d7c, 1)) |  | (ram, 0x3c6d7c, 1) | inferred |
| 46 | 0x3c6d78 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x3c6d7c | (register, 0x4000, 4) = phi((unique, 0x1000006d, 4), (unique, 0x10000071, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000006d, 4), (unique, 0x10000071, 4), (register, 0x4000... | inferred |
| 48 | 0x3c6d84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3c6d84 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6c48\n0x3c6d54"]
    BB1["Block 1\n0x3c6d78\n0x3c6d78"]
    BB2["Block 2\n0x3c6d58\n0x3c6d5c"]
    BB3["Block 3\n0x3c6d60\n0x3c6d64"]
    BB4["Block 4\n0x3c6d68\n0x3c6d74"]
    BB5["Block 5\n0x3c6d7c\n0x3c6d84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6c48 | 0x3c6d54 | 0 | 2 |
| 1 | 0x3c6d78 | 0x3c6d78 | 1 | 1 |
| 2 | 0x3c6d58 | 0x3c6d5c | 1 | 2 |
| 3 | 0x3c6d60 | 0x3c6d64 | 1 | 2 |
| 4 | 0x3c6d68 | 0x3c6d74 | 1 | 1 |
| 5 | 0x3c6d7c | 0x3c6d84 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6c48\n0x3c6d57"]
    BB1["Block 1\n0x3c6d58\n0x3c6d5f"]
    BB2["Block 2\n0x3c6d60\n0x3c6d67"]
    BB3["Block 3\n0x3c6d68\n0x3c6d77"]
    BB4["Block 4\n0x3c6d78\n0x3c6d7b"]
    BB5["Block 5\n0x3c6d7c\n0x3c6d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6c48 | 0x3c6d57 | 68 |
| 1 | 0x3c6d58 | 0x3c6d5f | 2 |
| 2 | 0x3c6d60 | 0x3c6d67 | 2 |
| 3 | 0x3c6d68 | 0x3c6d77 | 4 |
| 4 | 0x3c6d78 | 0x3c6d7b | 1 |
| 5 | 0x3c6d7c | 0x3c6d87 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x31ca70, 8) |
| call_arg | callee: (ram, 0x31fa30, 8) |
| call_arg | callee: (ram, 0x326ed0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldPluginAttach["RpWorldPluginAttach"]
    RpWorldPluginAttach_caller["RpWorldPluginAttach"]
    RpWorldPluginAttach_caller --> RpWorldPluginAttach
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpWorldPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    _rpWorldObjRegisterExtensions_callee["_rpWorldObjRegisterExtensions"]
    RpWorldPluginAttach -->|"call"| _rpWorldObjRegisterExtensions_callee
    _rpClumpRegisterExtensions_callee["_rpClumpRegisterExtensions"]
    RpWorldPluginAttach -->|"call"| _rpClumpRegisterExtensions_callee
    _rxWorldDevicePluginAttach_callee["_rxWorldDevicePluginAttach"]
    RpWorldPluginAttach -->|"call"| _rxWorldDevicePluginAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldPluginAttach` | `—` | `0x31de10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6c6c` | No | Yes | RwEngineRegisterPlugin |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6c8c` | No | Yes | RwEngineRegisterPlugin |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6cac` | No | Yes | RwEngineRegisterPlugin |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6ccc` | No | Yes | RwEngineRegisterPlugin |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6cec` | No | Yes | RwEngineRegisterPlugin |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6d0c` | No | Yes | RwEngineRegisterPlugin |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6d2c` | No | Yes | RwEngineRegisterPlugin |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x3c6d4c` | No | Yes | RwEngineRegisterPlugin |
| `_rpWorldObjRegisterExtensions` | `—` | `0x31ca70` | `0x3c6d58` | No | Yes | _rpWorldObjRegisterExtensions |
| `_rpClumpRegisterExtensions` | `—` | `0x31fa30` | `0x3c6d60` | No | Yes | _rpClumpRegisterExtensions |
| `_rxWorldDevicePluginAttach` | `—` | `0x326ed0` | `0x3c6d68` | No | Yes | _rxWorldDevicePluginAttach |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ffb8` | — | — | DATA | No | Yes |
| `0x31de1c` | RpWorldPluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x86b3f0` | — | — | INDIRECTION | No | Yes |
| `0x899a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpWorldPluginAttach | — | WRITE | Yes | Yes |
