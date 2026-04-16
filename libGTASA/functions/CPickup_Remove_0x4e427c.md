# Function: `Remove`

> **Qualified Name:** `CPickup::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e427c` |
| **Signature** | `void Remove(CPickup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4e427c` .. `0x4e4307` |

## Function Metadata

**Comment:**

pickups.cpp:1807
DWARF DIE: 5b6b02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Remove(CPickup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e427c
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: void Remove(CPickup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPickup * | CPickup
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:1807
   DWARF DIE: 5b6b02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Remove(CPickup * this) */

void __thiscall CPickup::Remove(CPickup *this)

{
  uint uVar1;
  
                    /* Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
  uVar1 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
  CRadar::ClearBlipForEntity
            (BLIPTYPE_PICKUP,uVar1 | (uint)CPickups::aPickUps[(int)uVar1].ReferenceIndex << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
  if (this->pObject != (CObject *)0x0) {
    CWorld::Remove((CEntity *)this->pObject);
    if (this->pObject != (CObject *)0x0) {
      (*(this->pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
    }
    this->pObject = (CObject *)0x0;
  }
  this->Type = '\0';
  this->field_0x21 = this->field_0x21 | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e42a0` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4e42a0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000003d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e42a8` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x100000bd, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 3 | `0x4e42a8` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 4 | `0x4e42ac` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000023, 4), (const, 0x38e38e39, 4)` | Integer multiplication |
| 5 | `0x4e42b4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100000c5, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4e42b4` | **SUBPIECE** | `(unique, 0x10000023, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x4e42b4` | **CAST** | `(unique, 0x100000c5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 8 | `0x4e42b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4e42b8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e42b8` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4e42b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008d, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e42c0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 13 | `0x4e42c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 14 | `0x4e42c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4e42c4` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 16 | `0x4e42c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 17 | `0x4e42c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e42cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4e42cc` | **CBRANCH** | `` | `(ram, 0x4e42ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4e42d0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 21 | `0x4e42d0` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x4e42d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 23 | `0x4e42d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e42d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4e42d8` | **CBRANCH** | `` | `(ram, 0x4e42e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4e42dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 27 | `0x4e42dc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e42dc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e42dc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e42dc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e42e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4e42e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4e42e4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x4e42e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x4e42e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e42ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4e42ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4e42f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x4e42f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e42f4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 41 | `0x4e42f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 42 | `0x4e42f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e4304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 206 | 215 | 9 |
| uVar1 | (register, 0x4048, 4) | ? | — | 29 | 223 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPickup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e427c | — |
| block_1 | BlockNode | B1 | 0x4e42d0 | — |
| block_2 | BlockNode | B2 | 0x4e42dc | — |
| block_3 | BlockNode | B3 | 0x4e42e8 | — |
| block_4 | BlockNode | B4 | 0x4e42ec | — |
| stmt_0 | StmtNode | assignment | 0x4e42a0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8)... | — | — |
| stmt_2 | StmtNode | assignment | 0x4e42a0 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003d, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e42a8 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (unique, 0x100000bd, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e42a8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4050, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e42ac | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (unique, 0x10000023, 4), (const, 0x38e38e39, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e42b4 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100000c5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e42b4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e42b4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c5, 4) (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4e42b8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e42b8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e42b8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x4e42b8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008d, 8), (const, 0x1e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e42c0 | 12 |
| expr_25 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e42c0 | 13 |
| expr_27 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (unique, 0x7d00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e42c0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | call | 0x4e42c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4e42c8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e42c8 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e42cc | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4e42cc | 19 |
| expr_39 | ExprNode | None (ram, 0x4e42ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4e42d0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e42d0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4e42d4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e42d4 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e42d8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4e42d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4e42e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4e42dc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e42dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e42dc | 28 |
| expr_57 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e42dc | 29 |
| expr_59 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e42dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4e42e0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e42e0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4e42e4 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4e42e8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e42e8 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4e42ec | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e42ec | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4e42f0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e42f0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e42f4 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | store | 0x4e42f8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e42f8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_86 | StmtNode | return | 0x4e4304 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e42a0 | (unique, 0x1000003d, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24... | inferred |
| 1 | 0x4e42a0 | (register, 0x4050, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x1000003d, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4e42a8 | (register, 0x4050, 8) = int_sright((unique, 0x100000bd, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x100000bd, 8), (const, 0x2, 8) | inferred |
| 3 | 0x4e42a8 | (unique, 0x100000bd, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000bd, 8) | (register, 0x4050, 8) | inferred |
| 4 | 0x4e42ac | (register, 0x4048, 4) = int_mult((unique, 0x10000023, 4), (const, 0x38e38e39, 4)) | (register, 0x4048, 4) | (unique, 0x10000023, 4), (const, 0x38e38e39, 4) | inferred |
| 5 | 0x4e42b4 | (unique, 0x6db00, 8) = int_sext((unique, 0x100000c5, 4)) | (unique, 0x6db00, 8) | (unique, 0x100000c5, 4) | inferred |
| 6 | 0x4e42b4 | (unique, 0x10000023, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000023, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 7 | 0x4e42b4 | (unique, 0x100000c5, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000c5, 4) | (register, 0x4048, 4) | inferred |
| 8 | 0x4e42b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x4e42b8 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 10 | 0x4e42b8 | (unique, 0x1000008d, 8) = ptradd((unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 11 | 0x4e42b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008d, 8), (const, 0x1e, 8) | inferred |
| 12 | 0x4e42c0 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 13 | 0x4e42c0 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (unique, 0x7d00, 4) | inferred |
| 14 | 0x4e42c0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x4e42c4 | (ram, 0x326990, 8)((const, 0x7, 4), (unique, 0x5a100, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | inferred |
| 16 | 0x4e42c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 17 | 0x4e42c8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4e42cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e42cc | if ((unique, 0x31600, 1)) goto (ram, 0x4e42ec, 1) |  | (ram, 0x4e42ec, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4e42d0 | (ram, 0x32e6a0, 8)((unique, 0x100000c9, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100000c9, 8) | inferred |
| 21 | 0x4e42d0 | (unique, 0x100000c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x4e42d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 23 | 0x4e42d4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4e42d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4e42d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4e42e8, 1) |  | (ram, 0x4e42e8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x4e42dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 27 | 0x4e42dc | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e42dc | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4e42dc | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4e42dc | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4e42e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4e42e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4e42e4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x4e42e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 35 | 0x4e42e8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4e42ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4e42ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 38 | 0x4e42f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x4e42f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x4e42f4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 41 | 0x4e42f8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 42 | 0x4e42f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 43 | 0x4e4304 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e427c\n0x4e42cc"]
    BB1["Block 1\n0x4e42d0\n0x4e42d8"]
    BB2["Block 2\n0x4e42dc\n0x4e42e4"]
    BB3["Block 3\n0x4e42e8\n0x4e42e8"]
    BB4["Block 4\n0x4e42ec\n0x4e4304"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e427c | 0x4e42cc | 0 | 2 |
| 1 | 0x4e42d0 | 0x4e42d8 | 1 | 2 |
| 2 | 0x4e42dc | 0x4e42e4 | 1 | 1 |
| 3 | 0x4e42e8 | 0x4e42e8 | 2 | 1 |
| 4 | 0x4e42ec | 0x4e4304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e427c\n0x4e42cf"]
    BB1["Block 1\n0x4e42d0\n0x4e42db"]
    BB2["Block 2\n0x4e42dc\n0x4e42e7"]
    BB3["Block 3\n0x4e42e8\n0x4e42eb"]
    BB4["Block 4\n0x4e42ec\n0x4e4307"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e427c | 0x4e42cf | 21 |
| 1 | 0x4e42d0 | 0x4e42db | 3 |
| 2 | 0x4e42dc | 0x4e42e7 | 3 |
| 3 | 0x4e42e8 | 0x4e42eb | 1 |
| 4 | 0x4e42ec | 0x4e4307 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPickup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    Remove -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    Remove -->|"call"| Remove_callee
    None_callee[""]
    Remove --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e42c4` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e42d0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e42e4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872530` | — | — | INDIRECTION | No | Yes |
| `0x8b7558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPickup::Remove | CPickup | WRITE | Yes | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

