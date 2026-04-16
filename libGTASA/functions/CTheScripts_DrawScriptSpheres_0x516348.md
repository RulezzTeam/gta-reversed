# Function: `DrawScriptSpheres`

> **Qualified Name:** `CTheScripts::DrawScriptSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516348` |
| **Signature** | `void DrawScriptSpheres(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x516348` .. `0x5163db` |

## Function Metadata

**Comment:**

script4.cpp:6601
DWARF DIE: 6bf856
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516348
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawScriptSpheres(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceMarkerSet @ 0x32fbc0 | C3dMarkers
 * TYPE: long | long
 */

/* script4.cpp:6601
   DWARF DIE: 6bf856
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::DrawScriptSpheres(void)

{
  long lVar1;
  
                    /* Unresolved local var: UInt32 loop@[???] */
  lVar1 = 0;
  do {
    if ((&ScriptSphereArray[0].bUsed)[lVar1] != '\0') {
      C3dMarkers::PlaceMarkerSet
                ((ulong)*(uint *)((long)&ScriptSphereArray[0].UniqueId + lVar1),1,
                 (CVector *)((long)&ScriptSphereArray[0].Centre.super_RwV3d.x + lVar1),
                 *(float *)((long)&ScriptSphereArray[0].Radius + lVar1),
                 ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
                 ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
                 ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,0xe4,0x800,
                 0.1,0);
    }
    lVar1 = lVar1 + 0x18;
  } while (lVar1 != 0x180);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516374` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x51637c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x51637c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x51637c` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x51637c` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x51637c` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x51637c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x51637c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x51637c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x516380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x516380` | **CBRANCH** | `` | `(ram, 0x5163b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x516390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x516390` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x516390` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x516390` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000023, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x516390` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (register, 0x4098, 8)` | Integer addition |
| 16 | `0x516390` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 17 | `0x516390` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 18 | `0x516394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x516394` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x516394` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x516394` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (register, 0x4098, 8)` | Integer addition |
| 22 | `0x516394` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 23 | `0x516394` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 24 | `0x51639c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x51639c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x51639c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x51639c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x51639c` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (register, 0x4098, 8)` | Integer addition |
| 29 | `0x51639c` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 30 | `0x51639c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 31 | `0x5163b4` | **CALL** | `` | `(ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 32 | `0x5163b4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5163b4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5163b4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5163b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Integer addition |
| 36 | `0x5163b8` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5163b8` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5163b8` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5163bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x180, 8)` | Integer inequality comparison (!=) |
| 40 | `0x5163c0` | **CBRANCH** | `` | `(ram, 0x51637c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5163d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x5163d8` | **COPY** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1)` | Direct copy/assignment of a value |
| 43 | `0x5163d8` | **COPY** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1)` | Direct copy/assignment of a value |
| 44 | `0x5163d8` | **COPY** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 98 | 239 | 141 |
| lVar1 | (register, 0x4098, 8) | ? | — | 98 | 349 | 251 |
| lVar1 | (register, 0x4098, 8) | ? | — | 35 | 239 | 204 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x51637c | PTRADD@0x51637c, INT_ADD@0x516390, INT_ADD@0x516394, INT_ADD@0x51639c, INT_ADD@0x5163b8 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516348 | — |
| block_1 | BlockNode | B1 | 0x51637c | — |
| block_2 | BlockNode | B2 | 0x516384 | — |
| block_3 | BlockNode | B3 | 0x5163b8 | — |
| block_4 | BlockNode | B4 | 0x5163c4 | — |
| stmt_0 | StmtNode | assignment | 0x516374 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x51637c | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x51637c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x51637c | 3 |
| expr_7 | ExprNode | (ram, 0xb00274, 1) (ram, 0xb00274, 1), (ram, 0xb00274, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x51637c | 4 |
| expr_9 | ExprNode | (ram, 0xb00275, 1) (ram, 0xb00275, 1), (ram, 0xb00275, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x51637c | 5 |
| expr_11 | ExprNode | (ram, 0xb00276, 1) (ram, 0xb00276, 1), (ram, 0xb00276, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x51637c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x51637c | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x51637c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x516380 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x516380 | 10 |
| expr_21 | ExprNode | None (ram, 0x5163b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x516390 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x516390 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x516390 | 13 |
| expr_27 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x516390 | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000023, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x516390 | 15 |
| expr_31 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x516390 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000083, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x516390 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_36 | StmtNode | load | 0x516394 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x516394 | 19 |
| expr_39 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x516394 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x516394 | 21 |
| expr_43 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x516394 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x516394 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x51639c | 24 |
| expr_49 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x51639c | 25 |
| expr_51 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x51639c | 26 |
| expr_53 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x51639c | 27 |
| expr_55 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x51639c | 28 |
| expr_57 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x51639c | 29 |
| expr_59 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x51639c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5163b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x5163b4 | 32 |
| expr_65 | ExprNode | (ram, 0xb00274, 1) (ram, 0xb00274, 1), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5163b4 | 33 |
| expr_67 | ExprNode | (ram, 0xb00275, 1) (ram, 0xb00275, 1), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5163b4 | 34 |
| expr_69 | ExprNode | (ram, 0xb00276, 1) (ram, 0xb00276, 1), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5163b8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5163b8 | 36 |
| expr_73 | ExprNode | (ram, 0xb00274, 1) (ram, 0xb00274, 1), (ram, 0xb00274, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5163b8 | 37 |
| expr_75 | ExprNode | (ram, 0xb00275, 1) (ram, 0xb00275, 1), (ram, 0xb00275, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5163b8 | 38 |
| expr_77 | ExprNode | (ram, 0xb00276, 1) (ram, 0xb00276, 1), (ram, 0xb00276, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5163bc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x180, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5163c0 | 40 |
| expr_81 | ExprNode | None (ram, 0x51637c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x5163d8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5163d8 | 42 |
| expr_85 | ExprNode | (ram, 0xb00274, 1) (ram, 0xb00274, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5163d8 | 43 |
| expr_87 | ExprNode | (ram, 0xb00275, 1) (ram, 0xb00275, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5163d8 | 44 |
| expr_89 | ExprNode | (ram, 0xb00276, 1) (ram, 0xb00276, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516374 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x51637c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x51637c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x51637c | (ram, 0xb00274, 1) = phi((ram, 0xb00274, 1), (ram, 0xb00274, 1)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (ram, 0xb00274, 1) | inferred |
| 4 | 0x51637c | (ram, 0xb00275, 1) = phi((ram, 0xb00275, 1), (ram, 0xb00275, 1)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (ram, 0xb00275, 1) | inferred |
| 5 | 0x51637c | (ram, 0xb00276, 1) = phi((ram, 0xb00276, 1), (ram, 0xb00276, 1)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (ram, 0xb00276, 1) | inferred |
| 6 | 0x51637c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 7 | 0x51637c | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x51637c | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 9 | 0x516380 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 10 | 0x516380 | if ((unique, 0x31500, 1)) goto (ram, 0x5163b8, 1) |  | (ram, 0x5163b8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x516390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x516390 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x516390 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 14 | 0x516390 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x4, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000023, 8), (const, 0x4, 8) | inferred |
| 15 | 0x516390 | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (register, 0x4098, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (register, 0x4098, 8) | exact |
| 16 | 0x516390 | (unique, 0x100000e3, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000083, 8) | inferred |
| 17 | 0x516390 | (unique, 0xc000, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8) | inferred |
| 18 | 0x516394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x516394 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 20 | 0x516394 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x14, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8), (const, 0x14, 8) | inferred |
| 21 | 0x516394 | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (register, 0x4098, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (register, 0x4098, 8) | exact |
| 22 | 0x516394 | (unique, 0x100000f3, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000009b, 8) | inferred |
| 23 | 0x516394 | (unique, 0xc000, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8) | inferred |
| 24 | 0x51639c | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 25 | 0x51639c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 26 | 0x51639c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x51639c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x51639c | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (register, 0x4098, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (register, 0x4098, 8) | exact |
| 29 | 0x51639c | (unique, 0x10000103, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000d3, 8) | inferred |
| 30 | 0x51639c | (unique, 0x23700, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8) | inferred |
| 31 | 0x5163b4 | (ram, 0x32fbc0, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x23700, 8), (register, 0x5000, 4), (ram, 0xb00274, 1), (ram, 0xb00275, 1), (ram, 0xb00276, 1), (const, 0xe4, 1), (const, 0x800, 2), (const, 0x3dcccccd, 4), (const, 0x0, 2)) |  | (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 32 | 0x5163b4 | (ram, 0xb00274, 1) = indirect((ram, 0xb00274, 1), (const, 0x5e, 4)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (const, 0x5e, 4) | inferred |
| 33 | 0x5163b4 | (ram, 0xb00275, 1) = indirect((ram, 0xb00275, 1), (const, 0x5e, 4)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (const, 0x5e, 4) | inferred |
| 34 | 0x5163b4 | (ram, 0xb00276, 1) = indirect((ram, 0xb00276, 1), (const, 0x5e, 4)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (const, 0x5e, 4) | inferred |
| 35 | 0x5163b8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x18, 8) | exact |
| 36 | 0x5163b8 | (ram, 0xb00274, 1) = phi((ram, 0xb00274, 1), (ram, 0xb00274, 1)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (ram, 0xb00274, 1) | inferred |
| 37 | 0x5163b8 | (ram, 0xb00275, 1) = phi((ram, 0xb00275, 1), (ram, 0xb00275, 1)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (ram, 0xb00275, 1) | inferred |
| 38 | 0x5163b8 | (ram, 0xb00276, 1) = phi((ram, 0xb00276, 1), (ram, 0xb00276, 1)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (ram, 0xb00276, 1) | inferred |
| 39 | 0x5163bc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x180, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x180, 8) | inferred |
| 40 | 0x5163c0 | if ((register, 0x108, 1)) goto (ram, 0x51637c, 1) |  | (ram, 0x51637c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5163d8 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x5163d8 | (ram, 0xb00274, 1) = copy((ram, 0xb00274, 1)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1) | inferred |
| 43 | 0x5163d8 | (ram, 0xb00275, 1) = copy((ram, 0xb00275, 1)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1) | inferred |
| 44 | 0x5163d8 | (ram, 0xb00276, 1) = copy((ram, 0xb00276, 1)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x516348\n0x516378"]
    BB1["Block 1\n0x51637c\n0x516380"]
    BB2["Block 2\n0x516384\n0x5163b4"]
    BB3["Block 3\n0x5163b8\n0x5163c0"]
    BB4["Block 4\n0x5163c4\n0x5163d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516348 | 0x516378 | 0 | 1 |
| 1 | 0x51637c | 0x516380 | 2 | 2 |
| 2 | 0x516384 | 0x5163b4 | 1 | 1 |
| 3 | 0x5163b8 | 0x5163c0 | 2 | 2 |
| 4 | 0x5163c4 | 0x5163d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x516348\n0x51637b"]
    BB1["Block 1\n0x51637c\n0x516383"]
    BB2["Block 2\n0x516384\n0x5163b7"]
    BB3["Block 3\n0x5163b8\n0x5163c3"]
    BB4["Block 4\n0x5163c4\n0x5163db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516348 | 0x51637b | 13 |
| 1 | 0x51637c | 0x516383 | 2 |
| 2 | 0x516384 | 0x5163b7 | 13 |
| 3 | 0x5163b8 | 0x5163c3 | 3 |
| 4 | 0x5163c4 | 0x5163db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fbc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawScriptSpheres["DrawScriptSpheres"]
    DrawScriptSpheres_caller["DrawScriptSpheres"]
    DrawScriptSpheres_caller --> DrawScriptSpheres
    PlaceMarkerSet_callee["PlaceMarkerSet"]
    DrawScriptSpheres -->|"call"| PlaceMarkerSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawScriptSpheres` | `CTheScripts` | `0x32edc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceMarkerSet` | `C3dMarkers` | `0x32fbc0` | `0x5163b4` | No | Yes | PlaceMarkerSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948790` | — | — | DATA | No | Yes |
| `0x32edcc` | CTheScripts::DrawScriptSpheres | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872de0` | — | — | INDIRECTION | No | Yes |
| `0x8b9b80` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

