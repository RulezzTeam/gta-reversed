# Function: `Shop_PlaceCounter`

> **Qualified Name:** `Interior_c::Shop_PlaceCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63698c` |
| **Signature** | `int32 Shop_PlaceCounter(Interior_c * this, bool8 onLeft)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x63698c` .. `0x636b5f` |

## Function Metadata

**Comment:**

InteriorShop.cpp:207
DWARF DIE: b6e506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Shop_PlaceCounter(Interior_c * this, bool8 onLeft)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63698c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Shop_PlaceCounter(Interior_c * this, bool8 onLeft)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: uint | uint
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:207
   DWARF DIE: b6e506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Shop_PlaceCounter(Interior_c * this, bool8 onLeft) */

int32 __thiscall Interior_c::Shop_PlaceCounter(Interior_c *this,bool8 onLeft)

{
  uint uVar1;
  Furniture_c *pFurn;
  Furniture_c *pFurn_00;
  int iVar2;
  int iVar3;
  int32 iStack_48;
  int local_44;
  
                    /* Unresolved local var: Furniture_c * pCheckout@[???]
                       Unresolved local var: Furniture_c * pBasket@[???]
                       Unresolved local var: int32 dir@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???] */
  pFurn = FurnitureManager_c::GetFurniture(&g_furnitureMan,0,0xc,-1,this->m_box->m_status);
  pFurn_00 = FurnitureManager_c::GetFurniture(&g_furnitureMan,0,0xd,-1,this->m_box->m_status);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 4.0);
  iVar3 = (int)this->m_box->m_door;
  if (onLeft == '\0') {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 currX@[???] */
    PlaceFurniture(this,pFurn,iVar3 + 2,1,0.0,1,0,&local_44,&iStack_48,'\0');
    SetTilesStatus(this,iVar3 + 2,0,local_44 + 1,1,2,'\0');
    PlaceFurniture(this,pFurn_00,this->m_box->m_door + -2,0,0.0,1,iVar2,&local_44,&iStack_48,'\x01')
    ;
    iVar2 = 4;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 currX@[???] */
    PlaceFurniture(this,pFurn,iVar3 + -5,1,0.0,1,0,&local_44,&iStack_48,'\0');
    SetTilesStatus(this,iVar3 + -6,0,local_44 + 1,1,2,'\0');
    PlaceFurniture(this,pFurn_00,this->m_box->m_door + 1,0,0.0,1,iVar2,&local_44,&iStack_48,'\x01');
    iVar2 = -3;
  }
  return iVar2 + iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6369ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6369ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6369bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6369bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6369d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000065, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 5 | `0x6369d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6369d0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6369d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6369d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6369e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6369e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6369f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000006d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 12 | `0x6369f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6369f0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6369f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 15 | `0x6369f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6369fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6369fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x636a08` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 19 | `0x636a0c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x636a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x636a10` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 22 | `0x636a14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 23 | `0x636a18` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 24 | `0x636a18` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 25 | `0x636a1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x636a1c` | **CBRANCH** | `` | `(ram, 0x636ab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x636a1c` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x636a20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 29 | `0x636a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x636a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x636a4c` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 32 | `0x636a4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x636a54` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 34 | `0x636a60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x636a70` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 36 | `0x636a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x636a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x636a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x636a84` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x636a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x636a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x636a94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x636a94` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x636aa4` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 45 | `0x636aa8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 46 | `0x636aac` | **BRANCH** | `` | `(ram, 0x636b40, 1)` | Unconditional jump to target address |
| 47 | `0x636ab0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer addition |
| 48 | `0x636ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x636ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x636ae0` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 51 | `0x636ae0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x636af4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x636b04` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 54 | `0x636b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x636b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x636b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x636b18` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x636b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x636b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x636b28` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 61 | `0x636b28` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 62 | `0x636b38` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 63 | `0x636b3c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 64 | `0x636b40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Integer addition |
| 65 | `0x636b40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x636b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x636b5c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x40c0, 4) | ? | — | 104 | 725 | 621 |
| onLeft | (register, 0x4008, 1) | ? | — | 102 | 102 | 0 |
| iVar2 | (register, 0x4040, 4) | ? | — | 210 | 740 | 530 |
| iVar2 | (register, 0x4040, 4) | ? | — | 739 | 740 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 740 | 741 | 1 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 100 | 347 | 247 |
| pFurn_00 | (register, 0x4000, 8) | ? | — | 70 | 347 | 277 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 775 | 775 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 775 | 776 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 776 | 777 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 777 | 781 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 149 | 781 | 632 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 299 | 778 | 479 |
| pFurn | (register, 0x4000, 8) | ? | — | 55 | 289 | 234 |
| uVar1 | (register, 0x4000, 4) | ? | — | 73 | 83 | 10 |
| this | (register, 0x4000, 8) | ? | — | 138 | 881 | 743 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| onLeft | typedef bool8 uchar | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x636b40 | INT_ADD@0x636b40 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63698c | — |
| block_1 | BlockNode | B1 | 0x636ab0 | — |
| block_2 | BlockNode | B2 | 0x636a20 | — |
| block_3 | BlockNode | B3 | 0x636b40 | — |
| stmt_0 | StmtNode | load | 0x6369ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6369ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6369bc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6369bc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6369d0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000065, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x6369d0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6369d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6369d4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6369d4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6369e4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6369e4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6369f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000006d, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x6369f0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6369f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6369f8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6369f8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6369fc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6369fc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x636a08 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | load | 0x636a0c | 19 |
| expr_39 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x636a0c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x636a10 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x636a14 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x636a18 | 23 |
| expr_47 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x636a18 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 4) (unique, 0x170900, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x636a1c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x636a1c | 26 |
| expr_53 | ExprNode | None (ram, 0x636ab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x636a1c | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x636a20 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x636a30 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x636a34 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x636a4c | 31 |
| expr_63 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_64 | StmtNode | assignment | 0x636a4c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x636a54 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x636a60 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | call | 0x636a70 | 35 |
| expr_71 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_72 | StmtNode | load | 0x636a74 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x636a74 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x636a80 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_78 | StmtNode | load | 0x636a84 | 39 |
| expr_79 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x636a84 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x636a88 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x636a94 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x636a94 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_88 | StmtNode | call | 0x636aa4 | 44 |
| expr_89 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_90 | StmtNode | assignment | 0x636aa8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x636aac | 46 |
| expr_93 | ExprNode | None (ram, 0x636b40, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x636ab0 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x636ac0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x636ac4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x636ae0 | 50 |
| expr_101 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_102 | StmtNode | assignment | 0x636ae0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x121, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x636af4 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | call | 0x636b04 | 53 |
| expr_107 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_108 | StmtNode | load | 0x636b08 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x636b08 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x636b14 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_114 | StmtNode | load | 0x636b18 | 57 |
| expr_115 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x636b18 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x636b1c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x636b28 | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x636b28 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_124 | StmtNode | call | 0x636b38 | 62 |
| expr_125 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_126 | StmtNode | assignment | 0x636b3c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x636b40 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x40c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x636b40 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | return | 0x636b5c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x636b5c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6369ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6369ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6369bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6369bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 4 | 0x6369d0 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000065, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000065, 8), (const, 0x0, 4), (cons... | inferred |
| 5 | 0x6369d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x37, 4) | inferred |
| 6 | 0x6369d0 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 7 | 0x6369d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6369d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6369e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6369e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 11 | 0x6369f0 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000006d, 8), (const, 0x0, 4), (const, 0xd, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000006d, 8), (const, 0x0, 4), (cons... | inferred |
| 12 | 0x6369f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x46, 4) | inferred |
| 13 | 0x6369f0 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 14 | 0x6369f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 15 | 0x6369f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x49, 4) | inferred |
| 16 | 0x6369fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6369fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x636a08 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 19 | 0x636a0c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x636a0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 21 | 0x636a10 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 22 | 0x636a14 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 23 | 0x636a18 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 24 | 0x636a18 | (register, 0x40a8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a8, 4) | (unique, 0x170900, 4) | inferred |
| 25 | 0x636a1c | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 26 | 0x636a1c | if ((unique, 0x31500, 1)) goto (ram, 0x636ab0, 1) |  | (ram, 0x636ab0, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x636a1c | (register, 0x40c0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40c0, 4) | (unique, 0x4ab00, 1) | inferred |
| 28 | 0x636a20 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xfffffffb, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xfffffffb, 4) | exact |
| 29 | 0x636a30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 30 | 0x636a34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 31 | 0x636a4c | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 32 | 0x636a4c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4) | inferred |
| 33 | 0x636a54 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xfffffffa, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xfffffffa, 4) | exact |
| 34 | 0x636a60 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffbc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | exact |
| 35 | 0x636a70 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 36 | 0x636a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x636a74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 38 | 0x636a80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 39 | 0x636a84 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x636a84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 41 | 0x636a88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 42 | 0x636a94 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 43 | 0x636a94 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 44 | 0x636aa4 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x40a8, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 45 | 0x636aa8 | (register, 0x4040, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4040, 4) | (const, 0xfffffffd, 4) | inferred |
| 46 | 0x636aac | branch((ram, 0x636b40, 1)) |  | (ram, 0x636b40, 1) | inferred |
| 47 | 0x636ab0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 48 | 0x636ac0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 49 | 0x636ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 50 | 0x636ae0 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 51 | 0x636ae0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x121, 4) | inferred |
| 52 | 0x636af4 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffbc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | exact |
| 53 | 0x636b04 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 54 | 0x636b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x636b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x636b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 57 | 0x636b18 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x636b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 59 | 0x636b1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 60 | 0x636b28 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xfffffffe, 4) | exact |
| 61 | 0x636b28 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 62 | 0x636b38 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x40a8, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 63 | 0x636b3c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 64 | 0x636b40 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x40c0, 4) | exact |
| 65 | 0x636b40 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 66 | 0x636b5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x636b5c | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63698c\n0x636a1c"]
    BB1["Block 1\n0x636ab0\n0x636b3c"]
    BB2["Block 2\n0x636a20\n0x636aac"]
    BB3["Block 3\n0x636b40\n0x636b5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63698c | 0x636a1c | 0 | 2 |
| 1 | 0x636ab0 | 0x636b3c | 1 | 1 |
| 2 | 0x636a20 | 0x636aac | 1 | 1 |
| 3 | 0x636b40 | 0x636b5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63698c\n0x636a1f"]
    BB1["Block 1\n0x636a20\n0x636aaf"]
    BB2["Block 2\n0x636ab0\n0x636b3f"]
    BB3["Block 3\n0x636b40\n0x636b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63698c | 0x636a1f | 37 |
| 1 | 0x636a20 | 0x636aaf | 36 |
| 2 | 0x636ab0 | 0x636b3f | 36 |
| 3 | 0x636b40 | 0x636b5f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | onLeft | typedef bool8 uchar |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Shop_PlaceCounter["Shop_PlaceCounter"]
    Shop_PlaceFixedUnits_caller["Shop_PlaceFixedUnits"]
    Shop_PlaceFixedUnits_caller --> Shop_PlaceCounter
    GetFurniture_callee["GetFurniture"]
    Shop_PlaceCounter -->|"call"| GetFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Shop_PlaceCounter -->|"call"| GetFurniture_callee
    rand_callee["rand"]
    Shop_PlaceCounter -->|"call"| rand_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_PlaceCounter -->|"call"| PlaceFurniture_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_PlaceCounter -->|"call"| SetTilesStatus_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_PlaceCounter -->|"call"| PlaceFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_PlaceCounter -->|"call"| PlaceFurniture_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_PlaceCounter -->|"call"| SetTilesStatus_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_PlaceCounter -->|"call"| PlaceFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_PlaceFixedUnits` | `Interior_c` | `0x635d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6369d0` | No | Yes | GetFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6369f0` | No | Yes | GetFurniture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6369f8` | No | Yes | rand |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x636a4c` | No | Yes | PlaceFurniture |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x636a70` | No | Yes | SetTilesStatus |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x636aa4` | No | Yes | PlaceFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x636ae0` | No | Yes | PlaceFurniture |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x636b04` | No | Yes | SetTilesStatus |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x636b38` | No | Yes | PlaceFurniture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a938` | — | — | INDIRECTION | No | Yes |
| `0x8d8f18` | — | — | DATA | No | Yes |
| `0x635db0` | Interior_c::Shop_PlaceFixedUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

