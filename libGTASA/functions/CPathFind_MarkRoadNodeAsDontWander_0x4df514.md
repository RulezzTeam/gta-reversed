# Function: `MarkRoadNodeAsDontWander`

> **Qualified Name:** `CPathFind::MarkRoadNodeAsDontWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df514` |
| **Signature** | `void MarkRoadNodeAsDontWander(CPathFind * this, float NodeX, float NodeY, float NodeZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4df514` .. `0x4df587` |

## Function Metadata

**Comment:**

pathfind.cpp:5483
DWARF DIE: 598f72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MarkRoadNodeAsDontWander(CPathFind * this, float NodeX, float NodeY, float NodeZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df514
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void MarkRoadNodeAsDontWander(CPathFind * this, float NodeX, float NodeY, float NodeZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: CPathNode * | CPathNode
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

/* pathfind.cpp:5483
   DWARF DIE: 598f72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MarkRoadNodeAsDontWander(CPathFind * this, float NodeX, float
   NodeY, float NodeZ) */

void __thiscall
CPathFind::MarkRoadNodeAsDontWander(CPathFind *this,float NodeX,float NodeY,float NodeZ)

{
  undefined1 uVar1;
  uint uVar2;
  CNodeAddress CVar3;
  CPathNode *pCVar4;
  CVector SearchCoors;
  
  SearchCoors.super_RwV3d.y = NodeY;
  SearchCoors.super_RwV3d.x = NodeX;
  SearchCoors.super_RwV3d.z = NodeZ;
                    /* Unresolved local var: CNodeAddress Node@[???] */
  CVar3 = FindNodeClosestToCoors(this,SearchCoors,'\0',999999.9,false,false,false,false,false);
  if ((~(uint)CVar3 & 0xffff) != 0) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar4 = this->pNodes[CVar3.Region];
    uVar2 = (uint)CVar3 >> 0x10;
    uVar1 = pCVar4[uVar2].field_0x22;
    *(ushort *)&pCVar4[uVar2].field_0x20 = *(ushort *)&pCVar4[uVar2].field_0x20 | 0x400;
    pCVar4[uVar2].field_0x22 = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 1 | `0x4df544` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2 | `0x4df544` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3 | `0x4df544` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4 | `0x4df544` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 5 | `0x4df544` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6 | `0x4df548` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100000e6, 4)` | Bitwise NOT (one's complement) |
| 7 | `0x4df548` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x4df54c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x4df550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4df550` | **CBRANCH** | `` | `(ram, 0x4df57c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4df554` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4df554` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x4df558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4df558` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4df558` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4df55c` | **INT_RIGHT** | `(unique, 0x10000019, 4)` | `(unique, 0x100000ea, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 17 | `0x4df55c` | **INT_ZEXT** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000019, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4df55c` | **INT_ZEXT** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000019, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4df55c` | **INT_ZEXT** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000019, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4df55c` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 21 | `0x4df568` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 22 | `0x4df568` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (unique, 0x1000009e, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4df568` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100000b6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4df568` | **CAST** | `(unique, 0x100000ee, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 25 | `0x4df56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x4df56c` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (unique, 0x100000a6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4df56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c6, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4df570` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x400, 2)` | Bitwise OR |
| 29 | `0x4df574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 30 | `0x4df574` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 31 | `0x4df578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 32 | `0x4df578` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (unique, 0x100000ae, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4df578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4df584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NodeX | (register, 0x5000, 4) | ? | — | 220 | 220 | 0 |
| uVar2 | (unique, 0x10000019, 4) | ? | — | 178 | 211 | 33 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 71 | 80 | 9 |
| NodeZ | (register, 0x5040, 4) | ? | — | 218 | 218 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 56 | 216 | 160 |
| CVar3 | (register, 0x4000, 4) | ? | — | 37 | 222 | 185 |
| NodeY | (register, 0x5020, 4) | ? | — | 219 | 219 | 0 |
| this | (register, 0x4000, 8) | ? | — | 37 | 200 | 163 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 37 | 95 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NodeX | float | 1 |
| NodeZ | float | 1 |
| NodeY | float | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df514 | — |
| block_1 | BlockNode | B1 | 0x4df554 | — |
| block_2 | BlockNode | B2 | 0x4df57c | — |
| stmt_0 | StmtNode | call | 0x4df544 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4df544 | 1 |
| expr_3 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df544 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df544 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df544 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df544 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df548 | 6 |
| expr_13 | ExprNode | (unique, 0x56300, 4) (unique, 0x100000e6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4df548 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e6, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4df54c | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4df550 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4df550 | 10 |
| expr_21 | ExprNode | None (ram, 0x4df57c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4df554 | 11 |
| expr_23 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4df554 | 12 |
| expr_25 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4df558 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4df558 | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4df558 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | assignment | 0x4df55c | 16 |
| expr_33 | ExprNode | (unique, 0x10000019, 4) (unique, 0x100000ea, 4), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4df55c | 17 |
| expr_35 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000019, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df55c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000019, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4df55c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000019, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4df55c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ea, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4df568 | 21 |
| expr_43 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4df568 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (unique, 0x1000009e, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x4df568 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b6, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4df568 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4df56c | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4df56c | 26 |
| expr_53 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (unique, 0x100000a6, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x4df56c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c6, 8), (const, 0x22, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df570 | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x400, 2) | — | — |
| stmt_58 | StmtNode | store | 0x4df574 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x59b00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df574 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4df578 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4df578 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (unique, 0x100000ae, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x4df578 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x22, 8) | — | — |
| stmt_68 | StmtNode | return | 0x4df584 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df544 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 1 | 0x4df544 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 2 | 0x4df544 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x4df544 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 4 | 0x4df544 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x4df544 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x4df548 | (unique, 0x56300, 4) = int_negate((unique, 0x100000e6, 4)) | (unique, 0x56300, 4) | (unique, 0x100000e6, 4) | inferred |
| 7 | 0x4df548 | (unique, 0x100000e6, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000e6, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x4df54c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 9 | 0x4df550 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4df550 | if ((unique, 0x31500, 1)) goto (ram, 0x4df57c, 1) |  | (ram, 0x4df57c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4df554 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 12 | 0x4df554 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4df558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4df558 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 15 | 0x4df558 | (unique, 0xc200, 8) = ptradd((unique, 0x10000056, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4df55c | (unique, 0x10000019, 4) = int_right((unique, 0x100000ea, 4), (const, 0x10, 8)) | (unique, 0x10000019, 4) | (unique, 0x100000ea, 4), (const, 0x10, 8) | inferred |
| 17 | 0x4df55c | (unique, 0x1000009e, 8) = int_zext((unique, 0x10000019, 4)) | (unique, 0x1000009e, 8) | (unique, 0x10000019, 4) | inferred |
| 18 | 0x4df55c | (unique, 0x100000a6, 8) = int_zext((unique, 0x10000019, 4)) | (unique, 0x100000a6, 8) | (unique, 0x10000019, 4) | inferred |
| 19 | 0x4df55c | (unique, 0x100000ae, 8) = int_zext((unique, 0x10000019, 4)) | (unique, 0x100000ae, 8) | (unique, 0x10000019, 4) | inferred |
| 20 | 0x4df55c | (unique, 0x100000ea, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000ea, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x4df568 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 22 | 0x4df568 | (unique, 0x100000b6, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000009e, 8), (const, 0x28, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (unique, 0x1000009e, 8), (const, 0x28, 8) | inferred |
| 23 | 0x4df568 | (register, 0x4040, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100000b6, 8), (const, 0x20, 8) | inferred |
| 24 | 0x4df568 | (unique, 0x100000ee, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ee, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x4df56c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x4df56c | (unique, 0x100000c6, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000a6, 8), (const, 0x28, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (unique, 0x100000a6, 8), (const, 0x28, 8) | inferred |
| 27 | 0x4df56c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c6, 8), (const, 0x22, 8) | inferred |
| 28 | 0x4df570 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x400, 2) | inferred |
| 29 | 0x4df574 | *((unique, 0x100000f6, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x59b00, 2) | exact |
| 30 | 0x4df574 | (unique, 0x100000f6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f6, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x4df578 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 32 | 0x4df578 | (unique, 0x100000d6, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000ae, 8), (const, 0x28, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (unique, 0x100000ae, 8), (const, 0x28, 8) | inferred |
| 33 | 0x4df578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x22, 8) | inferred |
| 34 | 0x4df584 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4df514\n0x4df550"]
    BB1["Block 1\n0x4df554\n0x4df578"]
    BB2["Block 2\n0x4df57c\n0x4df584"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df514 | 0x4df550 | 0 | 2 |
| 1 | 0x4df554 | 0x4df578 | 1 | 1 |
| 2 | 0x4df57c | 0x4df584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4df514\n0x4df553"]
    BB1["Block 1\n0x4df554\n0x4df57b"]
    BB2["Block 2\n0x4df57c\n0x4df587"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df514 | 0x4df553 | 16 |
| 1 | 0x4df554 | 0x4df57b | 10 |
| 2 | 0x4df57c | 0x4df587 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NodeX | float |
| parameter | NodeZ | float |
| parameter | NodeY | float |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkRoadNodeAsDontWander["MarkRoadNodeAsDontWander"]
    MarkRoadNodeAsDontWander_caller["MarkRoadNodeAsDontWander"]
    MarkRoadNodeAsDontWander_caller --> MarkRoadNodeAsDontWander
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    MarkRoadNodeAsDontWander -->|"call"| FindNodeClosestToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MarkRoadNodeAsDontWander` | `CPathFind` | `0x32e2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4df544` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948220` | — | — | DATA | No | Yes |
| `0x32e2ec` | CPathFind::MarkRoadNodeAsDontWander | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872340` | — | — | INDIRECTION | No | Yes |
| `0x8b6d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPathFind::MarkRoadNodeAsDontWander | CPathFind | WRITE | Yes | Yes |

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

