# Function: `RenderIndicatorShadow`

> **Qualified Name:** `CShadows::RenderIndicatorShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e25f4` |
| **Signature** | `void RenderIndicatorShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7e25f4` .. `0x7e26e3` |

## Function Metadata

**Comment:**

Shadows.cpp:4380
DWARF DIE: 12806c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e25f4
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RenderIndicatorShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceMarkerSet @ 0x32fbc0 | C3dMarkers
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Shadows.cpp:4380
   DWARF DIE: 12806c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::RenderIndicatorShadow
               (u_native ID,UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,
               float ForwardY,float SideX,float SideY,Int16 Brightness)

{
  float fSize;
  RwV3d local_40;
  
                    /* Unresolved local var: Int32 alpha@[???]
                       Unresolved local var: CVector SpriteCoors@[???]
                       Unresolved local var: float GroundZ@[???]
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float ColourMult@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Green@[???]
                       Unresolved local var: UInt8 Blue@[???] */
  local_40.z = (pCoors->super_RwV3d).z;
  local_40.x = (pCoors->super_RwV3d).x;
  local_40.y = (pCoors->super_RwV3d).y;
  fSize = -SideY;
  if (-SideY <= ForwardX) {
    fSize = ForwardX;
  }
  C3dMarkers::PlaceMarkerSet
            (ID,1,(CVector *)&local_40,fSize * 0.8,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,0xff,0x800,0.2,0
            );
  C3dMarkers::PlaceMarkerSet
            (ID,1,(CVector *)&local_40,fSize * 0.9,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,0xff,0x800,0.2,0
            );
  C3dMarkers::PlaceMarkerSet
            (ID,1,(CVector *)&local_40,fSize,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
             ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,0xff,0x800,0.2,0
            );
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7e2608` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e2608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e261c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e261c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e261c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e261c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e261c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 8 | `0x7e261c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 9 | `0x7e261c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 10 | `0x7e263c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 11 | `0x7e2640` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x7e2640` | **CBRANCH** | `` | `(ram, 0x7e2644, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7e2640` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 14 | `0x7e2640` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 15 | `0x7e2644` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000026, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 16 | `0x7e2644` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7e264c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e2664` | **CALL** | `` | `(ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 19 | `0x7e2664` | **INDIRECT** | `(ram, 0xdeb1b0, 1)` | `(ram, 0xdeb1b0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e2664` | **INDIRECT** | `(ram, 0xdeb1b1, 1)` | `(ram, 0xdeb1b1, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e2664` | **INDIRECT** | `(ram, 0xdeb1b2, 1)` | `(ram, 0xdeb1b2, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e2664` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e2664` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e2664` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x7e267c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000026, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 26 | `0x7e2684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e269c` | **CALL** | `` | `(ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 28 | `0x7e269c` | **INDIRECT** | `(ram, 0xdeb1b0, 1)` | `(ram, 0xdeb1b0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e269c` | **INDIRECT** | `(ram, 0xdeb1b1, 1)` | `(ram, 0xdeb1b1, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e269c` | **INDIRECT** | `(ram, 0xdeb1b2, 1)` | `(ram, 0xdeb1b2, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e269c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e269c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e269c` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x7e26b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e26cc` | **CALL** | `` | `(ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 36 | `0x7e26cc` | **INDIRECT** | `(ram, 0xdeb1b0, 1)` | `(ram, 0xdeb1b0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e26cc` | **INDIRECT** | `(ram, 0xdeb1b1, 1)` | `(ram, 0xdeb1b1, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e26cc` | **INDIRECT** | `(ram, 0xdeb1b2, 1)` | `(ram, 0xdeb1b2, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e26cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e26cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e26cc` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x7e26e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x7e26e0` | **COPY** | `(ram, 0xdeb1b0, 1)` | `(ram, 0xdeb1b0, 1)` | Direct copy/assignment of a value |
| 44 | `0x7e26e0` | **COPY** | `(ram, 0xdeb1b1, 1)` | `(ram, 0xdeb1b1, 1)` | Direct copy/assignment of a value |
| 45 | `0x7e26e0` | **COPY** | `(ram, 0xdeb1b2, 1)` | `(ram, 0xdeb1b2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 8) | ? | — | 107 | 184 | 77 |
| pTexture | (register, 0x4010, 8) | ? | — | — | — | — |
| Type | (register, 0x4008, 1) | ? | — | — | — | — |
| ForwardX | (register, 0x5000, 4) | ? | — | 74 | 494 | 420 |
| pCoors | (register, 0x4018, 8) | ? | — | 479 | 488 | 9 |
| SideX | (register, 0x5040, 4) | ? | — | — | — | — |
| ForwardY | (register, 0x5020, 4) | ? | — | — | — | — |
| local_40 | (register, 0x4040, 8) | ? | — | 454 | 490 | 36 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 454 | 455 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 455 | 456 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 456 | 456 | 0 |
| Brightness | (register, 0x4020, 2) | ? | — | — | — | — |
| SideY | (register, 0x5060, 4) | ? | — | 64 | 64 | 0 |
| fSize | (unique, 0x10000026, 4) | ? | — | 81 | 425 | 344 |
| fSize | (unique, 0x10000083, 4) | ? | — | 425 | 493 | 68 |
| fSize | (unique, 0x10000087, 4) | ? | — | 425 | 494 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef u_native ulong | 1 |
| pTexture | RwTexture * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardX | float | 1 |
| pCoors | CVector * | 1 |
| SideX | float | 1 |
| ForwardY | float | 1 |
| Brightness | typedef Int16 sword | 1 |
| SideY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fSize | (unique, 0x10000026, 4) | 0x7e2644 | FLOAT_MULT@0x7e2644, FLOAT_MULT@0x7e267c, CALL@0x7e26cc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 24

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e25f4 | — |
| block_1 | BlockNode | B1 | 0x7e2640 | — |
| block_2 | BlockNode | B2 | 0x7e2644 | — |
| stmt_0 | StmtNode | load | 0x7e2608 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2608 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e2608 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e261c | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e261c | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e261c | 5 |
| expr_11 | ExprNode | (unique, 0x10000073, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e261c | 6 |
| expr_13 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e261c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7e261c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7e261c | 9 |
| expr_19 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e263c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e2640 | 11 |
| expr_23 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7e2640 | 12 |
| expr_25 | ExprNode | None (ram, 0x7e2644, 1), (unique, 0x177b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e2640 | 13 |
| expr_27 | ExprNode | (unique, 0x10000083, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e2640 | 14 |
| expr_29 | ExprNode | (unique, 0x10000087, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e2644 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000026, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e2644 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 4) (unique, 0x10000083, 4), (unique, 0x10000087, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e264c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7e2664 | 18 |
| expr_37 | ExprNode | None (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x7e2664 | 19 |
| expr_39 | ExprNode | (ram, 0xdeb1b0, 1) (ram, 0xdeb1b0, 1), (const, 0x6b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2664 | 20 |
| expr_41 | ExprNode | (ram, 0xdeb1b1, 1) (ram, 0xdeb1b1, 1), (const, 0x6b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2664 | 21 |
| expr_43 | ExprNode | (ram, 0xdeb1b2, 1) (ram, 0xdeb1b2, 1), (const, 0x6b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e2664 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x6b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e2664 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x6b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e2664 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e267c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x10000026, 4), (const, 0x3f666666, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e2684 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7e269c | 27 |
| expr_55 | ExprNode | None (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x7e269c | 28 |
| expr_57 | ExprNode | (ram, 0xdeb1b0, 1) (ram, 0xdeb1b0, 1), (const, 0x96, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e269c | 29 |
| expr_59 | ExprNode | (ram, 0xdeb1b1, 1) (ram, 0xdeb1b1, 1), (const, 0x96, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e269c | 30 |
| expr_61 | ExprNode | (ram, 0xdeb1b2, 1) (ram, 0xdeb1b2, 1), (const, 0x96, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e269c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x96, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e269c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e269c | 33 |
| expr_67 | ExprNode | (unique, 0x10000093, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e26b0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7e26cc | 35 |
| expr_71 | ExprNode | None (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e26cc | 36 |
| expr_73 | ExprNode | (ram, 0xdeb1b0, 1) (ram, 0xdeb1b0, 1), (const, 0xb8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e26cc | 37 |
| expr_75 | ExprNode | (ram, 0xdeb1b1, 1) (ram, 0xdeb1b1, 1), (const, 0xb8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e26cc | 38 |
| expr_77 | ExprNode | (ram, 0xdeb1b2, 1) (ram, 0xdeb1b2, 1), (const, 0xb8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e26cc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e26cc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e26cc | 41 |
| expr_83 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | return | 0x7e26e0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e26e0 | 43 |
| expr_87 | ExprNode | (ram, 0xdeb1b0, 1) (ram, 0xdeb1b0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e26e0 | 44 |
| expr_89 | ExprNode | (ram, 0xdeb1b1, 1) (ram, 0xdeb1b1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e26e0 | 45 |
| expr_91 | ExprNode | (ram, 0xdeb1b2, 1) (ram, 0xdeb1b2, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7e2608 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7e2608 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7e261c | (unique, 0x10000063, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7e261c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7e261c | (unique, 0x10000073, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7e261c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x4, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7e261c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x7e261c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 9 | 0x7e261c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 10 | 0x7e263c | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 11 | 0x7e2640 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x7e2640 | if ((unique, 0x177b00, 1)) goto (ram, 0x7e2644, 1) |  | (ram, 0x7e2644, 1), (unique, 0x177b00, 1) | inferred |
| 13 | 0x7e2640 | (unique, 0x10000083, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000083, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x7e2640 | (unique, 0x10000087, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000087, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x7e2644 | (register, 0x5000, 4) = float_mult((unique, 0x10000026, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x10000026, 4), (const, 0x3f4ccccd, 4) | inferred |
| 16 | 0x7e2644 | (unique, 0x10000026, 4) = phi((unique, 0x10000083, 4), (unique, 0x10000087, 4)) | (unique, 0x10000026, 4) | (unique, 0x10000083, 4), (unique, 0x10000087, 4) | inferred |
| 17 | 0x7e264c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 18 | 0x7e2664 | (ram, 0x32fbc0, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x1000008b, 8), (register, 0x5000, 4), (ram, 0xdeb1b0, 1), (ram, 0xdeb1b1, 1), (ram, 0xdeb1b2, 1), (const, 0xff, 1), (const, 0x800, 2), (const, 0x3e4ccccd, 4), (const, 0x0, 2)) |  | (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 19 | 0x7e2664 | (ram, 0xdeb1b0, 1) = indirect((ram, 0xdeb1b0, 1), (const, 0x6b, 4)) | (ram, 0xdeb1b0, 1) | (ram, 0xdeb1b0, 1), (const, 0x6b, 4) | inferred |
| 20 | 0x7e2664 | (ram, 0xdeb1b1, 1) = indirect((ram, 0xdeb1b1, 1), (const, 0x6b, 4)) | (ram, 0xdeb1b1, 1) | (ram, 0xdeb1b1, 1), (const, 0x6b, 4) | inferred |
| 21 | 0x7e2664 | (ram, 0xdeb1b2, 1) = indirect((ram, 0xdeb1b2, 1), (const, 0x6b, 4)) | (ram, 0xdeb1b2, 1) | (ram, 0xdeb1b2, 1), (const, 0x6b, 4) | inferred |
| 22 | 0x7e2664 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x6b, 4) | inferred |
| 23 | 0x7e2664 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x6b, 4) | inferred |
| 24 | 0x7e2664 | (unique, 0x1000008b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008b, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x7e267c | (register, 0x5000, 4) = float_mult((unique, 0x10000026, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (unique, 0x10000026, 4), (const, 0x3f666666, 4) | inferred |
| 26 | 0x7e2684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 27 | 0x7e269c | (ram, 0x32fbc0, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x10000093, 8), (register, 0x5000, 4), (ram, 0xdeb1b0, 1), (ram, 0xdeb1b1, 1), (ram, 0xdeb1b2, 1), (const, 0xff, 1), (const, 0x800, 2), (const, 0x3e4ccccd, 4), (const, 0x0, 2)) |  | (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 28 | 0x7e269c | (ram, 0xdeb1b0, 1) = indirect((ram, 0xdeb1b0, 1), (const, 0x96, 4)) | (ram, 0xdeb1b0, 1) | (ram, 0xdeb1b0, 1), (const, 0x96, 4) | inferred |
| 29 | 0x7e269c | (ram, 0xdeb1b1, 1) = indirect((ram, 0xdeb1b1, 1), (const, 0x96, 4)) | (ram, 0xdeb1b1, 1) | (ram, 0xdeb1b1, 1), (const, 0x96, 4) | inferred |
| 30 | 0x7e269c | (ram, 0xdeb1b2, 1) = indirect((ram, 0xdeb1b2, 1), (const, 0x96, 4)) | (ram, 0xdeb1b2, 1) | (ram, 0xdeb1b2, 1), (const, 0x96, 4) | inferred |
| 31 | 0x7e269c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x96, 4) | inferred |
| 32 | 0x7e269c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | inferred |
| 33 | 0x7e269c | (unique, 0x10000093, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000093, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x7e26b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 35 | 0x7e26cc | (ram, 0x32fbc0, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x1000009b, 8), (unique, 0x10000026, 4), (ram, 0xdeb1b0, 1), (ram, 0xdeb1b1, 1), (ram, 0xdeb1b2, 1), (const, 0xff, 1), (const, 0x800, 2), (const, 0x3e4ccccd, 4), (const, 0x0, 2)) |  | (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 36 | 0x7e26cc | (ram, 0xdeb1b0, 1) = indirect((ram, 0xdeb1b0, 1), (const, 0xb8, 4)) | (ram, 0xdeb1b0, 1) | (ram, 0xdeb1b0, 1), (const, 0xb8, 4) | inferred |
| 37 | 0x7e26cc | (ram, 0xdeb1b1, 1) = indirect((ram, 0xdeb1b1, 1), (const, 0xb8, 4)) | (ram, 0xdeb1b1, 1) | (ram, 0xdeb1b1, 1), (const, 0xb8, 4) | inferred |
| 38 | 0x7e26cc | (ram, 0xdeb1b2, 1) = indirect((ram, 0xdeb1b2, 1), (const, 0xb8, 4)) | (ram, 0xdeb1b2, 1) | (ram, 0xdeb1b2, 1), (const, 0xb8, 4) | inferred |
| 39 | 0x7e26cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | inferred |
| 40 | 0x7e26cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 41 | 0x7e26cc | (unique, 0x1000009b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009b, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x7e26e0 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x7e26e0 | (ram, 0xdeb1b0, 1) = copy((ram, 0xdeb1b0, 1)) | (ram, 0xdeb1b0, 1) | (ram, 0xdeb1b0, 1) | inferred |
| 44 | 0x7e26e0 | (ram, 0xdeb1b1, 1) = copy((ram, 0xdeb1b1, 1)) | (ram, 0xdeb1b1, 1) | (ram, 0xdeb1b1, 1) | inferred |
| 45 | 0x7e26e0 | (ram, 0xdeb1b2, 1) = copy((ram, 0xdeb1b2, 1)) | (ram, 0xdeb1b2, 1) | (ram, 0xdeb1b2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e25f4\n0x7e2640"]
    BB1["Block 1\n0x7e2640\n0x7e2640"]
    BB2["Block 2\n0x7e2644\n0x7e26e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e25f4 | 0x7e2640 | 0 | 2 |
| 1 | 0x7e2640 | 0x7e2640 | 1 | 1 |
| 2 | 0x7e2644 | 0x7e26e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e25f4\n0x7e26e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e25f4 | 0x7e26e3 | 60 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef u_native ulong |
| parameter | pTexture | RwTexture * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardX | float |
| parameter | pCoors | CVector * |
| parameter | SideX | float |
| parameter | ForwardY | float |
| parameter | Brightness | typedef Int16 sword |
| parameter | SideY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fbc0, 8) |
| call_arg | callee: (ram, 0x32fbc0, 8) |
| call_arg | callee: (ram, 0x32fbc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderIndicatorShadow["RenderIndicatorShadow"]
    RenderIndicatorShadow_caller["RenderIndicatorShadow"]
    RenderIndicatorShadow_caller --> RenderIndicatorShadow
    PlaceMarkerSet_callee["PlaceMarkerSet"]
    RenderIndicatorShadow -->|"call"| PlaceMarkerSet_callee
    PlaceMarkerSet_callee["PlaceMarkerSet"]
    RenderIndicatorShadow -->|"call"| PlaceMarkerSet_callee
    PlaceMarkerSet_callee["PlaceMarkerSet"]
    RenderIndicatorShadow -->|"call"| PlaceMarkerSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceMarkerSet` | `C3dMarkers` | `0x32fbc0` | `0x7e2664` | No | Yes | PlaceMarkerSet |
| `PlaceMarkerSet` | `C3dMarkers` | `0x32fbc0` | `0x7e269c` | No | Yes | PlaceMarkerSet |
| `PlaceMarkerSet` | `C3dMarkers` | `0x32fbc0` | `0x7e26cc` | No | Yes | PlaceMarkerSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948638` | — | — | DATA | No | Yes |
| `0x32eb1c` | CShadows::RenderIndicatorShadow | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886ad0` | — | — | INDIRECTION | No | Yes |
| `0x90be80` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

