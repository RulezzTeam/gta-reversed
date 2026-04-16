# Function: `AddTunnelAttributeZone`

> **Qualified Name:** `CCullZones::AddTunnelAttributeZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4354` |
| **Signature** | `void AddTunnelAttributeZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7f4354` .. `0x7f43e7` |

## Function Metadata

**Comment:**

zonecull.cpp:412
DWARF DIE: 12c5c49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4354
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: void AddTunnelAttributeZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: long | long
 */

/* zonecull.cpp:412
   DWARF DIE: 12c5c49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCullZones::AddTunnelAttributeZone
               (CVector *posn,float ArgVec1X,float ArgVec1Y,float ArgMinZ,float ArgVec2X,
               float ArgVec2Y,float ArgMaxZ,UInt16 ArgFlags)

{
  long lVar1;
  float fVar2;
  
  lVar1 = (long)NumTunnelAttributeZones;
  aTunnelAttributeZones[lVar1].ZoneDef.CornerX =
       (Int16)(int)(((posn->super_RwV3d).x - ArgVec1X) - ArgVec2X);
  fVar2 = (posn->super_RwV3d).y;
  aTunnelAttributeZones[lVar1].ZoneDef.MinZ = (Int16)(int)ArgMinZ;
  aTunnelAttributeZones[lVar1].ZoneDef.Vec1X = (Int16)(int)(ArgVec1X + ArgVec1X);
  aTunnelAttributeZones[lVar1].ZoneDef.Vec1Y = (Int16)(int)(ArgVec1Y + ArgVec1Y);
  aTunnelAttributeZones[lVar1].ZoneDef.MaxZ = (Int16)(int)ArgMaxZ;
  aTunnelAttributeZones[lVar1].ZoneDef.Vec2X = (Int16)(int)(ArgVec2X + ArgVec2X);
  aTunnelAttributeZones[lVar1].ZoneDef.Vec2Y = (Int16)(int)(ArgVec2Y + ArgVec2Y);
  aTunnelAttributeZones[lVar1].Flags = ArgFlags;
  aTunnelAttributeZones[lVar1].ZoneDef.CornerY = (Int16)(int)((fVar2 - ArgVec1Y) - ArgVec2Y);
  NumTunnelAttributeZones = NumTunnelAttributeZones + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4358` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 1 | `0x7f4358` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f4358` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f4368` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 4 | `0x7f436c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xe21968, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7f4370` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 6 | `0x7f4374` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x7f437c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 8 | `0x7f4380` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f4380` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000000, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7f4384` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x7f4388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 12 | `0x7f4388` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7f4388` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f4388` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f438c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 16 | `0x7f4390` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7f4390` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f4390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f4394` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 20 | `0x7f4398` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 21 | `0x7f439c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 22 | `0x7f43a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 23 | `0x7f43a0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x7f43a0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f43a0` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000058, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7f43a0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f43a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f43a4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x7f43a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 30 | `0x7f43ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 31 | `0x7f43b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 32 | `0x7f43b0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7f43b0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f43b0` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x10000018, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7f43b0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f43b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7f43b4` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 38 | `0x7f43b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 39 | `0x7f43bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 40 | `0x7f43bc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7f43bc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f43bc` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000028, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7f43bc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f43bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000120, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f43c0` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 46 | `0x7f43c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe21968, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x7f43c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 48 | `0x7f43c8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7f43c8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f43c8` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7f43c8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f43c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000138, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f43cc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 54 | `0x7f43d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 55 | `0x7f43d0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x7f43d0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f43d0` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000038, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7f43d0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7f43d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f43d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 61 | `0x7f43d4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x7f43d4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7f43d4` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000048, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7f43d4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7f43d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000168, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7f43d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 67 | `0x7f43d8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f43d8` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000078, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7f43d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000178, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f43dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x7f43dc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x7f43dc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7f43dc` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000008, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7f43dc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7f43dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000190, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7f43e0` | **COPY** | `(ram, 0xe21968, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 77 | `0x7f43e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x7f43e4` | **COPY** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArgFlags | (register, 0x4008, 2) | ? | — | 110 | 110 | 0 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 43 | 65 | 22 |
| posn | (register, 0x4000, 8) | ? | — | 186 | 188 | 2 |
| lVar1 | (register, 0x4060, 8) | ? | — | 16 | 218 | 202 |
| ArgVec1Y | (register, 0x5020, 4) | ? | — | 53 | 65 | 12 |
| ArgVec1X | (register, 0x5000, 4) | ? | — | 17 | 22 | 5 |
| ArgVec2X | (register, 0x5060, 4) | ? | — | 28 | 70 | 42 |
| ArgMinZ | (register, 0x5040, 4) | ? | — | 12 | 12 | 0 |
| ArgMaxZ | (register, 0x50a0, 4) | ? | — | 40 | 40 | 0 |
| ArgVec2Y | (register, 0x5080, 4) | ? | — | 48 | 80 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgFlags | typedef UInt16 word | 1 |
| posn | CVector * | 1 |
| ArgVec1Y | float | 1 |
| ArgVec1X | float | 1 |
| ArgVec2X | float | 1 |
| ArgMinZ | float | 1 |
| ArgMaxZ | float | 1 |
| ArgVec2Y | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4354 | — |
| stmt_0 | StmtNode | load | 0x7f4358 | 0 |
| expr_1 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4358 | 1 |
| expr_3 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4358 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4368 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f436c | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (ram, 0xe21968, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4370 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4374 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f437c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f4380 | 8 |
| expr_17 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f4380 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x10000000, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x7f4384 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7f4388 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x74a00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4388 | 12 |
| expr_25 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4388 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f4388 | 14 |
| expr_29 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f438c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7f4390 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4390 | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4390 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f4394 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f4398 | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f439c | 21 |
| expr_43 | ExprNode | (register, 0x4068, 4) (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | store | 0x7f43a0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f43a0 | 23 |
| expr_47 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f43a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f43a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000058, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x7f43a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f43a0 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f0, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f43a4 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f43a8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f43ac | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | store | 0x7f43b0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f43b0 | 32 |
| expr_65 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f43b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f43b0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000018, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x7f43b0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f43b0 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f43b4 | 37 |
| expr_75 | ExprNode | (register, 0x4068, 4) (register, 0x50c0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f43b8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | store | 0x7f43bc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f43bc | 40 |
| expr_81 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f43bc | 41 |
| expr_83 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f43bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000028, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x7f43bc | 43 |
| expr_87 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f43bc | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000120, 8), (const, 0x6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f43c0 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 4) (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f43c4 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe21968, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7f43c8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f43c8 | 48 |
| expr_97 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f43c8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f43c8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000068, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x7f43c8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f43c8 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000138, 8), (const, 0xe, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f43cc | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7f43d0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f43d0 | 55 |
| expr_111 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f43d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f43d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000038, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x7f43d0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f43d0 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7f43d4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f43d4 | 61 |
| expr_123 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f43d4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f43d4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000048, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x7f43d4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f43d4 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000168, 8), (const, 0xa, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7f43d8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f43d8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f43d8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000078, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x7f43d8 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000178, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7f43dc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f43dc | 71 |
| expr_143 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f43dc | 72 |
| expr_145 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f43dc | 73 |
| expr_147 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000008, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x7f43dc | 74 |
| expr_149 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f43dc | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000190, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f43e0 | 76 |
| expr_153 | ExprNode | (ram, 0xe21968, 4) (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | return | 0x7f43e4 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f43e4 | 78 |
| expr_157 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4358 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 1 | 0x7f4358 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f4358 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f4368 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 4 | 0x7f436c | (register, 0x4060, 8) = int_sext((ram, 0xe21968, 4)) | (register, 0x4060, 8) | (ram, 0xe21968, 4) | inferred |
| 5 | 0x7f4370 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7f4374 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x7f437c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x7f4380 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 9 | 0x7f4380 | (register, 0x4048, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (register, 0x4048, 8) | (unique, 0x10000000, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 10 | 0x7f4384 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7f4388 | *((unique, 0x100001f0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x74a00, 2) | exact |
| 12 | 0x7f4388 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7f4388 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f4388 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7f438c | (register, 0x4050, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4050, 4) | (register, 0x50a0, 4) | inferred |
| 16 | 0x7f4390 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7f4390 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f4390 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7f4394 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x7f4398 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x7f439c | (register, 0x4068, 4) = trunc((register, 0x5040, 4)) | (register, 0x4068, 4) | (register, 0x5040, 4) | inferred |
| 22 | 0x7f43a0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 23 | 0x7f43a0 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7f43a0 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 25 | 0x7f43a0 | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000058, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 26 | 0x7f43a0 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7f43a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f0, 8), (const, 0xc, 8) | inferred |
| 28 | 0x7f43a4 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x7f43a8 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x7f43ac | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x7f43b0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 32 | 0x7f43b0 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7f43b0 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 34 | 0x7f43b0 | (unique, 0x10000100, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000018, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 35 | 0x7f43b0 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7f43b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7f43b4 | (register, 0x4068, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4068, 4) | (register, 0x50c0, 4) | inferred |
| 38 | 0x7f43b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x7f43bc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 40 | 0x7f43bc | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7f43bc | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 42 | 0x7f43bc | (unique, 0x10000118, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000028, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 43 | 0x7f43bc | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7f43bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000120, 8), (const, 0x6, 8) | inferred |
| 45 | 0x7f43c0 | (register, 0x4068, 4) = trunc((register, 0x5060, 4)) | (register, 0x4068, 4) | (register, 0x5060, 4) | inferred |
| 46 | 0x7f43c4 | (unique, 0x22f00, 4) = (ram, 0xe21968, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe21968, 4), (const, 0x1, 4) | exact |
| 47 | 0x7f43c8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 48 | 0x7f43c8 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7f43c8 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 50 | 0x7f43c8 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 51 | 0x7f43c8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7f43c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000138, 8), (const, 0xe, 8) | inferred |
| 53 | 0x7f43cc | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x7f43d0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 55 | 0x7f43d0 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 56 | 0x7f43d0 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 57 | 0x7f43d0 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000038, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 58 | 0x7f43d0 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7f43d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7f43d4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 61 | 0x7f43d4 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 62 | 0x7f43d4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 63 | 0x7f43d4 | (unique, 0x10000160, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000048, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 64 | 0x7f43d4 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7f43d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000168, 8), (const, 0xa, 8) | inferred |
| 66 | 0x7f43d8 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 67 | 0x7f43d8 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 68 | 0x7f43d8 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000078, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 69 | 0x7f43d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000178, 8), (const, 0x10, 8) | inferred |
| 70 | 0x7f43dc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x7f43dc | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 72 | 0x7f43dc | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 73 | 0x7f43dc | (unique, 0x10000188, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000008, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 74 | 0x7f43dc | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7f43dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000190, 8), (const, 0x2, 8) | inferred |
| 76 | 0x7f43e0 | (ram, 0xe21968, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xe21968, 4) | (unique, 0x22f00, 4) | inferred |
| 77 | 0x7f43e4 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x7f43e4 | (ram, 0xe21968, 4) = copy((ram, 0xe21968, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4354\n0x7f43e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4354 | 0x7f43e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4354\n0x7f43e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4354 | 0x7f43e7 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgFlags | typedef UInt16 word |
| parameter | posn | CVector * |
| parameter | ArgVec1Y | float |
| parameter | ArgVec1X | float |
| parameter | ArgVec2X | float |
| parameter | ArgMinZ | float |
| parameter | ArgMaxZ | float |
| parameter | ArgVec2Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8870a8` | — | — | INDIRECTION | No | Yes |
| `0x90d940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CCullZones::AddTunnelAttributeZone | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

