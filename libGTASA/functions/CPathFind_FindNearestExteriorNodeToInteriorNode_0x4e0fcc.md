# Function: `FindNearestExteriorNodeToInteriorNode`

> **Qualified Name:** `CPathFind::FindNearestExteriorNodeToInteriorNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0fcc` |
| **Signature** | `CNodeAddress FindNearestExteriorNodeToInteriorNode(CPathFind * this, Int32 Node)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x4e0fcc` .. `0x4e102f` |

## Function Metadata

**Comment:**

pathfind.cpp:6505
DWARF DIE: 59c7ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CNodeAddress FindNearestExteriorNodeToInteriorNode(CPathFind * this, Int32 Node)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0fcc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress FindNearestExteriorNodeToInteriorNode(CPathFind * this, Int32 Node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: CPathFind * | CPathFind
 * TYPE: ulong | ulong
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
 */

/* pathfind.cpp:6505
   DWARF DIE: 59c7ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CNodeAddress FindNearestExteriorNodeToInteriorNode(CPathFind * this,
   Int32 Node) */

CNodeAddress __thiscall CPathFind::FindNearestExteriorNodeToInteriorNode(CPathFind *this,Int32 Node)

{
  CNodeAddress CVar1;
  ulong uVar2;
  CVector SearchCoors;
  
                    /* Unresolved local var: CNodeAddress NearestWorldNode@[???] */
  uVar2 = -(ulong)((uint)Node >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)Node << 2;
  SearchCoors.super_RwV3d.x = *(undefined4 *)((long)XCoorGiven + uVar2);
  SearchCoors.super_RwV3d.y = *(undefined4 *)((long)YCoorGiven + uVar2);
  SearchCoors.super_RwV3d.z = *(RwReal *)((long)ZCoorGiven + uVar2);
  CVar1 = FindNodeClosestToCoors(&ThePaths,SearchCoors,'\x01',3.0,false,false,false,false,true);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0fcc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000059, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4e0fcc` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4e0fec` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Left bit shift |
| 3 | `0x4e0fec` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000025, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4e0fec` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x4e0fec` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 6 | `0x4e0fec` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x4e0fec` | **INT_RIGHT** | `(unique, 0x10000025, 4)` | `(unique, 0x1000005d, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x4e0fec` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x4e0ff4` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8)` | Integer addition |
| 10 | `0x4e0ff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 11 | `0x4e0ff4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xa905d8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e0ff4` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 13 | `0x4e0ff4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 14 | `0x4e0ff8` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x4e0ff8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 16 | `0x4e0ff8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xa906d8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e0ff8` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 18 | `0x4e0ff8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 19 | `0x4e0ffc` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (register, 0x4040, 8)` | Integer addition |
| 20 | `0x4e0ffc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 21 | `0x4e0ffc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xa907d8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e0ffc` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 23 | `0x4e0ffc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 24 | `0x4e1020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (unique, 0x10000039, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 25 | `0x4e1020` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 26 | `0x4e1020` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 27 | `0x4e1020` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e102c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x4e102c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node | (register, 0x4008, 4) | ? | — | 153 | 154 | 1 |
| CVar1 | (register, 0x4000, 4) | ? | — | 71 | 93 | 22 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar2 | (register, 0x4040, 8) | ? | — | 30 | 47 | 17 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 71 | 86 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node | typedef Int32 sdword | 1 |
| this | CPathFind * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0fcc | — |
| stmt_0 | StmtNode | assignment | 0x4e0fcc | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000059, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0fcc | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e0fec | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0fec | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000025, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0fec | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e0fec | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0fec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0fec | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 4) (unique, 0x1000005d, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0fec | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0ff4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4e0ff4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0ff4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xa905d8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0ff4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000041, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e0ff4 | 13 |
| expr_27 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000069, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0ff8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4e0ff8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e0ff8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xa906d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0ff8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000049, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0ff8 | 18 |
| expr_37 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000079, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0ffc | 19 |
| expr_39 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4e0ffc | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e0ffc | 21 |
| expr_43 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xa907d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e0ffc | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000051, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e0ffc | 23 |
| expr_47 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000089, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4e1020 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (unique, 0x10000039, 8), (VARIABLE,... | — | — |
| stmt_50 | StmtNode | assignment | 0x4e1020 | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e1020 | 26 |
| expr_53 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e1020 | 27 |
| expr_55 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x4e102c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e102c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0fcc | (register, 0x4008, 8) = int_zext((unique, 0x10000059, 4)) | (register, 0x4008, 8) | (unique, 0x10000059, 4) | inferred |
| 1 | 0x4e0fcc | (unique, 0x10000059, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000059, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4e0fec | (unique, 0x67500, 8) = int_left((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 3 | 0x4e0fec | (unique, 0x67600, 8) = int_zext((unique, 0x10000025, 4)) | (unique, 0x67600, 8) | (unique, 0x10000025, 4) | inferred |
| 4 | 0x4e0fec | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x4e0fec | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 6 | 0x4e0fec | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x4e0fec | (unique, 0x10000025, 4) = int_right((unique, 0x1000005d, 4), (const, 0x1f, 8)) | (unique, 0x10000025, 4) | (unique, 0x1000005d, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x4e0fec | (unique, 0x1000005d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000005d, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x4e0ff4 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (register, 0x4040, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8) | exact |
| 10 | 0x4e0ff4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 11 | 0x4e0ff4 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xa905d8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xa905d8, 8) | inferred |
| 12 | 0x4e0ff4 | (unique, 0x10000061, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000041, 8) | inferred |
| 13 | 0x4e0ff4 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000069, 8) | inferred |
| 14 | 0x4e0ff8 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (register, 0x4040, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (register, 0x4040, 8) | exact |
| 15 | 0x4e0ff8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 16 | 0x4e0ff8 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xa906d8, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xa906d8, 8) | inferred |
| 17 | 0x4e0ff8 | (unique, 0x10000071, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000049, 8) | inferred |
| 18 | 0x4e0ff8 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000079, 8) | inferred |
| 19 | 0x4e0ffc | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (register, 0x4040, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (register, 0x4040, 8) | exact |
| 20 | 0x4e0ffc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 21 | 0x4e0ffc | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xa907d8, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xa907d8, 8) | inferred |
| 22 | 0x4e0ffc | (unique, 0x10000081, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000051, 8) | inferred |
| 23 | 0x4e0ffc | (unique, 0x1a5b00, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000089, 8) | inferred |
| 24 | 0x4e1020 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((unique, 0x10000039, 8), (VARIABLE, 0x0, 12), (const, 0x1, 1), (const, 0x40400000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (unique, 0x10000039, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 25 | 0x4e1020 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 26 | 0x4e1020 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x4e1020 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 28 | 0x4e102c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x4e102c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0fcc\n0x4e102c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0fcc | 0x4e102c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0fcc\n0x4e102f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0fcc | 0x4e102f | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node | typedef Int32 sdword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dc270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestExteriorNodeToInteriorNode["FindNearestExteriorNodeToInteriorNode"]
    FindNearestExteriorNodeToInteriorNode_caller["FindNearestExteriorNodeToInteriorNode"]
    FindNearestExteriorNodeToInteriorNode_caller --> FindNearestExteriorNodeToInteriorNode
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    FindNearestExteriorNodeToInteriorNode -->|"call"| FindNodeClosestToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestExteriorNodeToInteriorNode` | `CPathFind` | `0x3317b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4e1020` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c88` | — | — | DATA | No | Yes |
| `0x3317bc` | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872428` | — | — | INDIRECTION | No | Yes |
| `0x8b70d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

