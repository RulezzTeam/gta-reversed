# Function: `RpGeometryUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc590` |
| **Signature** | `RpGeometry * RpGeometryUnlock(RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3bc590` .. `0x3bc667` |

## Function Metadata

**Comment:**

bageomet.cpp:1804
DWARF DIE: 1b0c6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc590
 * Signature: RpGeometry * RpGeometryUnlock(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpBuildMeshCreate @ 0x320d60 | (global)
 * CALLEE: _rpMaterialListGetMaterial @ 0x3211e0 | (global)
 * CALLEE: _rpBuildMeshAddTriangle @ 0x32c220 | (global)
 * CALLEE: _rpMeshOptimise @ 0x325040 | (global)
 * CALLEE: _rpBuildMeshDestroy @ 0x328a60 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: ushort * | ushort
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: long | long
 */

/* bageomet.cpp:1804
   DWARF DIE: 1b0c6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryUnlock(RpGeometry *geometry)

{
  ushort *puVar1;
  RpBuildMesh *mesh;
  RpMaterial *material;
  RpMeshHeader *pRVar2;
  long lVar3;
  long lVar4;
  
  if (geometry->mesh == (RpMeshHeader *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpBuildMesh * buildMesh@[???] */
    mesh = _rpBuildMeshCreate(geometry->numTriangles);
    if (mesh != (RpBuildMesh *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpMeshHeader * newMesh@[???] */
      if (0 < geometry->numTriangles) {
        lVar3 = 0;
        lVar4 = 0;
        do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RpMaterial * material@[???]
                       Unresolved local var: RpTriangle * triangle@[???] */
          puVar1 = (ushort *)((long)geometry->triangles->vertIndex + lVar3);
          if ((short)puVar1[3] == -1) {
            material = (RpMaterial *)0x0;
          }
          else {
            material = _rpMaterialListGetMaterial(&geometry->matList,(int)(short)puVar1[3]);
          }
          _rpBuildMeshAddTriangle(mesh,material,(uint)*puVar1,(uint)puVar1[1],(uint)puVar1[2]);
          lVar4 = lVar4 + 1;
          lVar3 = lVar3 + 8;
        } while (lVar4 < geometry->numTriangles);
      }
      pRVar2 = _rpMeshOptimise(mesh,geometry->flags & 1);
      if (pRVar2 != (RpMeshHeader *)0x0) {
        geometry->mesh = pRVar2;
        return geometry;
      }
      _rpBuildMeshDestroy(mesh);
    }
    geometry = (RpGeometry *)0x0;
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bc5a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bc5ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3bc5ac` | **CBRANCH** | `` | `(ram, 0x3bc650, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3bc5b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3bc5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bc5b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320d60, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x3bc5bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3bc5bc` | **CBRANCH** | `` | `(ram, 0x3bc64c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3bc5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3bc5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3bc5c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 12 | `0x3bc5c8` | **CBRANCH** | `` | `(ram, 0x3bc628, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3bc5cc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3bc5d0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3bc5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3bc5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3bc5d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3bc5d8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3bc5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3bc5dc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3bc5dc` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (register, 0x40b0, 8)` | Integer addition |
| 22 | `0x3bc5dc` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 23 | `0x3bc5dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 24 | `0x3bc5e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x3bc5e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3bc5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 27 | `0x3bc5e4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x100000b5, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3bc5e4` | **CAST** | `(unique, 0x100000b5, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 29 | `0x3bc5e8` | **CBRANCH** | `` | `(ram, 0x3bc5fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3bc5f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3211e0, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 31 | `0x3bc5f8` | **BRANCH** | `` | `(ram, 0x3bc600, 1)` | Unconditional jump to target address |
| 32 | `0x3bc5fc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x3bc600` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 34 | `0x3bc600` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3bc604` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x3bc604` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3bc608` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x3bc608` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3bc610` | **CALL** | `` | `(ram, 0x32c220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 40 | `0x3bc610` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3bc610` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3bc610` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3bc614` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x3bc614` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3bc614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3bc618` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3bc61c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x3bc624` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 49 | `0x3bc624` | **CBRANCH** | `` | `(ram, 0x3bc5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3bc628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x3bc628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3bc630` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x3bc634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325040, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 54 | `0x3bc638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3bc638` | **CBRANCH** | `` | `(ram, 0x3bc644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3bc63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x3bc63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3bc648` | **CALL** | `` | `(ram, 0x328a60, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x3bc64c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x3bc650` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 61 | `0x3bc650` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3bc650` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x3bc664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x3bc664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 425 | 552 | 127 |
| geometry | (register, 0x4098, 8) | ? | — | 149 | 425 | 276 |
| geometry | (register, 0x4098, 8) | ? | — | 180 | 425 | 245 |
| material | (register, 0x4000, 8) | ? | — | 93 | 375 | 282 |
| material | (register, 0x4008, 8) | ? | — | 107 | 375 | 268 |
| material | (register, 0x4008, 8) | ? | — | 181 | 375 | 194 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 143 | 147 | 4 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 97 | 554 | 457 |
| mesh | (register, 0x4000, 8) | ? | — | 40 | 179 | 139 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 121 | 431 | 310 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 121 | 546 | 425 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 59 | 431 | 372 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 114 | 435 | 321 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 114 | 435 | 321 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 60 | 435 | 375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |
| pRVar2 | RpMeshHeader * | (register, 0x4000, 8) |
| mesh | RpBuildMesh * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| geometry | (register, 0x4098, 8) | 0x3bc650 | COPY@0x3bc650 |
| material | (register, 0x4008, 8) | 0x3bc600 | CALL@0x3bc610 |
| lVar3 | (register, 0x40b0, 8) | 0x3bc5d8 | INT_ADD@0x3bc5dc, INT_ADD@0x3bc61c |
| lVar4 | (register, 0x40b8, 8) | 0x3bc5d8 | INT_ADD@0x3bc618 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 47

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc590 | — |
| block_1 | BlockNode | B1 | 0x3bc5b0 | — |
| block_2 | BlockNode | B2 | 0x3bc5c0 | — |
| block_3 | BlockNode | B3 | 0x3bc5cc | — |
| block_4 | BlockNode | B4 | 0x3bc5d8 | — |
| block_5 | BlockNode | B5 | 0x3bc5fc | — |
| block_6 | BlockNode | B6 | 0x3bc5ec | — |
| block_7 | BlockNode | B7 | 0x3bc600 | — |
| block_8 | BlockNode | B8 | 0x3bc628 | — |
| block_9 | BlockNode | B9 | 0x3bc63c | — |
| block_10 | BlockNode | B10 | 0x3bc644 | — |
| block_11 | BlockNode | B11 | 0x3bc64c | — |
| block_12 | BlockNode | B12 | 0x3bc650 | — |
| stmt_0 | StmtNode | load | 0x3bc5a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc5a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc5ac | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3bc5ac | 3 |
| expr_7 | ExprNode | None (ram, 0x3bc650, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3bc5b0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bc5b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3bc5b4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x320d60, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bc5bc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3bc5bc | 8 |
| expr_17 | ExprNode | None (ram, 0x3bc64c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3bc5c0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bc5c0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bc5c8 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3bc5c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3bc628, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bc5cc | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bc5d0 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bc5d4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3bc5d8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bc5d8 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bc5d8 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bc5d8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bc5dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bc5dc | 21 |
| expr_43 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (register, 0x40b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bc5dc | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000065, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bc5dc | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3bc5e0 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bc5e0 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bc5e4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bc5e4 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 4) (unique, 0x100000b5, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bc5e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b5, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x3bc5e8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3bc5fc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3bc5f0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x3211e0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_62 | StmtNode | branch | 0x3bc5f8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3bc600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bc5fc | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3bc600 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bc600 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3bc604 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bc604 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3bc608 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bc608 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3bc610 | 39 |
| expr_79 | ExprNode | None (ram, 0x32c220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_80 | StmtNode | assignment | 0x3bc610 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bc610 | 41 |
| expr_83 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bc610 | 42 |
| expr_85 | ExprNode | (register, 0x4020, 4) (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | load | 0x3bc614 | 43 |
| expr_87 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bc614 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bc614 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bc618 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bc61c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bc624 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3bc624 | 49 |
| expr_99 | ExprNode | None (ram, 0x3bc5d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | load | 0x3bc628 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bc628 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bc630 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | call | 0x3bc634 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x325040, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_108 | StmtNode | assignment | 0x3bc638 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3bc638 | 55 |
| expr_111 | ExprNode | None (ram, 0x3bc644, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | store | 0x3bc63c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bc63c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3bc648 | 58 |
| expr_117 | ExprNode | None (ram, 0x328a60, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bc64c | 59 |
| expr_119 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bc650 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bc650 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bc650 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | return | 0x3bc664 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x3bc664 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bc5a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x3bc5ac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bc5ac | if ((unique, 0x31400, 1)) goto (ram, 0x3bc650, 1) |  | (ram, 0x3bc650, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x3bc5b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3bc5b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x3bc5b4 | (register, 0x4000, 8) = (ram, 0x320d60, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x320d60, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x3bc5bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3bc5bc | if ((unique, 0x31600, 1)) goto (ram, 0x3bc64c, 1) |  | (ram, 0x3bc64c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3bc5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3bc5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x3bc5c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x3bc5c8 | if ((unique, 0x2400, 1)) goto (ram, 0x3bc628, 1) |  | (ram, 0x3bc628, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x3bc5cc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3bc5d0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3bc5d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x3bc5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3bc5d8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x3bc5d8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x3bc5d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x3bc5dc | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3bc5dc | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (register, 0x40b0, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (register, 0x40b0, 8) | exact |
| 22 | 0x3bc5dc | (unique, 0x100000a5, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000065, 8) | inferred |
| 23 | 0x3bc5dc | (unique, 0x24100, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ad, 8) | inferred |
| 24 | 0x3bc5e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x3bc5e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 26 | 0x3bc5e4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x3bc5e4 | (register, 0x4008, 4) = int_sext((unique, 0x100000b5, 2)) | (register, 0x4008, 4) | (unique, 0x100000b5, 2) | inferred |
| 28 | 0x3bc5e4 | (unique, 0x100000b5, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100000b5, 2) | (unique, 0x4bb00, 2) | inferred |
| 29 | 0x3bc5e8 | if ((register, 0x108, 1)) goto (ram, 0x3bc5fc, 1) |  | (ram, 0x3bc5fc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3bc5f0 | (register, 0x4000, 8) = (ram, 0x3211e0, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3211e0, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 31 | 0x3bc5f8 | branch((ram, 0x3bc600, 1)) |  | (ram, 0x3bc600, 1) | inferred |
| 32 | 0x3bc5fc | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x3bc600 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 34 | 0x3bc600 | (register, 0x4008, 8) = phi((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x3bc604 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x3bc604 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 37 | 0x3bc608 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x3bc608 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 39 | 0x3bc610 | (ram, 0x32c220, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x32c220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 40 | 0x3bc610 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 41 | 0x3bc610 | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 42 | 0x3bc610 | (register, 0x4020, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4020, 4) | (unique, 0x4a500, 2) | inferred |
| 43 | 0x3bc614 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x3bc614 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x3bc614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x3bc618 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 47 | 0x3bc61c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 48 | 0x3bc624 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x3bc624 | if ((unique, 0x2400, 1)) goto (ram, 0x3bc5d8, 1) |  | (ram, 0x3bc5d8, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x3bc628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x3bc628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3bc630 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 53 | 0x3bc634 | (register, 0x4000, 8) = (ram, 0x325040, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) | (register, 0x4000, 8) | (ram, 0x325040, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 54 | 0x3bc638 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3bc638 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc644, 1) |  | (ram, 0x3bc644, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3bc63c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 57 | 0x3bc63c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 58 | 0x3bc648 | (ram, 0x328a60, 8)((register, 0x4000, 8)) |  | (ram, 0x328a60, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3bc64c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x3bc650 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 61 | 0x3bc650 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x3bc650 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x3bc664 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3bc664 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc590\n0x3bc5ac"]
    BB1["Block 1\n0x3bc5b0\n0x3bc5bc"]
    BB2["Block 2\n0x3bc5c0\n0x3bc5c8"]
    BB3["Block 3\n0x3bc5cc\n0x3bc5d4"]
    BB4["Block 4\n0x3bc5d8\n0x3bc5e8"]
    BB5["Block 5\n0x3bc5fc\n0x3bc5fc"]
    BB6["Block 6\n0x3bc5ec\n0x3bc5f8"]
    BB7["Block 7\n0x3bc600\n0x3bc624"]
    BB8["Block 8\n0x3bc628\n0x3bc638"]
    BB9["Block 9\n0x3bc63c\n0x3bc664"]
    BB10["Block 10\n0x3bc644\n0x3bc648"]
    BB11["Block 11\n0x3bc64c\n0x3bc64c"]
    BB12["Block 12\n0x3bc650\n0x3bc664"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc590 | 0x3bc5ac | 0 | 2 |
| 1 | 0x3bc5b0 | 0x3bc5bc | 1 | 2 |
| 2 | 0x3bc5c0 | 0x3bc5c8 | 1 | 2 |
| 3 | 0x3bc5cc | 0x3bc5d4 | 1 | 1 |
| 4 | 0x3bc5d8 | 0x3bc5e8 | 2 | 2 |
| 5 | 0x3bc5fc | 0x3bc5fc | 1 | 1 |
| 6 | 0x3bc5ec | 0x3bc5f8 | 1 | 1 |
| 7 | 0x3bc600 | 0x3bc624 | 2 | 2 |
| 8 | 0x3bc628 | 0x3bc638 | 2 | 2 |
| 9 | 0x3bc63c | 0x3bc664 | 1 | 0 |
| 10 | 0x3bc644 | 0x3bc648 | 1 | 1 |
| 11 | 0x3bc64c | 0x3bc64c | 2 | 1 |
| 12 | 0x3bc650 | 0x3bc664 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc590\n0x3bc5af"]
    BB1["Block 1\n0x3bc5b0\n0x3bc5bf"]
    BB2["Block 2\n0x3bc5c0\n0x3bc5cb"]
    BB3["Block 3\n0x3bc5cc\n0x3bc5d7"]
    BB4["Block 4\n0x3bc5d8\n0x3bc5eb"]
    BB5["Block 5\n0x3bc5ec\n0x3bc5fb"]
    BB6["Block 6\n0x3bc5fc\n0x3bc5ff"]
    BB7["Block 7\n0x3bc600\n0x3bc627"]
    BB8["Block 8\n0x3bc628\n0x3bc63b"]
    BB9["Block 9\n0x3bc63c\n0x3bc643"]
    BB10["Block 10\n0x3bc644\n0x3bc64b"]
    BB11["Block 11\n0x3bc64c\n0x3bc64f"]
    BB12["Block 12\n0x3bc650\n0x3bc667"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc590 | 0x3bc5af | 8 |
| 1 | 0x3bc5b0 | 0x3bc5bf | 4 |
| 2 | 0x3bc5c0 | 0x3bc5cb | 3 |
| 3 | 0x3bc5cc | 0x3bc5d7 | 3 |
| 4 | 0x3bc5d8 | 0x3bc5eb | 5 |
| 5 | 0x3bc5ec | 0x3bc5fb | 4 |
| 6 | 0x3bc5fc | 0x3bc5ff | 1 |
| 7 | 0x3bc600 | 0x3bc627 | 10 |
| 8 | 0x3bc628 | 0x3bc63b | 5 |
| 9 | 0x3bc63c | 0x3bc643 | 2 |
| 10 | 0x3bc644 | 0x3bc64b | 2 |
| 11 | 0x3bc64c | 0x3bc64f | 1 |
| 12 | 0x3bc650 | 0x3bc667 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320d60, 8) |
| call_arg | callee: (ram, 0x3211e0, 8) |
| call_arg | callee: (ram, 0x32c220, 8) |
| call_arg | callee: (ram, 0x325040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328a60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryUnlock["RpGeometryUnlock"]
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RpGeometryUnlock
    RpGeometryUnlock_caller["RpGeometryUnlock"]
    RpGeometryUnlock_caller --> RpGeometryUnlock
    RpGeometryTransform_caller["RpGeometryTransform"]
    RpGeometryTransform_caller --> RpGeometryUnlock
    RpGeometryCreateSpace_caller["RpGeometryCreateSpace"]
    RpGeometryCreateSpace_caller --> RpGeometryUnlock
    _rpBuildMeshCreate_callee["_rpBuildMeshCreate"]
    RpGeometryUnlock -->|"call"| _rpBuildMeshCreate_callee
    _rpMaterialListGetMaterial_callee["_rpMaterialListGetMaterial"]
    RpGeometryUnlock -->|"call"| _rpMaterialListGetMaterial_callee
    _rpBuildMeshAddTriangle_callee["_rpBuildMeshAddTriangle"]
    RpGeometryUnlock -->|"call"| _rpBuildMeshAddTriangle_callee
    _rpMeshOptimise_callee["_rpMeshOptimise"]
    RpGeometryUnlock -->|"call"| _rpMeshOptimise_callee
    _rpBuildMeshDestroy_callee["_rpBuildMeshDestroy"]
    RpGeometryUnlock -->|"call"| _rpBuildMeshDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RpGeometryUnlock` | `—` | `0x3236e0` |
| `RpGeometryTransform` | `—` | `0x3bc2d4` |
| `RpGeometryCreateSpace` | `—` | `0x3bc740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpBuildMeshCreate` | `—` | `0x320d60` | `0x3bc5b4` | No | Yes | _rpBuildMeshCreate |
| `_rpMaterialListGetMaterial` | `—` | `0x3211e0` | `0x3bc5f0` | No | Yes | _rpMaterialListGetMaterial |
| `_rpBuildMeshAddTriangle` | `—` | `0x32c220` | `0x3bc610` | No | Yes | _rpBuildMeshAddTriangle |
| `_rpMeshOptimise` | `—` | `0x325040` | `0x3bc634` | No | Yes | _rpMeshOptimise |
| `_rpBuildMeshDestroy` | `—` | `0x328a60` | `0x3bc648` | No | Yes | _rpBuildMeshDestroy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c20` | — | — | DATA | No | Yes |
| `0x3236ec` | RpGeometryUnlock | — | COMPUTED_CALL | Yes | Yes |
| `0x86af10` | — | — | INDIRECTION | No | Yes |
| `0x8986e0` | — | — | DATA | No | Yes |
| `0x3bc390` | RpGeometryTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc780` | RpGeometryCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd85c` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpGeometryUnlock | — | WRITE | Yes | Yes |
