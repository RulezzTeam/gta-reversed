# Function: `DoHeadLightReflection`

> **Qualified Name:** `CVehicle::DoHeadLightReflection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4d68` |
| **Signature** | `void DoHeadLightReflection(CVehicle * this, CMatrix * matVehicle, uint32 nLightFlags, bool8 doLeft, bool8 doRight)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7b4d68` .. `0x7b4db7` |

## Function Metadata

**Comment:**

Vehicle.cpp:10704
DWARF DIE: 11d092c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DoHeadLightReflection(CVehicle * this, CMatrix * matVehicle, uint32 nLightFlags, bool8 doLeft, bool8 doRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4d68
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoHeadLightReflection(CVehicle * this, CMatrix * matVehicle, uint32 nLightFlags, bool8 doLeft, bool8 doRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoHeadLightReflectionTwin @ 0x7b4c74 | CVehicle
 * CALLEE: DoHeadLightReflectionSingle @ 0x7b4b28 | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10704
   DWARF DIE: 11d092c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DoHeadLightReflection(CVehicle * this, CMatrix * matVehicle,
   uint32 nLightFlags, bool8 doLeft, bool8 doRight) */

void __thiscall
CVehicle::DoHeadLightReflection
          (CVehicle *this,CMatrix *matVehicle,uint32 nLightFlags,bool8 doLeft,bool8 doRight)

{
  if ((nLightFlags & 1) == 0) {
    if ((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x214) {
      DoHeadLightReflectionTwin(this,matVehicle);
      return;
    }
    DoHeadLightReflectionSingle(this,matVehicle,'\x01');
    return;
  }
  if ((doLeft != '\0') && (doRight != '\0')) {
    DoHeadLightReflectionTwin(this,matVehicle);
    return;
  }
  if (doLeft != '\0') {
    DoHeadLightReflectionSingle(this,matVehicle,'\0');
    return;
  }
  if (doRight != '\0') {
    DoHeadLightReflectionSingle(this,matVehicle,'\x01');
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4d68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b4d68` | **CBRANCH** | `` | `(ram, 0x7b4d7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b4d68` | **INT_AND** | `(unique, 0x10000039, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x7b4d6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x7b4d6c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b4d6c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b4d6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000054, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b4d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| 8 | `0x7b4d74` | **CBRANCH** | `` | `(ram, 0x7b4d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b4d78` | **CALL** | `` | `(ram, 0x7b4c74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x7b4d78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x7b4d80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7b4d80` | **CBRANCH** | `` | `(ram, 0x7b4d98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b4d88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x7b4d88` | **CBRANCH** | `` | `(ram, 0x7b4d98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b4d8c` | **CALL** | `` | `(ram, 0x7b4c74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x7b4d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7b4d94` | **CALL** | `` | `(ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 18 | `0x7b4d94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x7b4d98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7b4d98` | **CBRANCH** | `` | `(ram, 0x7b4da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7b4da0` | **CALL** | `` | `(ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 22 | `0x7b4da0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x7b4da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x7b4da8` | **CBRANCH** | `` | `(ram, 0x7b4db4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b4db0` | **CALL** | `` | `(ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 26 | `0x7b4db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x7b4db4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matVehicle | (register, 0x4008, 8) | ? | — | 20 | 46 | 26 |
| doLeft | (register, 0x4018, 1) | ? | — | 27 | 35 | 8 |
| nLightFlags | (register, 0x4010, 4) | ? | — | 168 | 168 | 0 |
| doRight | (register, 0x4020, 1) | ? | — | 31 | 43 | 12 |
| this | (register, 0x4000, 8) | ? | — | 20 | 177 | 157 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matVehicle | CMatrix * | 1 |
| doLeft | typedef bool8 uchar | 1 |
| nLightFlags | typedef uint32 dword | 1 |
| doRight | typedef bool8 uchar | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4d68 | — |
| block_1 | BlockNode | B1 | 0x7b4d7c | — |
| block_2 | BlockNode | B2 | 0x7b4d84 | — |
| block_3 | BlockNode | B3 | 0x7b4d98 | — |
| block_4 | BlockNode | B4 | 0x7b4da4 | — |
| block_5 | BlockNode | B5 | 0x7b4db4 | — |
| block_6 | BlockNode | B6 | 0x7b4dac | — |
| block_7 | BlockNode | B7 | 0x7b4d9c | — |
| block_8 | BlockNode | B8 | 0x7b4d8c | — |
| block_9 | BlockNode | B9 | 0x7b4d6c | — |
| block_10 | BlockNode | B10 | 0x7b4d90 | — |
| block_11 | BlockNode | B11 | 0x7b4d78 | — |
| stmt_0 | StmtNode | assignment | 0x7b4d68 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7b4d68 | 1 |
| expr_3 | ExprNode | None (ram, 0x7b4d7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b4d68 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7b4d6c | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b4d6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b4d6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b4d6c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000054, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b4d70 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x214, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x7b4d74 | 8 |
| expr_17 | ExprNode | None (ram, 0x7b4d90, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7b4d78 | 9 |
| expr_19 | ExprNode | None (ram, 0x7b4c74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7b4d78 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b4d80 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7b4d80 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b4d98, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b4d88 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7b4d88 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b4d98, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7b4d8c | 15 |
| expr_31 | ExprNode | None (ram, 0x7b4c74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7b4d8c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7b4d94 | 17 |
| expr_35 | ExprNode | None (ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_36 | StmtNode | return | 0x7b4d94 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b4d98 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7b4d98 | 20 |
| expr_41 | ExprNode | None (ram, 0x7b4da4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x7b4da0 | 21 |
| expr_43 | ExprNode | None (ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_44 | StmtNode | return | 0x7b4da0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b4da8 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7b4da8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b4db4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x7b4db0 | 25 |
| expr_51 | ExprNode | None (ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_52 | StmtNode | return | 0x7b4db0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7b4db4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4d68 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000039, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7b4d68 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b4d7c, 1) |  | (ram, 0x7b4d7c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x7b4d68 | (unique, 0x10000039, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x10000039, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x7b4d6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x7b4d6c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b4d6c | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b4d6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000054, 8), (const, 0x32, 8) | inferred |
| 7 | 0x7b4d70 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x214, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x214, 2) | inferred |
| 8 | 0x7b4d74 | if ((register, 0x108, 1)) goto (ram, 0x7b4d90, 1) |  | (ram, 0x7b4d90, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7b4d78 | (ram, 0x7b4c74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7b4c74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x7b4d78 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x7b4d80 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7b4d80 | if ((unique, 0x31500, 1)) goto (ram, 0x7b4d98, 1) |  | (ram, 0x7b4d98, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7b4d88 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7b4d88 | if ((unique, 0x31500, 1)) goto (ram, 0x7b4d98, 1) |  | (ram, 0x7b4d98, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7b4d8c | (ram, 0x7b4c74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7b4c74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x7b4d8c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7b4d94 | (ram, 0x7b4b28, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x7b4d94 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x7b4d98 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7b4d98 | if ((unique, 0x31500, 1)) goto (ram, 0x7b4da4, 1) |  | (ram, 0x7b4da4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x7b4da0 | (ram, 0x7b4b28, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x7b4da0 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x7b4da8 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7b4da8 | if ((unique, 0x31500, 1)) goto (ram, 0x7b4db4, 1) |  | (ram, 0x7b4db4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x7b4db0 | (ram, 0x7b4b28, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x7b4b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 26 | 0x7b4db0 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x7b4db4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4d68\n0x7b4d68"]
    BB1["Block 1\n0x7b4d7c\n0x7b4d80"]
    BB2["Block 2\n0x7b4d84\n0x7b4d88"]
    BB3["Block 3\n0x7b4d98\n0x7b4d98"]
    BB4["Block 4\n0x7b4da4\n0x7b4da8"]
    BB5["Block 5\n0x7b4db4\n0x7b4db4"]
    BB6["Block 6\n0x7b4dac\n0x7b4db0"]
    BB7["Block 7\n0x7b4d9c\n0x7b4da0"]
    BB8["Block 8\n0x7b4d8c\n0x7b4d8c"]
    BB9["Block 9\n0x7b4d6c\n0x7b4d74"]
    BB10["Block 10\n0x7b4d90\n0x7b4d94"]
    BB11["Block 11\n0x7b4d78\n0x7b4d78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4d68 | 0x7b4d68 | 0 | 2 |
| 1 | 0x7b4d7c | 0x7b4d80 | 1 | 2 |
| 2 | 0x7b4d84 | 0x7b4d88 | 1 | 2 |
| 3 | 0x7b4d98 | 0x7b4d98 | 2 | 2 |
| 4 | 0x7b4da4 | 0x7b4da8 | 1 | 2 |
| 5 | 0x7b4db4 | 0x7b4db4 | 1 | 0 |
| 6 | 0x7b4dac | 0x7b4db0 | 1 | 0 |
| 7 | 0x7b4d9c | 0x7b4da0 | 1 | 0 |
| 8 | 0x7b4d8c | 0x7b4d8c | 1 | 0 |
| 9 | 0x7b4d6c | 0x7b4d74 | 1 | 2 |
| 10 | 0x7b4d90 | 0x7b4d94 | 1 | 0 |
| 11 | 0x7b4d78 | 0x7b4d78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4d68\n0x7b4d6b"]
    BB1["Block 1\n0x7b4d6c\n0x7b4d77"]
    BB2["Block 2\n0x7b4d78\n0x7b4d7b"]
    BB3["Block 3\n0x7b4d7c\n0x7b4d83"]
    BB4["Block 4\n0x7b4d84\n0x7b4d8b"]
    BB5["Block 5\n0x7b4d8c\n0x7b4d8f"]
    BB6["Block 6\n0x7b4d90\n0x7b4d97"]
    BB7["Block 7\n0x7b4d98\n0x7b4d9b"]
    BB8["Block 8\n0x7b4d9c\n0x7b4da3"]
    BB9["Block 9\n0x7b4da4\n0x7b4dab"]
    BB10["Block 10\n0x7b4dac\n0x7b4db3"]
    BB11["Block 11\n0x7b4db4\n0x7b4db7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4d68 | 0x7b4d6b | 1 |
| 1 | 0x7b4d6c | 0x7b4d77 | 3 |
| 2 | 0x7b4d78 | 0x7b4d7b | 1 |
| 3 | 0x7b4d7c | 0x7b4d83 | 2 |
| 4 | 0x7b4d84 | 0x7b4d8b | 2 |
| 5 | 0x7b4d8c | 0x7b4d8f | 1 |
| 6 | 0x7b4d90 | 0x7b4d97 | 2 |
| 7 | 0x7b4d98 | 0x7b4d9b | 1 |
| 8 | 0x7b4d9c | 0x7b4da3 | 2 |
| 9 | 0x7b4da4 | 0x7b4dab | 2 |
| 10 | 0x7b4dac | 0x7b4db3 | 2 |
| 11 | 0x7b4db4 | 0x7b4db7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matVehicle | CMatrix * |
| parameter | doLeft | typedef bool8 uchar |
| parameter | nLightFlags | typedef uint32 dword |
| parameter | doRight | typedef bool8 uchar |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b4c74, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7b4c74, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7b4b28, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7b4b28, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7b4b28, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoHeadLightReflection["DoHeadLightReflection"]
    DoHeadLightReflectionTwin_callee["DoHeadLightReflectionTwin"]
    DoHeadLightReflection -->|"call"| DoHeadLightReflectionTwin_callee
    DoHeadLightReflectionTwin_callee["DoHeadLightReflectionTwin"]
    DoHeadLightReflection -->|"call"| DoHeadLightReflectionTwin_callee
    DoHeadLightReflectionSingle_callee["DoHeadLightReflectionSingle"]
    DoHeadLightReflection -->|"call"| DoHeadLightReflectionSingle_callee
    DoHeadLightReflectionSingle_callee["DoHeadLightReflectionSingle"]
    DoHeadLightReflection -->|"call"| DoHeadLightReflectionSingle_callee
    DoHeadLightReflectionSingle_callee["DoHeadLightReflectionSingle"]
    DoHeadLightReflection -->|"call"| DoHeadLightReflectionSingle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoHeadLightReflectionTwin` | `CVehicle` | `0x7b4c74` | `0x7b4d78` | No | No |  |
| `DoHeadLightReflectionTwin` | `CVehicle` | `0x7b4c74` | `0x7b4d8c` | No | No |  |
| `DoHeadLightReflectionSingle` | `CVehicle` | `0x7b4b28` | `0x7b4d94` | No | No |  |
| `DoHeadLightReflectionSingle` | `CVehicle` | `0x7b4b28` | `0x7b4da0` | No | No |  |
| `DoHeadLightReflectionSingle` | `CVehicle` | `0x7b4b28` | `0x7b4db0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c80` | — | — | INDIRECTION | No | Yes |
| `0x907c08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7b4d7c` | CVehicle::DoHeadLightReflection | CVehicle::DoHeadLightReflection | CVehicle | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
