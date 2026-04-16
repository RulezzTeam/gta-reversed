# Function: `UpdateZCoordinate`

> **Qualified Name:** `C3dMarker::UpdateZCoordinate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e776c` |
| **Signature** | `void UpdateZCoordinate(C3dMarker * this, CVector vecTempPlayerPos, float fSize)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarker` |
| **Class** | `C3dMarker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x7e776c` .. `0x7e783f` |

## Function Metadata

**Comment:**

specialfx.cpp:2852
DWARF DIE: 12915a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateZCoordinate(C3dMarker * this, CVector vecTempPlayerPos, float fSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e776c
 * Qualified namespace: C3dMarker
 * Class / struct (namespace): C3dMarker
 * Signature: void UpdateZCoordinate(C3dMarker * this, CVector vecTempPlayerPos, float fSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCollisionLoaded @ 0x31b210 | CColStore
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * TYPE: float * | float
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool[4] | bool[4
 * TYPE: bool | bool
 */

/* specialfx.cpp:2852
   DWARF DIE: 12915a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateZCoordinate(C3dMarker * this, CVector vecTempPlayerPos,
   float fSize) */

void __thiscall C3dMarker::UpdateZCoordinate(C3dMarker *this,CVector vecTempPlayerPos,float fSize)

{
  bool bVar1;
  float *posn;
  float fVar2;
  float fVar3;
  bool local_24 [4];
  
  posn = &(this->m_mat).tx;
                    /* Begin: inline bool IsZCoordinateUpToDate(C3dMarker * this) */
  fVar2 = *posn;
  if ((uint)(ushort)this->m_LastMapReadX == ((int)fVar2 & 0xffffU)) {
    fVar3 = (this->m_mat).ty;
    if ((uint)(ushort)this->m_LastMapReadY == ((int)fVar3 & 0xffffU)) {
      return;
    }
  }
  else {
    fVar3 = (this->m_mat).ty;
  }
  fVar2 = vecTempPlayerPos.super_RwV3d.x - fVar2;
  fVar3 = vecTempPlayerPos.super_RwV3d.y - fVar3;
  if ((fVar3 * fVar3 + fVar2 * fVar2 < 10000.0) &&
     (bVar1 = CColStore::HasCollisionLoaded((CVector *)posn,0), bVar1)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: float GroundZ@[???] */
    fVar2 = CWorld::FindGroundZFor3DCoord
                      ((this->m_mat).tx,(this->m_mat).ty,(this->m_mat).tz + 1.0,local_24,
                       (CEntity **)0x0);
    if (local_24[0] != false) {
      (this->m_mat).tz = fVar2 + fSize * -0.05;
    }
    fVar2 = (this->m_mat).ty;
    this->m_LastMapReadX = (Int16)(int)(this->m_mat).tx;
    this->m_LastMapReadY = (Int16)(int)fVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e776c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7e776c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7e7784` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x7e7784` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e7784` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000003c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e778c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x7e778c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e7790` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 8 | `0x7e7794` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x7e7794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 10 | `0x7e7794` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000013c, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7e7794` | **CAST** | `(unique, 0x1000013c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 12 | `0x7e7798` | **CBRANCH** | `` | `(ram, 0x7e77b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7e779c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7e779c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e779c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e77a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x7e77a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e77a4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 19 | `0x7e77a8` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 20 | `0x7e77a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 21 | `0x7e77a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000013e, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7e77a8` | **CAST** | `(unique, 0x1000013e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 23 | `0x7e77ac` | **CBRANCH** | `` | `(ram, 0x7e77b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7e77b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7e77b4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e77b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e77b8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7e77bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 29 | `0x7e77c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 30 | `0x7e77c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x7e77cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x7e77cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x7e77d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| 34 | `0x7e77d4` | **CBRANCH** | `` | `(ram, 0x7e782c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7e77dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b210, 8), (unique, 0x10000140, 8), (const, 0x0, 4)` | Direct function call |
| 36 | `0x7e77dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e77dc` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x7e77e0` | **CBRANCH** | `` | `(ram, 0x7e782c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7e77e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x7e77e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x7e77e4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e77e4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e77e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e77e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e77e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x7e77e8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e77e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e77f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e77f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 50 | `0x7e77fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 51 | `0x7e77fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e7804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x7e7804` | **CBRANCH** | `` | `(ram, 0x7e7818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7e7810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 55 | `0x7e7810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x7e7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x7e7814` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7e7814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e7818` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x7e7818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x7e7818` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e7818` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e7818` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7e7818` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d4, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e781c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 66 | `0x7e7820` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 67 | `0x7e7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 68 | `0x7e7824` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x7e7824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e7828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x7e7828` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x7e7828` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e783c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x7e783c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 20 | 501 | 481 |
| this | (register, 0x4000, 8) | ? | — | 466 | 488 | 22 |
| vecTempPlayerPos | (VARIABLE, 0x0, 12) | ? | — | 233 | 234 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 98 | 119 | 21 |
| fVar2 | (register, 0x5000, 4) | ? | — | 181 | 195 | 14 |
| fVar2 | (register, 0x5020, 4) | ? | — | 205 | 212 | 7 |
| fVar2 | (register, 0x5040, 4) | ? | — | 20 | 98 | 78 |
| fVar3 | (register, 0x5020, 4) | ? | — | 109 | 114 | 5 |
| fVar3 | (register, 0x5060, 4) | ? | — | 109 | 407 | 298 |
| fVar3 | (register, 0x5060, 4) | ? | — | 49 | 407 | 358 |
| fVar3 | (register, 0x5060, 4) | ? | — | 221 | 407 | 186 |
| fSize | (register, 0x5060, 4) | ? | — | 194 | 194 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 444 | 444 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 444 | 445 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 185 | 445 | 260 |
| bVar1 | (register, 0x4000, 1) | ? | — | 138 | 143 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C3dMarker * | 1 |
| vecTempPlayerPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fSize | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5060, 4) | 0x7e77b8 | FLOAT_SUB@0x7e77c4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e776c | — |
| block_1 | BlockNode | B1 | 0x7e77b4 | — |
| block_2 | BlockNode | B2 | 0x7e779c | — |
| block_3 | BlockNode | B3 | 0x7e782c | — |
| block_4 | BlockNode | B4 | 0x7e77b8 | — |
| block_5 | BlockNode | B5 | 0x7e77d8 | — |
| block_6 | BlockNode | B6 | 0x7e77e4 | — |
| block_7 | BlockNode | B7 | 0x7e7808 | — |
| block_8 | BlockNode | B8 | 0x7e7818 | — |
| block_9 | BlockNode | B9 | 0x7e782c | — |
| stmt_0 | StmtNode | assignment | 0x7e776c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e776c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7e7784 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e7784 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e7784 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003c, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7e778c | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e778c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e7790 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e7794 | 8 |
| expr_17 | ExprNode | (unique, 0x9700, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e7794 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e7794 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x1000013c, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e7794 | 11 |
| expr_23 | ExprNode | (unique, 0x1000013c, 2) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x7e7798 | 12 |
| expr_25 | ExprNode | None (ram, 0x7e77b4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7e779c | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e779c | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e779c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7e77a0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e77a0 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e77a4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e77a8 | 19 |
| expr_39 | ExprNode | (unique, 0x9700, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e77a8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e77a8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x1000013e, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e77a8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x7e77ac | 23 |
| expr_47 | ExprNode | None (ram, 0x7e77b8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7e77b4 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e77b4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e77b4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e77b8 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e77bc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e77c4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e77c8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e77cc | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e77cc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e77d0 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x461c4000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7e77d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x7e782c, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7e77dc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x31b210, 8), (unique, 0x10000140, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e77dc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e77dc | 37 |
| expr_75 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7e77e0 | 38 |
| expr_77 | ExprNode | None (ram, 0x7e782c, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7e77e4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7e77e4 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e77e4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e77e4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e77e4 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007c, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e77e4 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008c, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7e77e8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e77e8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e77e8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e77f0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e77f4 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | call | 0x7e77fc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x7e77fc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e7804 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x7e7804 | 53 |
| expr_107 | ExprNode | None (ram, 0x7e7818, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e7810 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e7810 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7e7814 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e7814 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e7814 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7e7818 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7e7818 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e7818 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e7818 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e7818 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c4, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e7818 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d4, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e781c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e7820 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | store | 0x7e7824 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e7824 | 68 |
| expr_137 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e7824 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7e7828 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e7828 | 71 |
| expr_143 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e7828 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_146 | StmtNode | return | 0x7e783c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x7e783c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e776c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x7e776c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x7e7784 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x7e7784 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7e7784 | (register, 0x4000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (unique, 0x1000003c, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7e778c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x7e778c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 7 | 0x7e7790 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x7e7794 | (unique, 0x9700, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 9 | 0x7e7794 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 10 | 0x7e7794 | (register, 0x4040, 4) = int_zext((unique, 0x1000013c, 2)) | (register, 0x4040, 4) | (unique, 0x1000013c, 2) | inferred |
| 11 | 0x7e7794 | (unique, 0x1000013c, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000013c, 2) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x7e7798 | if ((register, 0x108, 1)) goto (ram, 0x7e77b4, 1) |  | (ram, 0x7e77b4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7e779c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7e779c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e779c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x34, 8) | inferred |
| 16 | 0x7e77a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x7e77a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 18 | 0x7e77a4 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 19 | 0x7e77a8 | (unique, 0x9700, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 20 | 0x7e77a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 21 | 0x7e77a8 | (register, 0x4040, 4) = int_zext((unique, 0x1000013e, 2)) | (register, 0x4040, 4) | (unique, 0x1000013e, 2) | inferred |
| 22 | 0x7e77a8 | (unique, 0x1000013e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000013e, 2) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x7e77ac | if ((register, 0x108, 1)) goto (ram, 0x7e77b8, 1) |  | (ram, 0x7e77b8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7e77b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7e77b4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7e77b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x34, 8) | inferred |
| 27 | 0x7e77b8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x7e77bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x7e77c4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x7e77c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x7e77cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x7e77cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x7e77d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x461c4000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x461c4000, 4) | inferred |
| 34 | 0x7e77d4 | if ((register, 0x100, 1)) goto (ram, 0x7e782c, 1) |  | (ram, 0x7e782c, 1), (register, 0x100, 1) | inferred |
| 35 | 0x7e77dc | (register, 0x4000, 1) = (ram, 0x31b210, 8)((unique, 0x10000140, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x31b210, 8), (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7e77dc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x8a, 4) | inferred |
| 37 | 0x7e77dc | (unique, 0x10000140, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x7e77e0 | if ((register, 0x4000, 1)) goto (ram, 0x7e782c, 1) |  | (ram, 0x7e782c, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x7e77e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x7e77e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x7e77e4 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7e77e4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7e77e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007c, 8), (const, 0x34, 8) | inferred |
| 44 | 0x7e77e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x38, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008c, 8), (const, 0x38, 8) | inferred |
| 45 | 0x7e77e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x7e77e8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7e77e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x30, 8) | inferred |
| 48 | 0x7e77f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 49 | 0x7e77f4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 50 | 0x7e77fc | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 51 | 0x7e77fc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb5, 4) | inferred |
| 52 | 0x7e7804 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 53 | 0x7e7804 | if ((unique, 0x31500, 1)) goto (ram, 0x7e7818, 1) |  | (ram, 0x7e7818, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x7e7810 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xbd4ccccd, 4) | inferred |
| 55 | 0x7e7810 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x7e7814 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 57 | 0x7e7814 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7e7814 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x38, 8) | inferred |
| 59 | 0x7e7818 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x7e7818 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x7e7818 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7e7818 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7e7818 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c4, 8), (const, 0x30, 8) | inferred |
| 64 | 0x7e7818 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d4, 8), (const, 0x34, 8) | inferred |
| 65 | 0x7e781c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x7e7820 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 67 | 0x7e7824 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 68 | 0x7e7824 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 69 | 0x7e7824 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 70 | 0x7e7828 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x7e7828 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 72 | 0x7e7828 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 73 | 0x7e783c | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x7e783c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7e776c\n0x7e7798"]
    BB1["Block 1\n0x7e77b4\n0x7e77b4"]
    BB2["Block 2\n0x7e779c\n0x7e77ac"]
    BB3["Block 3\n0x7e782c\n0x7e783c"]
    BB4["Block 4\n0x7e77b8\n0x7e77d4"]
    BB5["Block 5\n0x7e77d8\n0x7e77e0"]
    BB6["Block 6\n0x7e77e4\n0x7e7804"]
    BB7["Block 7\n0x7e7808\n0x7e7814"]
    BB8["Block 8\n0x7e7818\n0x7e7828"]
    BB9["Block 9\n0x7e782c\n0x7e783c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e776c | 0x7e7798 | 0 | 2 |
| 1 | 0x7e77b4 | 0x7e77b4 | 1 | 1 |
| 2 | 0x7e779c | 0x7e77ac | 1 | 2 |
| 3 | 0x7e782c | 0x7e783c | 1 | 0 |
| 4 | 0x7e77b8 | 0x7e77d4 | 2 | 2 |
| 5 | 0x7e77d8 | 0x7e77e0 | 1 | 2 |
| 6 | 0x7e77e4 | 0x7e7804 | 1 | 2 |
| 7 | 0x7e7808 | 0x7e7814 | 1 | 1 |
| 8 | 0x7e7818 | 0x7e7828 | 2 | 1 |
| 9 | 0x7e782c | 0x7e783c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7e776c\n0x7e779b"]
    BB1["Block 1\n0x7e779c\n0x7e77af"]
    BB2["Block 2\n0x7e77b0\n0x7e77b3"]
    BB3["Block 3\n0x7e77b4\n0x7e77b7"]
    BB4["Block 4\n0x7e77b8\n0x7e77d7"]
    BB5["Block 5\n0x7e77d8\n0x7e77e3"]
    BB6["Block 6\n0x7e77e4\n0x7e7807"]
    BB7["Block 7\n0x7e7808\n0x7e7817"]
    BB8["Block 8\n0x7e7818\n0x7e782b"]
    BB9["Block 9\n0x7e782c\n0x7e783f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e776c | 0x7e779b | 12 |
| 1 | 0x7e779c | 0x7e77af | 5 |
| 2 | 0x7e77b0 | 0x7e77b3 | 1 |
| 3 | 0x7e77b4 | 0x7e77b7 | 1 |
| 4 | 0x7e77b8 | 0x7e77d7 | 8 |
| 5 | 0x7e77d8 | 0x7e77e3 | 3 |
| 6 | 0x7e77e4 | 0x7e7807 | 9 |
| 7 | 0x7e7808 | 0x7e7817 | 4 |
| 8 | 0x7e7818 | 0x7e782b | 5 |
| 9 | 0x7e782c | 0x7e783f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C3dMarker * |
| parameter | vecTempPlayerPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fSize | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b210, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateZCoordinate["UpdateZCoordinate"]
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> UpdateZCoordinate
    HasCollisionLoaded_callee["HasCollisionLoaded"]
    UpdateZCoordinate -->|"call"| HasCollisionLoaded_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    UpdateZCoordinate -->|"call"| FindGroundZFor3DCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCollisionLoaded` | `CColStore` | `0x31b210` | `0x7e77dc` | No | Yes | HasCollisionLoaded |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x7e77fc` | No | Yes | FindGroundZFor3DCoord |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886ca0` | — | — | INDIRECTION | No | Yes |
| `0x90c6a8` | — | — | DATA | No | Yes |
| `0x7e7f3c` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e826c` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e82bc` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `C3dMarker`

```mermaid
classDiagram
    class C3dMarker {
        CMatrix m_mat
        RwObject * m_pRwObject
        RpMaterial * m_pMaterial
        uint16 m_nType
        bool m_bIsUsed
        AddMarker()
        DeleteMarkerObject()
        Render()
        UpdateZCoordinate()
        IsZCoordinateUpToDate()
    }
    note "No inheritance relations found"
```

