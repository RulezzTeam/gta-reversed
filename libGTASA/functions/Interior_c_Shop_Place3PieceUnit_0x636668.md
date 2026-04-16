# Function: `Shop_Place3PieceUnit`

> **Qualified Name:** `Interior_c::Shop_Place3PieceUnit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x636668` |
| **Signature** | `bool8 Shop_Place3PieceUnit(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 len)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x636668` .. `0x63688b` |

## Function Metadata

**Comment:**

InteriorShop.cpp:82
DWARF DIE: b6e425
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Shop_Place3PieceUnit(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 len)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x636668
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 Shop_Place3PieceUnit(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char | char
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:82
   DWARF DIE: b6e425
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Shop_Place3PieceUnit(Interior_c * this, int32 type, int32 x,
   int32 y, int32 dir, int32 len) */

bool8 __thiscall
Interior_c::Shop_Place3PieceUnit(Interior_c *this,int32 type,int32 x,int32 y,int32 dir,int32 len)

{
  char cVar1;
  Furniture_c *pFurn;
  Furniture_c *pFurn_00;
  Furniture_c *pFurn_01;
  int iVar2;
  int16 refId;
  uint8 rating;
  int local_58;
  int local_54;
  
                    /* Unresolved local var: Furniture_c * pFurnL@[???]
                       Unresolved local var: Furniture_c * pFurnR@[???]
                       Unresolved local var: Furniture_c * pFurnM@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???] */
  if ((dir | 1U) == 3) {
    pFurn = FurnitureManager_c::GetFurniture
                      (&g_furnitureMan,(int)this->m_shopSubType,type + 1,-1,this->m_box->m_status);
    cVar1 = this->m_shopSubType;
    refId = pFurn->m_refId;
    rating = this->m_box->m_status;
    iVar2 = type;
  }
  else {
    pFurn = FurnitureManager_c::GetFurniture
                      (&g_furnitureMan,(int)this->m_shopSubType,type,-1,this->m_box->m_status);
    cVar1 = this->m_shopSubType;
    refId = pFurn->m_refId;
    rating = this->m_box->m_status;
    iVar2 = type + 1;
  }
  pFurn_00 = FurnitureManager_c::GetFurniture(&g_furnitureMan,(int)cVar1,iVar2,refId,rating);
  pFurn_01 = FurnitureManager_c::GetFurniture
                       (&g_furnitureMan,(int)this->m_shopSubType,type + 2,pFurn->m_refId,
                        this->m_box->m_status);
  PlaceFurniture(this,pFurn,x,y,0.0,1,dir,&local_54,&local_58,'\0');
  if ((dir | 2U) == 2) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    x = local_54 + x;
    if (2 < len) {
      iVar2 = len + -2;
      do {
        PlaceFurniture(this,pFurn_01,x,y,0.0,1,dir,&local_54,&local_58,'\0');
        iVar2 = iVar2 + -1;
        x = local_54 + x;
      } while (iVar2 != 0);
    }
  }
  else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    y = local_58 + y;
    if (2 < len) {
      iVar2 = len + -2;
      do {
        PlaceFurniture(this,pFurn_01,x,y,0.0,1,dir,&local_54,&local_58,'\0');
        iVar2 = iVar2 + -1;
        y = local_58 + y;
      } while (iVar2 != 0);
    }
  }
  PlaceFurniture(this,pFurn_00,x,y,0.0,1,dir,&local_54,&local_58,'\0');
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63668c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x63668c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x63668c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x838, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x636694` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Bitwise OR |
| 4 | `0x6366a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x6366ac` | **CBRANCH** | `` | `(ram, 0x6366f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6366b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6366b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6366b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x6366c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6366c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6366d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000072, 8), (register, 0x4040, 4), (...` | Direct function call |
| 12 | `0x6366d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6366d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6366d0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6366d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6366d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6366dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6366dc` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6366dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x838, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6366e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x6366e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6366e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6366e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6366f0` | **BRANCH** | `` | `(ram, 0x636734, 1)` | Unconditional jump to target address |
| 25 | `0x6366f0` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 26 | `0x6366f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6366f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x636704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x636704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x636714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000007a, 8), (register, 0x4040, 4), (...` | Direct function call |
| 31 | `0x636714` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x636714` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x636714` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x636718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x636718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x636720` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x636720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x838, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x636724` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x636724` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x636728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x636728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63672c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x636734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000008a, 8), (register, 0x4008, 4), (...` | Direct function call |
| 44 | `0x636734` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x636734` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x636734` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x636734` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000015a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x636734` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x636734` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x636734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x636734` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x636734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x636734` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x636738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x636738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x636744` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x636744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x838, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x636748` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x636748` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63674c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x63674c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x636754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer addition |
| 63 | `0x636758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000082, 8), (register, 0x4008, 4), (...` | Direct function call |
| 64 | `0x636758` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 65 | `0x636758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x636758` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x636758` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x636768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63676c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x636784` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Bitwise OR |
| 71 | `0x63678c` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 72 | `0x63678c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x63678c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x636790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 75 | `0x636794` | **CBRANCH** | `` | `(ram, 0x6367ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6367a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x4010, 4)` | Integer addition |
| 77 | `0x6367a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x4028, 4)` | Signed integer less-than (<) |
| 78 | `0x6367a4` | **CBRANCH** | `` | `(ram, 0x63683c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6367a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 80 | `0x6367ac` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6367ac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6367ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6367b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6367b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6367d4` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 86 | `0x6367d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6367dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x6367e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x40b0, 4)` | Integer addition |
| 89 | `0x6367e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x6367e4` | **CBRANCH** | `` | `(ram, 0x6367ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6367f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x4018, 4)` | Integer addition |
| 92 | `0x6367f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x4028, 4)` | Signed integer less-than (<) |
| 93 | `0x6367f8` | **CBRANCH** | `` | `(ram, 0x63683c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6367fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 95 | `0x636800` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x636800` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x636800` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x636808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x63680c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x636828` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 101 | `0x636828` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x636830` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x636834` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x40a8, 4)` | Integer addition |
| 104 | `0x636838` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x636838` | **CBRANCH** | `` | `(ram, 0x636800, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x63683c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4018, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x63683c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x23d00, 4), (register, 0x4010, 4), (register, 0x4010, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x636844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x636848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x636864` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 111 | `0x636888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x636888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 160 | 1162 | 1002 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 998 | 999 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 999 | 1009 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 998 | 1009 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1000 | 1001 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1000 | 1009 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1001 | 1002 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 334 | 1008 | 674 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1003 | 1008 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 382 | 1008 | 626 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1010 | 1011 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1011 | 1021 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1010 | 1021 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1012 | 1013 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1012 | 1021 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1013 | 1014 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 189 | 1018 | 829 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1016 | 1018 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 237 | 1018 | 781 |
| x | (unique, 0x23d00, 4) | ? | — | 189 | 968 | 779 |
| x | (unique, 0x23d00, 4) | ? | — | 237 | 968 | 731 |
| x | (register, 0x4010, 4) | ? | — | 160 | 963 | 803 |
| x | (register, 0x40b0, 4) | ? | — | 228 | 968 | 740 |
| x | (register, 0x40b0, 4) | ? | — | 275 | 963 | 688 |
| type | (register, 0x4008, 4) | ? | — | 69 | 1173 | 1104 |
| dir | (register, 0x4020, 4) | ? | — | 45 | 373 | 328 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 921 | 973 | 52 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 89 | 973 | 884 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 408 | 973 | 565 |
| y | (unique, 0x23d00, 4) | ? | — | 334 | 959 | 625 |
| y | (unique, 0x23d00, 4) | ? | — | 382 | 959 | 577 |
| y | (register, 0x4018, 4) | ? | — | 160 | 954 | 794 |
| y | (register, 0x40a8, 4) | ? | — | 373 | 959 | 586 |
| y | (register, 0x40a8, 4) | ? | — | 275 | 954 | 679 |
| pFurn | (register, 0x4000, 8) | ? | — | 84 | 1153 | 1069 |
| pFurn | (register, 0x4000, 8) | ? | — | 403 | 1159 | 756 |
| pFurn | (register, 0x40d0, 8) | ? | — | 160 | 1163 | 1003 |
| len | (register, 0x4028, 4) | ? | — | 193 | 340 | 147 |
| pFurn_00 | (register, 0x4000, 8) | ? | — | 101 | 275 | 174 |
| pFurn_01 | (register, 0x4000, 8) | ? | — | 125 | 373 | 248 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 419 | 916 | 497 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 340 | 946 | 606 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 377 | 946 | 569 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 195 | 937 | 742 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 232 | 937 | 705 |
| iVar2 | (unique, 0x1000015a, 4) | ? | — | 916 | 1173 | 257 |
| iVar2 | (register, 0x4010, 4) | ? | — | 101 | 916 | 815 |
| iVar2 | (register, 0x40c0, 4) | ? | — | 377 | 946 | 569 |
| iVar2 | (register, 0x40c0, 4) | ? | — | 232 | 937 | 705 |
| refId | (unique, 0x4a500, 2) | ? | — | 92 | 910 | 818 |
| refId | (unique, 0x4a500, 2) | ? | — | 411 | 910 | 499 |
| refId | (register, 0x4018, 2) | ? | — | 101 | 910 | 809 |
| rating | (unique, 0x4a100, 1) | ? | — | 95 | 913 | 818 |
| rating | (unique, 0x4a100, 1) | ? | — | 414 | 913 | 499 |
| rating | (register, 0x4020, 1) | ? | — | 101 | 913 | 812 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| x | typedef int32 sdword | 5 |
| type | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| y | typedef int32 sdword | 5 |
| len | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x636734 | INDIRECT@0x636734 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x636800 | INDIRECT@0x636828 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x636734 | INDIRECT@0x636734 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x6367ac | INDIRECT@0x6367d4 |
| x | (register, 0x40b0, 4) | 0x6367ac | CALL@0x6367d4, INT_ADD@0x6367e0 |
| x | (register, 0x40b0, 4) | 0x63683c | CALL@0x636864 |
| cVar1 | (unique, 0x4ab00, 1) | 0x636734 | INT_SEXT@0x6366dc |
| y | (register, 0x40a8, 4) | 0x636800 | CALL@0x636828, INT_ADD@0x636834 |
| y | (register, 0x40a8, 4) | 0x63683c | CALL@0x636864 |
| pFurn | (register, 0x40d0, 8) | 0x636734 | PTRSUB@0x636748, CALL@0x63678c |
| iVar2 | (register, 0x4010, 4) | 0x636734 | CALL@0x636734 |
| iVar2 | (register, 0x40c0, 4) | 0x636800 | INT_ADD@0x636830 |
| iVar2 | (register, 0x40c0, 4) | 0x6367ac | INT_ADD@0x6367dc |
| refId | (register, 0x4018, 2) | 0x636734 | CALL@0x636734 |
| rating | (register, 0x4020, 1) | 0x636734 | CALL@0x636734 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 152

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x636668 | — |
| block_1 | BlockNode | B1 | 0x6366f4 | — |
| block_2 | BlockNode | B2 | 0x6366b0 | — |
| block_3 | BlockNode | B3 | 0x636734 | — |
| block_4 | BlockNode | B4 | 0x6367ec | — |
| block_5 | BlockNode | B5 | 0x6367fc | — |
| block_6 | BlockNode | B6 | 0x636800 | — |
| block_7 | BlockNode | B7 | 0x636798 | — |
| block_8 | BlockNode | B8 | 0x6367a8 | — |
| block_9 | BlockNode | B9 | 0x6367ac | — |
| block_10 | BlockNode | B10 | 0x63683c | — |
| stmt_0 | StmtNode | load | 0x63668c | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63668c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x63668c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x838, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x636694 | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6366a4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6366ac | 5 |
| expr_11 | ExprNode | None (ram, 0x6366f4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6366b0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6366b0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6366b8 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6366c0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6366c0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6366d0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000072, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x6366d0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6366d0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6366d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6366d4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6366d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6366dc | 17 |
| expr_35 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6366dc | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6366dc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x838, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6366e0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6366e0 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6366e4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6366e4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6366f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x636734, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6366f0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015a, 4) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6366f4 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6366f4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x636704 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x636704 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_60 | StmtNode | call | 0x636714 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000007a, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x636714 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x193, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x636714 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x193, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x636714 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_68 | StmtNode | load | 0x636718 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x636718 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | load | 0x636720 | 36 |
| expr_73 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x636720 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x838, 8) | — | — |
| stmt_76 | StmtNode | load | 0x636724 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x636724 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_80 | StmtNode | load | 0x636728 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x636728 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63672c | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | call | 0x636734 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000008a, 8), (register,... | — | — |
| stmt_88 | StmtNode | assignment | 0x636734 | 44 |
| expr_89 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x636734 | 45 |
| expr_91 | ExprNode | (register, 0x4018, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x636734 | 46 |
| expr_93 | ExprNode | (register, 0x4020, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x636734 | 47 |
| expr_95 | ExprNode | (register, 0x4010, 4) (unique, 0x1000015a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x636734 | 48 |
| expr_97 | ExprNode | (unique, 0x4ab00, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x636734 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x636734 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x636734 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x636734 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x636734 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_108 | StmtNode | load | 0x636738 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x636738 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | load | 0x636744 | 56 |
| expr_113 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x636744 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x838, 8) | — | — |
| stmt_116 | StmtNode | load | 0x636748 | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x636748 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d0, 8), (const, 0x12, 8) | — | — |
| stmt_120 | StmtNode | load | 0x63674c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63674c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x636754 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | call | 0x636758 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000082, 8), (register,... | — | — |
| stmt_128 | StmtNode | assignment | 0x636758 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x636758 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x636758 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x636758 | 67 |
| expr_135 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x636768 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63676c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x636784 | 70 |
| expr_141 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | call | 0x63678c | 71 |
| expr_143 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (regis... | — | — |
| stmt_144 | StmtNode | assignment | 0x63678c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63678c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x636790 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x636794 | 75 |
| expr_151 | ExprNode | None (ram, 0x6367ec, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6367a0 | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffac, 4), (register, 0x4010, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6367a4 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (register, 0x4028, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6367a4 | 78 |
| expr_157 | ExprNode | None (ram, 0x63683c, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6367a8 | 79 |
| expr_159 | ExprNode | (unique, 0x78c00, 4) (register, 0x4028, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6367ac | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6367ac | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6367ac | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x6367b4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6367b8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6367d4 | 85 |
| expr_171 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_172 | StmtNode | assignment | 0x6367d4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6367dc | 87 |
| expr_175 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6367e0 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffac, 4), (register, 0x40b0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6367e4 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6367e4 | 90 |
| expr_181 | ExprNode | None (ram, 0x6367ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6367f4 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x4018, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6367f8 | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (register, 0x4028, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6367f8 | 93 |
| expr_187 | ExprNode | None (ram, 0x63683c, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6367fc | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (register, 0x4028, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x636800 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x636800 | 96 |
| expr_193 | ExprNode | (register, 0x40a8, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x636800 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x636808 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63680c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x636828 | 100 |
| expr_201 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_202 | StmtNode | assignment | 0x636828 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x175, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x636830 | 102 |
| expr_205 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x636834 | 103 |
| expr_207 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x40a8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x636838 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x636838 | 105 |
| expr_211 | ExprNode | None (ram, 0x636800, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x63683c | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 4) (register, 0x4018, 4), (unique, 0x23d00, 4), (unique, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x63683c | 107 |
| expr_215 | ExprNode | (register, 0x40b0, 4) (unique, 0x23d00, 4), (register, 0x4010, 4), (register,... | — | — |
| stmt_216 | StmtNode | assignment | 0x636844 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x636848 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x636864 | 110 |
| expr_221 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_222 | StmtNode | return | 0x636888 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x636888 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63668c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x63668c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 2 | 0x63668c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x838, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x838, 8) | inferred |
| 3 | 0x636694 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6366a4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x6366ac | if ((register, 0x108, 1)) goto (ram, 0x6366f4, 1) |  | (ram, 0x6366f4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6366b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6366b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6366b8 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 9 | 0x6366c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6366c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 11 | 0x6366d0 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000072, 8), (register, 0x4040, 4), (unique, 0x22f00, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000072, 8), (register, 0x4040, 4),... | inferred |
| 12 | 0x6366d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | inferred |
| 13 | 0x6366d0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | inferred |
| 14 | 0x6366d0 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 15 | 0x6366d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6366d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x6366dc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6366dc | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x6366dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x838, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x838, 8) | inferred |
| 20 | 0x6366e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x6366e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 22 | 0x6366e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6366e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 24 | 0x6366f0 | branch((ram, 0x636734, 1)) |  | (ram, 0x636734, 1) | inferred |
| 25 | 0x6366f0 | (unique, 0x1000015a, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000015a, 4) | (register, 0x4008, 4) | inferred |
| 26 | 0x6366f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6366f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x636704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x636704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 30 | 0x636714 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000007a, 8), (register, 0x4040, 4), (register, 0x4008, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000007a, 8), (register, 0x4040, 4),... | inferred |
| 31 | 0x636714 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x193, 4) | inferred |
| 32 | 0x636714 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x193, 4) | inferred |
| 33 | 0x636714 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 34 | 0x636718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x636718 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x636720 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x636720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x838, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x838, 8) | inferred |
| 38 | 0x636724 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x636724 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 40 | 0x636728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x636728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 42 | 0x63672c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 43 | 0x636734 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000008a, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 2), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000008a, 8), (register, 0x4008, 4),... | inferred |
| 44 | 0x636734 | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x636734 | (register, 0x4018, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4018, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 46 | 0x636734 | (register, 0x4020, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4020, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 47 | 0x636734 | (register, 0x4010, 4) = phi((unique, 0x1000015a, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (unique, 0x1000015a, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x636734 | (unique, 0x4ab00, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4ab00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 49 | 0x636734 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | inferred |
| 50 | 0x636734 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 51 | 0x636734 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x65, 4) | inferred |
| 52 | 0x636734 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 53 | 0x636734 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 54 | 0x636738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x636738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x636744 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x636744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x838, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x838, 8) | inferred |
| 58 | 0x636748 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x636748 | (unique, 0xbe00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0x12, 8) | inferred |
| 60 | 0x63674c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x63674c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 62 | 0x636754 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | exact |
| 63 | 0x636758 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000082, 8), (register, 0x4008, 4), (unique, 0x22f00, 4), (unique, 0x4a500, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000082, 8), (register, 0x4008, 4),... | inferred |
| 64 | 0x636758 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 65 | 0x636758 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4) | inferred |
| 66 | 0x636758 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7d, 4) | inferred |
| 67 | 0x636758 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 68 | 0x636768 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 69 | 0x63676c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 70 | 0x636784 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 71 | 0x63678c | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4010, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 72 | 0x63678c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4) | inferred |
| 73 | 0x63678c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa0, 4) | inferred |
| 74 | 0x636790 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 75 | 0x636794 | if ((register, 0x108, 1)) goto (ram, 0x6367ec, 1) |  | (ram, 0x6367ec, 1), (register, 0x108, 1) | inferred |
| 76 | 0x6367a0 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffac, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x4010, 4) | exact |
| 77 | 0x6367a4 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x4028, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x4028, 4) | inferred |
| 78 | 0x6367a4 | if ((unique, 0x2400, 1)) goto (ram, 0x63683c, 1) |  | (ram, 0x63683c, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x6367a8 | (unique, 0x78c00, 4) = (register, 0x4028, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0xfffffffe, 4) | exact |
| 80 | 0x6367ac | (register, 0x40c0, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 81 | 0x6367ac | (register, 0x40b0, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 82 | 0x6367ac | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 83 | 0x6367b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 84 | 0x6367b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 85 | 0x6367d4 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 86 | 0x6367d4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe4, 4) | inferred |
| 87 | 0x6367dc | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 88 | 0x6367e0 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffac, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffac, 4), (register, 0x40b0, 4) | exact |
| 89 | 0x6367e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x6367e4 | if ((unique, 0x31300, 1)) goto (ram, 0x6367ac, 1) |  | (ram, 0x6367ac, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x6367f4 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffa8, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x4018, 4) | exact |
| 92 | 0x6367f8 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x4028, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x4028, 4) | inferred |
| 93 | 0x6367f8 | if ((unique, 0x2400, 1)) goto (ram, 0x63683c, 1) |  | (ram, 0x63683c, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x6367fc | (unique, 0x78c00, 4) = (register, 0x4028, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0xfffffffe, 4) | exact |
| 95 | 0x636800 | (register, 0x40c0, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 96 | 0x636800 | (register, 0x40a8, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 97 | 0x636800 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 98 | 0x636808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 99 | 0x63680c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 100 | 0x636828 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4), (register, 0x40a8, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 101 | 0x636828 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x175, 4) | inferred |
| 102 | 0x636830 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 103 | 0x636834 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffa8, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x40a8, 4) | exact |
| 104 | 0x636838 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x636838 | if ((unique, 0x31300, 1)) goto (ram, 0x636800, 1) |  | (ram, 0x636800, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x63683c | (register, 0x40a8, 4) = phi((register, 0x4018, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4018, 4)) | (register, 0x40a8, 4) | (register, 0x4018, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), ... | inferred |
| 107 | 0x63683c | (register, 0x40b0, 4) = phi((unique, 0x23d00, 4), (register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (unique, 0x23d00, 4), (register, 0x4010, 4), (register, 0x4010, 4),... | inferred |
| 108 | 0x636844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 109 | 0x636848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 110 | 0x636864 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (register, 0x40a8, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 111 | 0x636888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x636888 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x636668\n0x6366ac"]
    BB1["Block 1\n0x6366f4\n0x636730"]
    BB2["Block 2\n0x6366b0\n0x6366f0"]
    BB3["Block 3\n0x636734\n0x636794"]
    BB4["Block 4\n0x6367ec\n0x6367f8"]
    BB5["Block 5\n0x6367fc\n0x6367fc"]
    BB6["Block 6\n0x636800\n0x636838"]
    BB7["Block 7\n0x636798\n0x6367a4"]
    BB8["Block 8\n0x6367a8\n0x6367a8"]
    BB9["Block 9\n0x6367ac\n0x6367e4"]
    BB10["Block 10\n0x63683c\n0x636888"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x636668 | 0x6366ac | 0 | 2 |
| 1 | 0x6366f4 | 0x636730 | 1 | 1 |
| 2 | 0x6366b0 | 0x6366f0 | 1 | 1 |
| 3 | 0x636734 | 0x636794 | 2 | 2 |
| 4 | 0x6367ec | 0x6367f8 | 1 | 2 |
| 5 | 0x6367fc | 0x6367fc | 1 | 1 |
| 6 | 0x636800 | 0x636838 | 2 | 2 |
| 7 | 0x636798 | 0x6367a4 | 1 | 2 |
| 8 | 0x6367a8 | 0x6367a8 | 1 | 1 |
| 9 | 0x6367ac | 0x6367e4 | 2 | 2 |
| 10 | 0x63683c | 0x636888 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x636668\n0x6366af"]
    BB1["Block 1\n0x6366b0\n0x6366f3"]
    BB2["Block 2\n0x6366f4\n0x636733"]
    BB3["Block 3\n0x636734\n0x636797"]
    BB4["Block 4\n0x636798\n0x6367a7"]
    BB5["Block 5\n0x6367a8\n0x6367ab"]
    BB6["Block 6\n0x6367ac\n0x6367e7"]
    BB7["Block 7\n0x6367e8\n0x6367eb"]
    BB8["Block 8\n0x6367ec\n0x6367fb"]
    BB9["Block 9\n0x6367fc\n0x6367ff"]
    BB10["Block 10\n0x636800\n0x63683b"]
    BB11["Block 11\n0x63683c\n0x63688b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x636668 | 0x6366af | 18 |
| 1 | 0x6366b0 | 0x6366f3 | 17 |
| 2 | 0x6366f4 | 0x636733 | 16 |
| 3 | 0x636734 | 0x636797 | 25 |
| 4 | 0x636798 | 0x6367a7 | 4 |
| 5 | 0x6367a8 | 0x6367ab | 1 |
| 6 | 0x6367ac | 0x6367e7 | 15 |
| 7 | 0x6367e8 | 0x6367eb | 1 |
| 8 | 0x6367ec | 0x6367fb | 4 |
| 9 | 0x6367fc | 0x6367ff | 1 |
| 10 | 0x636800 | 0x63683b | 15 |
| 11 | 0x63683c | 0x63688b | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | x | typedef int32 sdword |
| parameter | type | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | y | typedef int32 sdword |
| parameter | len | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Shop_Place3PieceUnit["Shop_Place3PieceUnit"]
    Shop_PlaceEdgeUnits_caller["Shop_PlaceEdgeUnits"]
    Shop_PlaceEdgeUnits_caller --> Shop_Place3PieceUnit
    GetFurniture_callee["GetFurniture"]
    Shop_Place3PieceUnit -->|"call"| GetFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Shop_Place3PieceUnit -->|"call"| GetFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Shop_Place3PieceUnit -->|"call"| GetFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Shop_Place3PieceUnit -->|"call"| GetFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_Place3PieceUnit -->|"call"| PlaceFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_Place3PieceUnit -->|"call"| PlaceFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_Place3PieceUnit -->|"call"| PlaceFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Shop_Place3PieceUnit -->|"call"| PlaceFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6366d0` | No | Yes | GetFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x636714` | No | Yes | GetFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x636734` | No | Yes | GetFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x636758` | No | Yes | GetFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x63678c` | No | Yes | PlaceFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x6367d4` | No | Yes | PlaceFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x636828` | No | Yes | PlaceFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x636864` | No | Yes | PlaceFurniture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a928` | — | — | INDIRECTION | No | Yes |
| `0x8d8ec0` | — | — | DATA | No | Yes |
| `0x63695c` | Interior_c::Shop_PlaceEdgeUnits | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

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

