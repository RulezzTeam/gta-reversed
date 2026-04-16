# Function: `ClearBlipForEntity`

> **Qualified Name:** `CRadar::ClearBlipForEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627c00` |
| **Signature** | `void ClearBlipForEntity(eBlipType BlpType, Int32 IndexInPool)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x627c00` .. `0x627c5f` |

## Function Metadata

**Comment:**

Radar.cpp:2269
DWARF DIE: b2c054
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627c00
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ClearBlipForEntity(eBlipType BlpType, Int32 IndexInPool)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: ushort * | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eBlipType | eBlipType
 */

/* Radar.cpp:2269
   DWARF DIE: b2c054
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::ClearBlipForEntity(eBlipType BlpType,Int32 IndexInPool)

{
  long lVar1;
  ushort *puVar2;
  
                    /* Unresolved local var: UInt32 ActualIndex@[???] */
  lVar1 = 0xfa;
  puVar2 = (ushort *)&ms_RadarTrace[0].field_0x29;
  do {
    if (((*puVar2 >> 10 & (BLIPTYPE_AIRSTRIP|BLIPTYPE_PICKUP)) == BlpType) &&
       (*(int *)((long)puVar2 + -0x25) == IndexInPool)) {
                    /* Begin: inline void ClearActualBlip(int32 ActualIndex) */
      *(undefined4 *)((long)puVar2 + -0x11) = 0x3f800000;
      *(undefined2 *)((long)puVar2 + -0xd) = 1;
      *(undefined8 *)((long)puVar2 + -9) = 0;
      *(undefined1 *)((long)puVar2 + -1) = 0;
      *puVar2 = *puVar2 & 0xc000 | 1;
    }
    lVar1 = lVar1 + -1;
    puVar2 = puVar2 + 0x18;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627c08` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfa, 8)` | Direct copy/assignment of a value |
| 1 | `0x627c14` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x627c14` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000020, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x627c14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 4 | `0x627c18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 5 | `0x627c18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x627c18` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x627c1c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000014, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x627c1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 9 | `0x627c1c` | **INT_RIGHT** | `(unique, 0x10000014, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x627c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 11 | `0x627c24` | **CBRANCH** | `` | `(ram, 0x627c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x627c28` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0xffffffffffffffdb, 8)` | Integer addition |
| 13 | `0x627c28` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 14 | `0x627c28` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 15 | `0x627c28` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 16 | `0x627c2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 17 | `0x627c30` | **CBRANCH** | `` | `(ram, 0x627c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x627c34` | **INT_AND** | `(unique, 0x10000016, 2)` | `(unique, 0x4a500, 2), (const, 0xc000, 2)` | Bitwise AND |
| 19 | `0x627c38` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000016, 2), (const, 0x1, 2)` | Bitwise OR |
| 20 | `0x627c3c` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0xffffffffffffffef, 8)` | Integer addition |
| 21 | `0x627c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 22 | `0x627c3c` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 23 | `0x627c3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 24 | `0x627c40` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 25 | `0x627c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 26 | `0x627c40` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 27 | `0x627c40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 28 | `0x627c44` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 29 | `0x627c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x627c44` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 31 | `0x627c44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 32 | `0x627c48` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 33 | `0x627c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x627c48` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 35 | `0x627c48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 36 | `0x627c4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 37 | `0x627c50` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 38 | `0x627c54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x627c58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x627c58` | **CBRANCH** | `` | `(ram, 0x627c18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x627c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 72 | 152 | 80 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 152 | 149 |
| lVar1 | (register, 0x4040, 8) | ? | — | 72 | 152 | 80 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 154 | 194 | 40 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 154 | 193 | 39 |
| puVar2 | (register, 0x4050, 8) | ? | — | 16 | 203 | 187 |
| IndexInPool | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |
| BlpType | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| IndexInPool | typedef Int32 sdword | 1 |
| BlpType | eBlipType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x627c18 | INT_ADD@0x627c50 |
| puVar2 | (register, 0x4050, 8) | 0x627c18 | LOAD@0x627c18, CAST@0x627c28, CAST@0x627c3c, CAST@0x627c40, CAST@0x627c44, CAST@0x627c4... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627c00 | — |
| block_1 | BlockNode | B1 | 0x627c18 | — |
| block_2 | BlockNode | B2 | 0x627c28 | — |
| block_3 | BlockNode | B3 | 0x627c34 | — |
| block_4 | BlockNode | B4 | 0x627c50 | — |
| block_5 | BlockNode | B5 | 0x627c5c | — |
| stmt_0 | StmtNode | assignment | 0x627c08 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0xfa, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x627c14 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x627c14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000020, 8), (const, 0x29, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x627c14 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000038, 8) | — | — |
| stmt_8 | StmtNode | load | 0x627c18 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x627c18 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x627c18 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x627c1c | 7 |
| expr_15 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000014, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x627c1c | 8 |
| expr_17 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x627c1c | 9 |
| expr_19 | ExprNode | (unique, 0x10000014, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x627c20 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x627c24 | 11 |
| expr_23 | ExprNode | None (ram, 0x627c50, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x627c28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0xffffffffffffffdb, 8) | — | — |
| stmt_26 | StmtNode | load | 0x627c28 | 13 |
| expr_27 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x627c28 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x627c28 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627c2c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x627c30 | 17 |
| expr_35 | ExprNode | None (ram, 0x627c50, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x627c34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000016, 2) (unique, 0x4a500, 2), (const, 0xc000, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x627c38 | 19 |
| expr_39 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000016, 2), (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x627c3c | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_42 | StmtNode | store | 0x627c3c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627c3c | 22 |
| expr_45 | ExprNode | (unique, 0x10000050, 8) (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x627c3c | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x627c40 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_50 | StmtNode | store | 0x627c40 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x627c40 | 26 |
| expr_53 | ExprNode | (unique, 0x10000060, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x627c40 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000068, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x627c44 | 28 |
| expr_57 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_58 | StmtNode | store | 0x627c44 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x627c44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x627c44 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000078, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x627c48 | 32 |
| expr_65 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | store | 0x627c48 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x627c48 | 34 |
| expr_69 | ExprNode | (unique, 0x10000080, 8) (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x627c48 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000088, 8) | — | — |
| stmt_72 | StmtNode | store | 0x627c4c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74a00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x627c50 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x627c54 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x627c58 | 39 |
| expr_79 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x627c58 | 40 |
| expr_81 | ExprNode | None (ram, 0x627c18, 1), (unique, 0x31400, 1) | — | — |
| stmt_82 | StmtNode | return | 0x627c5c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627c08 | (register, 0x4040, 8) = copy((const, 0xfa, 8)) | (register, 0x4040, 8) | (const, 0xfa, 8) | inferred |
| 1 | 0x627c14 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 2 | 0x627c14 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x29, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000020, 8), (const, 0x29, 8) | inferred |
| 3 | 0x627c14 | (unique, 0x23700, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x23700, 8) | (unique, 0x10000038, 8) | inferred |
| 4 | 0x627c18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 5 | 0x627c18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x627c18 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x627c1c | (unique, 0x81900, 4) = int_zext((unique, 0x10000014, 2)) | (unique, 0x81900, 4) | (unique, 0x10000014, 2) | inferred |
| 8 | 0x627c1c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 9 | 0x627c1c | (unique, 0x10000014, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000014, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 10 | 0x627c20 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x627c24 | if ((register, 0x108, 1)) goto (ram, 0x627c50, 1) |  | (ram, 0x627c50, 1), (register, 0x108, 1) | inferred |
| 12 | 0x627c28 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0xffffffffffffffdb, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0xffffffffffffffdb, 8) | exact |
| 13 | 0x627c28 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 14 | 0x627c28 | (unique, 0x10000040, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000040, 8) | (register, 0x4050, 8) | inferred |
| 15 | 0x627c28 | (unique, 0xcb00, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000048, 8) | inferred |
| 16 | 0x627c2c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x627c30 | if ((register, 0x108, 1)) goto (ram, 0x627c50, 1) |  | (ram, 0x627c50, 1), (register, 0x108, 1) | inferred |
| 18 | 0x627c34 | (unique, 0x10000016, 2) = int_and((unique, 0x4a500, 2), (const, 0xc000, 2)) | (unique, 0x10000016, 2) | (unique, 0x4a500, 2), (const, 0xc000, 2) | inferred |
| 19 | 0x627c38 | (unique, 0x74a00, 2) = int_or((unique, 0x10000016, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000016, 2), (const, 0x1, 2) | inferred |
| 20 | 0x627c3c | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0xffffffffffffffef, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0xffffffffffffffef, 8) | exact |
| 21 | 0x627c3c | *((unique, 0xcb00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | exact |
| 22 | 0x627c3c | (unique, 0x10000050, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000050, 8) | (register, 0x4050, 8) | inferred |
| 23 | 0x627c3c | (unique, 0xcb00, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000058, 8) | inferred |
| 24 | 0x627c40 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0xfffffffffffffff3, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0xfffffffffffffff3, 8) | exact |
| 25 | 0x627c40 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 26 | 0x627c40 | (unique, 0x10000060, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000060, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x627c40 | (unique, 0xcb00, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000068, 8) | inferred |
| 28 | 0x627c44 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 29 | 0x627c44 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 30 | 0x627c44 | (unique, 0x10000070, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000070, 8) | (register, 0x4050, 8) | inferred |
| 31 | 0x627c44 | (unique, 0xcb00, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000078, 8) | inferred |
| 32 | 0x627c48 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0xffffffffffffffff, 8) | exact |
| 33 | 0x627c48 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 34 | 0x627c48 | (unique, 0x10000080, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000080, 8) | (register, 0x4050, 8) | inferred |
| 35 | 0x627c48 | (unique, 0xcb00, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000088, 8) | inferred |
| 36 | 0x627c4c | *((register, 0x4050, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74a00, 2) | exact |
| 37 | 0x627c50 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 38 | 0x627c54 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 39 | 0x627c58 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x627c58 | if ((unique, 0x31400, 1)) goto (ram, 0x627c18, 1) |  | (ram, 0x627c18, 1), (unique, 0x31400, 1) | inferred |
| 41 | 0x627c5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x627c00\n0x627c14"]
    BB1["Block 1\n0x627c18\n0x627c24"]
    BB2["Block 2\n0x627c28\n0x627c30"]
    BB3["Block 3\n0x627c34\n0x627c4c"]
    BB4["Block 4\n0x627c50\n0x627c58"]
    BB5["Block 5\n0x627c5c\n0x627c5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627c00 | 0x627c14 | 0 | 1 |
| 1 | 0x627c18 | 0x627c24 | 2 | 2 |
| 2 | 0x627c28 | 0x627c30 | 1 | 2 |
| 3 | 0x627c34 | 0x627c4c | 1 | 1 |
| 4 | 0x627c50 | 0x627c58 | 3 | 2 |
| 5 | 0x627c5c | 0x627c5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x627c00\n0x627c17"]
    BB1["Block 1\n0x627c18\n0x627c27"]
    BB2["Block 2\n0x627c28\n0x627c33"]
    BB3["Block 3\n0x627c34\n0x627c4f"]
    BB4["Block 4\n0x627c50\n0x627c5b"]
    BB5["Block 5\n0x627c5c\n0x627c5f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627c00 | 0x627c17 | 6 |
| 1 | 0x627c18 | 0x627c27 | 4 |
| 2 | 0x627c28 | 0x627c33 | 3 |
| 3 | 0x627c34 | 0x627c4f | 7 |
| 4 | 0x627c50 | 0x627c5b | 3 |
| 5 | 0x627c5c | 0x627c5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | IndexInPool | typedef Int32 sdword |
| parameter | BlpType | eBlipType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearBlipForEntity["ClearBlipForEntity"]
    ClearBlipForEntity_caller["ClearBlipForEntity"]
    ClearBlipForEntity_caller --> ClearBlipForEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearBlipForEntity` | `CRadar` | `0x326990` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944578` | — | — | DATA | No | Yes |
| `0x32699c` | CRadar::ClearBlipForEntity | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4a8` | — | — | INDIRECTION | No | Yes |
| `0x8d7a88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRadar::ClearBlipForEntity | CRadar | DATA | Yes | Yes |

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

