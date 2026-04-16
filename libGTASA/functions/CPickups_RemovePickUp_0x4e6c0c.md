# Function: `RemovePickUp`

> **Qualified Name:** `CPickups::RemovePickUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6c0c` |
| **Signature** | `void RemovePickUp(Int32 PickUpNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4e6c0c` .. `0x4e6cab` |

## Function Metadata

**Comment:**

pickups.cpp:904
DWARF DIE: 5c27ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6c0c
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemovePickUp(Int32 PickUpNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: byte | byte
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CObject * * | CObject
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:904
   DWARF DIE: 5c27ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::RemovePickUp(Int32 PickUpNum)

{
  uint uVar1;
  byte bVar2;
  CObject **ppCVar3;
  
                    /* Unresolved local var: Int32 ActualIndex@[???] */
                    /* Begin: inline int32 GetActualPickupIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisPickup@[???] */
  if (PickUpNum != -1) {
    uVar1 = PickUpNum & 0xffff;
    if ((uint)PickUpNum >> 0x10 == (uint)aPickUps[uVar1].ReferenceIndex) {
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
      CRadar::ClearBlipForEntity(BLIPTYPE_PICKUP,PickUpNum);
      ppCVar3 = &aPickUps[uVar1].pObject;
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (*ppCVar3 != (CObject *)0x0) {
        CWorld::Remove((CEntity *)*ppCVar3);
        if (*ppCVar3 != (CObject *)0x0) {
          (*((*ppCVar3)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        *ppCVar3 = (CObject *)0x0;
      }
      bVar2 = aPickUps[uVar1].field_0x21;
      aPickUps[uVar1].Type = '\0';
      aPickUps[uVar1].field_0x21 = bVar2 | 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4e6c24` | **CBRANCH** | `` | `(ram, 0x4e6c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4e6c30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x4e6c30` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4e6c30` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4e6c30` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4e6c30` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4e6c30` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4e6c38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000113, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x4e6c38` | **CAST** | `(unique, 0x10000113, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 10 | `0x4e6c40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x4e6c40` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e6c40` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000033, 8), (register, 0x4098, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e6c40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009b, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e6c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 15 | `0x4e6c44` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4e6c48` | **CBRANCH** | `` | `(ram, 0x4e6c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e6c54` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (register, 0x4000, 4)` | Direct function call |
| 18 | `0x4e6c60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 19 | `0x4e6c60` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e6c60` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000023, 8), (register, 0x4098, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4e6c60` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e6c64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4e6c64` | **CBRANCH** | `` | `(ram, 0x4e6c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4e6c68` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000117, 8)` | Direct function call |
| 25 | `0x4e6c68` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x4e6c6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 27 | `0x4e6c70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4e6c70` | **CBRANCH** | `` | `(ram, 0x4e6c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4e6c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 30 | `0x4e6c74` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e6c74` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e6c74` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e6c74` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e6c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4e6c78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4e6c7c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x4e6c80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x4e6c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x4e6c8c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e6c8c` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4e6c8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e6c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x4e6c90` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e6c90` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000043, 8), (register, 0x4098, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e6c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e6c94` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 47 | `0x4e6c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 48 | `0x4e6c98` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4e6c98` | **PTRADD** | `(unique, 0x100000db, 8)` | `(unique, 0x10000063, 8), (register, 0x4098, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4e6c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000db, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4e6ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 93 | 277 | 184 |
| PickUpNum | (register, 0x4000, 4) | ? | — | 28 | 351 | 323 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 70 | 334 | 264 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 37 | 350 | 313 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PickUpNum | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6c0c | — |
| block_1 | BlockNode | B1 | 0x4e6c28 | — |
| block_2 | BlockNode | B2 | 0x4e6c4c | — |
| block_3 | BlockNode | B3 | 0x4e6c68 | — |
| block_4 | BlockNode | B4 | 0x4e6c74 | — |
| block_5 | BlockNode | B5 | 0x4e6c80 | — |
| block_6 | BlockNode | B6 | 0x4e6c84 | — |
| block_7 | BlockNode | B7 | 0x4e6c9c | — |
| stmt_0 | StmtNode | assignment | 0x4e6c20 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4e6c24 | 1 |
| expr_3 | ExprNode | None (ram, 0x4e6c9c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6c30 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6c30 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6c30 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6c30 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6c30 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6c30 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6c38 | 8 |
| expr_17 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000113, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6c38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000113, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4e6c40 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6c40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6c40 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000033, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6c40 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009b, 8), (const, 0x1e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e6c44 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6c44 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x4e6c48 | 16 |
| expr_33 | ExprNode | None (ram, 0x4e6c9c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4e6c54 | 17 |
| expr_35 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x4e6c60 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e6c60 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e6c60 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000023, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x4e6c60 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e6c64 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4e6c64 | 23 |
| expr_47 | ExprNode | None (ram, 0x4e6c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x4e6c68 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000117, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e6c68 | 25 |
| expr_51 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4e6c6c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e6c70 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4e6c70 | 28 |
| expr_57 | ExprNode | None (ram, 0x4e6c80, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4e6c74 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e6c74 | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e6c74 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e6c74 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e6c74 | 33 |
| expr_67 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4e6c78 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e6c78 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4e6c7c | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4e6c80 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4e6c8c | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e6c8c | 39 |
| expr_79 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e6c8c | 40 |
| expr_81 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000053, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x4e6c8c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (const, 0x21, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4e6c90 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e6c90 | 43 |
| expr_87 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e6c90 | 44 |
| expr_89 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000043, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x4e6c90 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e6c94 | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | store | 0x4e6c98 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e6c98 | 48 |
| expr_97 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e6c98 | 49 |
| expr_99 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000063, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x4e6c98 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000db, 8), (const, 0x21, 8) | — | — |
| stmt_102 | StmtNode | return | 0x4e6ca8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6c20 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4e6c24 | if ((register, 0x108, 1)) goto (ram, 0x4e6c9c, 1) |  | (ram, 0x4e6c9c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4e6c30 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x4e6c30 | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x4e6c30 | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x4e6c30 | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x4e6c30 | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x4e6c30 | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x4e6c38 | (unique, 0x50c00, 4) = int_right((unique, 0x10000113, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000113, 4), (const, 0x10, 4) | inferred |
| 9 | 0x4e6c38 | (unique, 0x10000113, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000113, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x4e6c40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x4e6c40 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 12 | 0x4e6c40 | (unique, 0x1000009b, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000033, 8), (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 13 | 0x4e6c40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009b, 8), (const, 0x1e, 8) | inferred |
| 14 | 0x4e6c44 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 15 | 0x4e6c44 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x4e6c48 | if ((register, 0x108, 1)) goto (ram, 0x4e6c9c, 1) |  | (ram, 0x4e6c9c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4e6c54 | (ram, 0x326990, 8)((const, 0x7, 4), (register, 0x4000, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x4e6c60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 19 | 0x4e6c60 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 20 | 0x4e6c60 | (unique, 0x100000ab, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000023, 8), (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 21 | 0x4e6c60 | (register, 0x40a8, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4e6c64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4e6c64 | if ((unique, 0x31600, 1)) goto (ram, 0x4e6c84, 1) |  | (ram, 0x4e6c84, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x4e6c68 | (ram, 0x32e6a0, 8)((unique, 0x10000117, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000117, 8) | inferred |
| 25 | 0x4e6c68 | (unique, 0x10000117, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x4e6c6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 27 | 0x4e6c70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e6c70 | if ((unique, 0x31600, 1)) goto (ram, 0x4e6c80, 1) |  | (ram, 0x4e6c80, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4e6c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 30 | 0x4e6c74 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4e6c74 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4e6c74 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4e6c74 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4e6c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4e6c78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4e6c7c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 37 | 0x4e6c80 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 38 | 0x4e6c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x4e6c8c | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 40 | 0x4e6c8c | (unique, 0x100000bb, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 41 | 0x4e6c8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (const, 0x21, 8) | inferred |
| 42 | 0x4e6c90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x4e6c90 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 44 | 0x4e6c90 | (unique, 0x100000cb, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000043, 8), (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 45 | 0x4e6c90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0x20, 8) | inferred |
| 46 | 0x4e6c94 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 47 | 0x4e6c98 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 48 | 0x4e6c98 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 49 | 0x4e6c98 | (unique, 0x100000db, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000063, 8), (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 50 | 0x4e6c98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000db, 8), (const, 0x21, 8) | inferred |
| 51 | 0x4e6ca8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6c0c\n0x4e6c24"]
    BB1["Block 1\n0x4e6c28\n0x4e6c48"]
    BB2["Block 2\n0x4e6c4c\n0x4e6c64"]
    BB3["Block 3\n0x4e6c68\n0x4e6c70"]
    BB4["Block 4\n0x4e6c74\n0x4e6c7c"]
    BB5["Block 5\n0x4e6c80\n0x4e6c80"]
    BB6["Block 6\n0x4e6c84\n0x4e6c98"]
    BB7["Block 7\n0x4e6c9c\n0x4e6ca8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6c0c | 0x4e6c24 | 0 | 2 |
| 1 | 0x4e6c28 | 0x4e6c48 | 1 | 2 |
| 2 | 0x4e6c4c | 0x4e6c64 | 1 | 2 |
| 3 | 0x4e6c68 | 0x4e6c70 | 1 | 2 |
| 4 | 0x4e6c74 | 0x4e6c7c | 1 | 1 |
| 5 | 0x4e6c80 | 0x4e6c80 | 2 | 1 |
| 6 | 0x4e6c84 | 0x4e6c98 | 2 | 1 |
| 7 | 0x4e6c9c | 0x4e6ca8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6c0c\n0x4e6c27"]
    BB1["Block 1\n0x4e6c28\n0x4e6c4b"]
    BB2["Block 2\n0x4e6c4c\n0x4e6c67"]
    BB3["Block 3\n0x4e6c68\n0x4e6c73"]
    BB4["Block 4\n0x4e6c74\n0x4e6c7f"]
    BB5["Block 5\n0x4e6c80\n0x4e6c83"]
    BB6["Block 6\n0x4e6c84\n0x4e6c9b"]
    BB7["Block 7\n0x4e6c9c\n0x4e6cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6c0c | 0x4e6c27 | 7 |
| 1 | 0x4e6c28 | 0x4e6c4b | 9 |
| 2 | 0x4e6c4c | 0x4e6c67 | 7 |
| 3 | 0x4e6c68 | 0x4e6c73 | 3 |
| 4 | 0x4e6c74 | 0x4e6c7f | 3 |
| 5 | 0x4e6c80 | 0x4e6c83 | 1 |
| 6 | 0x4e6c84 | 0x4e6c9b | 6 |
| 7 | 0x4e6c9c | 0x4e6cab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PickUpNum | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePickUp["RemovePickUp"]
    RemovePickUp_caller["RemovePickUp"]
    RemovePickUp_caller --> RemovePickUp
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemovePickUp -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    RemovePickUp -->|"call"| Remove_callee
    None_callee[""]
    RemovePickUp --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePickUp` | `CPickups` | `0x330cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e6c54` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e6c68` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e6c7c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949718` | — | — | DATA | No | Yes |
| `0x330cdc` | CPickups::RemovePickUp | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x8725b0` | — | — | INDIRECTION | No | Yes |
| `0x8b77b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPickups::RemovePickUp | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

