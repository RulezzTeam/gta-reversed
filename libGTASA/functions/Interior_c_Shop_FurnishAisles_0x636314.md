# Function: `Shop_FurnishAisles`

> **Qualified Name:** `Interior_c::Shop_FurnishAisles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x636314` |
| **Signature** | `void Shop_FurnishAisles(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x636314` .. `0x636663` |

## Function Metadata

**Comment:**

InteriorShop.cpp:471
DWARF DIE: b6e1e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shop_FurnishAisles(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x636314
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Shop_FurnishAisles(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddGotoPt @ 0x3196d0 | Interior_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Shop_PlaceEdgeUnits @ 0x63688c | Interior_c
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:471
   DWARF DIE: b6e1e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shop_FurnishAisles(Interior_c * this) */

void __thiscall Interior_c::Shop_FurnishAisles(Interior_c *this)

{
  byte bVar1;
  byte bVar2;
  int tileY;
  int d;
  uint uVar3;
  int32 iVar4;
  int iVar5;
  int32 type;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
                    /* Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 aisleSize@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 width@[???]
                       Unresolved local var: int32 height@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: int32 top@[???] */
  bVar1 = this->m_box->m_width;
  if (6 < bVar1) {
    bVar2 = this->m_box->m_depth;
    if (7 < bVar2) {
      iVar7 = 3;
      AddGotoPt(this,2,3,-0.5,-0.5);
      tileY = bVar2 - 3;
      AddGotoPt(this,2,tileY,-0.5,0.5);
      uVar6 = (uint)bVar1;
      if (6 < uVar6) {
        uVar9 = (uint)bVar2;
        iVar7 = 0;
        d = uVar9 - 7;
        do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 currY@[???]
                       Unresolved local var: int32 unitType@[???]
                       Begin: inline int32 Shop_GetRandomUnitType(Interior_c * this)
                       Unresolved local var: int32 unitId@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar3 = rand();
          iVar5 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0);
          if (iVar5 < 0x33) {
            if (iVar5 < 0x1a) {
              type = 6;
              if (iVar5 < 0xb) {
                type = 9;
              }
            }
            else {
              type = 3;
            }
          }
          else {
            type = 0;
          }
          switch(iVar7 % 4) {
          case 0:
            if (iVar7 != bVar1 - 7 && 7 < uVar9) {
              iVar5 = 4;
              iVar8 = d;
              do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 j@[???] */
                iVar4 = Shop_PlaceEdgeUnits(this,type,iVar7 + 3,iVar5,3);
                iVar8 = iVar8 + -1;
                iVar5 = iVar4 + iVar5;
              } while (iVar8 != 0);
            }
            break;
          case 1:
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int32 j@[???] */
            if (7 < uVar9) {
              iVar5 = 4;
              iVar8 = d;
              do {
                iVar4 = Shop_PlaceEdgeUnits(this,type,iVar7 + 3,iVar5,1);
                iVar8 = iVar8 + -1;
                iVar5 = iVar4 + iVar5;
              } while (iVar8 != 0);
            }
            break;
          case 2:
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int32 j@[???] */
            if (7 < uVar9) {
              iVar5 = 0;
              do {
                    /* Begin: inline void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32
                       tileY, int32 dir) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                if ((1 < Shop_AddShelfInfo::lastPlacement) &&
                   (uVar3 = rand(), 0x3c < (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0)))
                {
                  AddInteriorInfo(this,8,(float)(iVar7 + 3),(float)(iVar5 + 4),3,(CEntity *)0x0);
                  Shop_AddShelfInfo::lastPlacement = 0;
                }
                iVar5 = iVar5 + 1;
                Shop_AddShelfInfo::lastPlacement = Shop_AddShelfInfo::lastPlacement + 1;
              } while (d != iVar5);
            }
            break;
          case 3:
            iVar5 = iVar7 + 3;
            SetTilesStatus(this,iVar5,4,1,d,3,'\0');
            AddGotoPt(this,iVar5,3,-0.5,-0.5);
            AddGotoPt(this,iVar5,tileY,-0.5,0.5);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != uVar6 - 6);
        iVar7 = uVar6 - 3;
      }
      AddGotoPt(this,iVar7,3,0.5,-0.5);
      AddGotoPt(this,iVar7,tileY,0.5,0.5);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x636344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x636344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x636348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x636348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63634c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 5 | `0x63634c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x40a0, 4), (const, 0x7, 4)` | Integer subtraction |
| 6 | `0x63634c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x636354` | **CBRANCH** | `` | `(ram, 0x636638, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x636358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x636358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63635c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 11 | `0x63635c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x636360` | **CBRANCH** | `` | `(ram, 0x636638, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x63637c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 14 | `0x636380` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 15 | `0x636380` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x636384` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x3, 4)` | Integer subtraction |
| 17 | `0x63639c` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 18 | `0x63639c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6363a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 20 | `0x6363a0` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6363a4` | **CBRANCH** | `` | `(ram, 0x6365dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6363b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 23 | `0x6363b8` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6363c0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x6363c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x6, 4)` | Integer subtraction |
| 26 | `0x6363cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x7, 4)` | Integer subtraction |
| 27 | `0x6363ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 28 | `0x6363ec` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6363ec` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6363ec` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6363f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x6363f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 33 | `0x6363f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 34 | `0x6363fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 35 | `0x636400` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x636408` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 37 | `0x636408` | **CBRANCH** | `` | `(ram, 0x636414, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x63640c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x636410` | **BRANCH** | `` | `(ram, 0x636434, 1)` | Unconditional jump to target address |
| 40 | `0x636418` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 41 | `0x636418` | **CBRANCH** | `` | `(ram, 0x636424, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x63641c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 43 | `0x636420` | **BRANCH** | `` | `(ram, 0x636434, 1)` | Unconditional jump to target address |
| 44 | `0x63642c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 45 | `0x636430` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 46 | `0x636430` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x636430` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 48 | `0x636434` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x636444` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x40e0, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 50 | `0x636458` | **BRANCHIND** | `` | `(unique, 0x79a00, 4)` | Indirect (computed) branch; target from register/memory |
| 51 | `0x636464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (unique, 0x7a800, 4)` | Integer inequality comparison (!=) |
| 52 | `0x636470` | **CBRANCH** | `` | `(ram, 0x6365c8, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 53 | `0x636470` | **BOOL_AND** | `(unique, 0x100000d0, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean AND |
| 54 | `0x636474` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x3, 4)` | Integer addition |
| 55 | `0x636478` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 56 | `0x63647c` | **COPY** | `(unique, 0x100000ef, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 57 | `0x636480` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x636480` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000ef, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x636480` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x636494` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (un...` | Direct function call |
| 61 | `0x636494` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x636498` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x63649c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4)` | Integer addition |
| 64 | `0x6364a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x6364a0` | **CBRANCH** | `` | `(ram, 0x636480, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6364ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 67 | `0x6364b0` | **CBRANCH** | `` | `(ram, 0x6365c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6364b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x3, 4)` | Integer addition |
| 69 | `0x6364b8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 70 | `0x6364bc` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 71 | `0x6364c0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6364c0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000f3, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6364c0` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6364d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (un...` | Direct function call |
| 75 | `0x6364d4` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6364d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 77 | `0x6364dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4)` | Integer addition |
| 78 | `0x6364e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x6364e0` | **CBRANCH** | `` | `(ram, 0x6364c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6364ec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 81 | `0x6364f0` | **CBRANCH** | `` | `(ram, 0x6365c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6364f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x3, 4)` | Integer addition |
| 83 | `0x6364fc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x636500` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 85 | `0x636504` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x636504` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x636508` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x989cd4, 4)` | Signed integer less-than (<) |
| 88 | `0x636508` | **CBRANCH** | `` | `(ram, 0x63655c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x63650c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 90 | `0x63650c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x636510` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 92 | `0x636514` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 93 | `0x636518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 94 | `0x63651c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 95 | `0x636520` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x636528` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 97 | `0x636528` | **CBRANCH** | `` | `(ram, 0x636558, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x63652c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x4, 4)` | Integer addition |
| 99 | `0x636530` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 100 | `0x636548` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (register...` | Direct function call |
| 101 | `0x636548` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x63654c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x636554` | **BRANCH** | `` | `(ram, 0x63655c, 1)` | Unconditional jump to target address |
| 104 | `0x63655c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x63655c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x636560` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x636564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 108 | `0x63656c` | **CBRANCH** | `` | `(ram, 0x636504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x636574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x3, 4)` | Integer addition |
| 110 | `0x636594` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 111 | `0x636594` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6365ac` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 113 | `0x6365ac` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6365c4` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 115 | `0x6365c4` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6365c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x6365c8` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6365cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Integer inequality comparison (!=) |
| 119 | `0x6365d0` | **CBRANCH** | `` | `(ram, 0x6363ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6365d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer subtraction |
| 121 | `0x6365dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6365dc` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6365f4` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 124 | `0x6365f4` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x636634` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (un...` | Direct function call |
| 126 | `0x636634` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x636634` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x636634` | **COPY** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4)` | Direct copy/assignment of a value |
| 129 | `0x636660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x636660` | **COPY** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SREM | Signed integer remainder / modulo |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x40b0, 4) | ? | — | 154 | 1530 | 1376 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 733 | 2281 | 1548 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 786 | 2278 | 1492 |
| iVar8 | (unique, 0x100000ef, 4) | ? | — | 2278 | 2742 | 464 |
| iVar8 | (unique, 0x100000f3, 4) | ? | — | 2281 | 2743 | 462 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 733 | 2281 | 1548 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 786 | 2278 | 1492 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 290 | 2170 | 1880 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 308 | 2160 | 1852 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 329 | 2160 | 1831 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 2159 | 2160 | 1 |
| iVar7 | (register, 0x40e0, 4) | ? | — | 257 | 2170 | 1913 |
| iVar7 | (register, 0x40e0, 4) | ? | — | 2169 | 2170 | 1 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 128 | 1509 | 1381 |
| type | (register, 0x4040, 4) | ? | — | 1410 | 2195 | 785 |
| type | (register, 0x4048, 4) | ? | — | 2195 | 2200 | 5 |
| type | (register, 0x40b0, 4) | ? | — | 732 | 2195 | 1463 |
| type | (register, 0x40b0, 4) | ? | — | 2194 | 2195 | 1 |
| type | (register, 0x40b0, 4) | ? | — | 2195 | 2197 | 2 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 522 | 563 | 41 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 674 | 2238 | 1564 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 738 | 2224 | 1486 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 791 | 2215 | 1424 |
| iVar5 | (register, 0x4040, 4) | ? | — | 215 | 444 | 229 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 645 | 2238 | 1593 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 2237 | 2238 | 1 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 732 | 2224 | 1492 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 2224 | 2227 | 3 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 785 | 2215 | 1430 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 2215 | 2218 | 3 |
| iVar4 | (register, 0x4000, 4) | ? | — | 732 | 738 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 785 | 791 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 197 | 198 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 609 | 610 | 1 |
| d | (unique, 0x78c00, 4) | ? | — | 170 | 2743 | 2573 |
| this | (register, 0x4000, 8) | ? | — | 110 | 2738 | 2628 |
| tileY | (unique, 0x78c00, 4) | ? | — | 111 | 563 | 452 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 76 | 1530 | 1454 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 58 | 1509 | 1451 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x40a8, 4) | 0x6364c0 | INT_ADD@0x6364d8 |
| iVar8 | (register, 0x40a8, 4) | 0x636480 | INT_ADD@0x636498 |
| iVar7 | (register, 0x40a8, 4) | 0x6365dc | CALL@0x6365f4, CALL@0x636634 |
| iVar7 | (register, 0x40e0, 4) | 0x6363ec | INT_SREM@0x636444, INT_ADD@0x636574, INT_ADD@0x6364f8, INT_ADD@0x6364b4, INT_NOTEQUAL@0... |
| type | (register, 0x40b0, 4) | 0x636434 | CALL@0x6364d4, CALL@0x636494 |
| iVar5 | (register, 0x40b0, 4) | 0x636504 | INT_ADD@0x63652c, INT_ADD@0x63655c |
| iVar5 | (register, 0x40c0, 4) | 0x6364c0 | CALL@0x6364d4, INT_ADD@0x6364dc |
| iVar5 | (register, 0x40c0, 4) | 0x636480 | CALL@0x636494, INT_ADD@0x63649c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 118

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x636314 | — |
| block_1 | BlockNode | B1 | 0x636358 | — |
| block_2 | BlockNode | B2 | 0x636364 | — |
| block_3 | BlockNode | B3 | 0x6363a8 | — |
| block_4 | BlockNode | B4 | 0x6363ec | — |
| block_5 | BlockNode | B5 | 0x636414 | — |
| block_6 | BlockNode | B6 | 0x636424 | — |
| block_7 | BlockNode | B7 | 0x636430 | — |
| block_8 | BlockNode | B8 | 0x63641c | — |
| block_9 | BlockNode | B9 | 0x63640c | — |
| block_10 | BlockNode | B10 | 0x636434 | — |
| block_11 | BlockNode | B11 | 0x636574 | — |
| block_12 | BlockNode | B12 | 0x6364e8 | — |
| block_13 | BlockNode | B13 | 0x6364f4 | — |
| block_14 | BlockNode | B14 | 0x636504 | — |
| block_15 | BlockNode | B15 | 0x63650c | — |
| block_16 | BlockNode | B16 | 0x63652c | — |
| block_17 | BlockNode | B17 | 0x63655c | — |
| block_18 | BlockNode | B18 | 0x6364a8 | — |
| block_19 | BlockNode | B19 | 0x6364b4 | — |
| block_20 | BlockNode | B20 | 0x6364c0 | — |
| block_21 | BlockNode | B21 | 0x63645c | — |
| block_22 | BlockNode | B22 | 0x636474 | — |
| block_23 | BlockNode | B23 | 0x636480 | — |
| block_24 | BlockNode | B24 | 0x6365c8 | — |
| block_25 | BlockNode | B25 | 0x6365d4 | — |
| block_26 | BlockNode | B26 | 0x6365dc | — |
| block_27 | BlockNode | B27 | 0x636638 | — |
| stmt_0 | StmtNode | load | 0x636344 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x636344 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x636348 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x636348 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63634c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (register, 0x40a0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x63634c | 5 |
| expr_11 | ExprNode | (unique, 0x7a800, 4) (register, 0x40a0, 4), (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63634c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x636354 | 7 |
| expr_15 | ExprNode | None (ram, 0x636638, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | load | 0x636358 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x636358 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63635c | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (register, 0x40b0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63635c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x636360 | 12 |
| expr_25 | ExprNode | None (ram, 0x636638, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x63637c | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | call | 0x636380 | 14 |
| expr_29 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x3,... | — | — |
| stmt_30 | StmtNode | assignment | 0x636380 | 15 |
| expr_31 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x6e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x636384 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | call | 0x63639c | 17 |
| expr_35 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, 0x7... | — | — |
| stmt_36 | StmtNode | assignment | 0x63639c | 18 |
| expr_37 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x7e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6363a0 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (register, 0x40a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6363a0 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6363a4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6365dc, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6363b8 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (register, 0x40b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6363b8 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6363c0 | 24 |
| expr_49 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6363c8 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6363cc | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0x7, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6363ec | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6363ec | 28 |
| expr_57 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6363ec | 29 |
| expr_59 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0xc5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6363ec | 30 |
| expr_61 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6363f0 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6363f4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6363f8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6363fc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x636400 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x636408 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x33, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x636408 | 37 |
| expr_75 | ExprNode | None (ram, 0x636414, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x63640c | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x636410 | 39 |
| expr_79 | ExprNode | None (ram, 0x636434, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x636418 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x636418 | 41 |
| expr_83 | ExprNode | None (ram, 0x636424, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x63641c | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 4) (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x636420 | 43 |
| expr_87 | ExprNode | None (ram, 0x636434, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x63642c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x636430 | 45 |
| expr_91 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x636430 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x636430 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x636434 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x636444 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (register, 0x40e0, 4), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x636458 | 50 |
| expr_101 | ExprNode | None (unique, 0x79a00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x636464 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 4), (unique, 0x7a800, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x636470 | 52 |
| expr_105 | ExprNode | None (ram, 0x6365c8, 1), (unique, 0x100000d0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x636470 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d0, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x636474 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x636478 | 55 |
| expr_111 | ExprNode | (register, 0x40c0, 4) (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63647c | 56 |
| expr_113 | ExprNode | (unique, 0x100000ef, 4) (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x636480 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x636480 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000ef, 4), (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x636480 | 59 |
| expr_119 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_120 | StmtNode | call | 0x636494 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x636494 | 61 |
| expr_123 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x311, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x636498 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63649c | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6364a0 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6364a0 | 65 |
| expr_131 | ExprNode | None (ram, 0x636480, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6364ac | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (register, 0x40b0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x6364b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x6365c8, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6364b4 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6364b8 | 69 |
| expr_139 | ExprNode | (register, 0x40c0, 4) (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6364bc | 70 |
| expr_141 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6364c0 | 71 |
| expr_143 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6364c0 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000f3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6364c0 | 73 |
| expr_147 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_148 | StmtNode | call | 0x6364d4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x6364d4 | 75 |
| expr_151 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x2dc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6364d8 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6364dc | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40c0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6364e0 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6364e0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6364c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6364ec | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (register, 0x40b0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6364f0 | 81 |
| expr_163 | ExprNode | None (ram, 0x6365c8, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6364f8 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6364fc | 83 |
| expr_167 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x636500 | 84 |
| expr_169 | ExprNode | (register, 0x5140, 4) (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x636504 | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x636504 | 86 |
| expr_173 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x636508 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x636508 | 88 |
| expr_177 | ExprNode | None (ram, 0x63655c, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | call | 0x63650c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63650c | 90 |
| expr_181 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x261, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x636510 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x636514 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x636518 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63651c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x636520 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x636528 | 96 |
| expr_193 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c, 4), (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x636528 | 97 |
| expr_195 | ExprNode | None (ram, 0x636558, 1), (unique, 0x2b00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x63652c | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x636530 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | call | 0x636548 | 100 |
| expr_201 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x636548 | 101 |
| expr_203 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x298, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63654c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x636554 | 103 |
| expr_207 | ExprNode | None (ram, 0x63655c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x63655c | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63655c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989c... | — | — |
| stmt_212 | StmtNode | assignment | 0x636560 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x636564 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x63656c | 108 |
| expr_217 | ExprNode | None (ram, 0x636504, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x636574 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x3, 4) | — | — |
| stmt_220 | StmtNode | call | 0x636594 | 110 |
| expr_221 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_222 | StmtNode | assignment | 0x636594 | 111 |
| expr_223 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x219, 4) | — | — |
| stmt_224 | StmtNode | call | 0x6365ac | 112 |
| expr_225 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_226 | StmtNode | assignment | 0x6365ac | 113 |
| expr_227 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x226, 4) | — | — |
| stmt_228 | StmtNode | call | 0x6365c4 | 114 |
| expr_229 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_230 | StmtNode | assignment | 0x6365c4 | 115 |
| expr_231 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x233, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6365c8 | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6365c8 | 117 |
| expr_235 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4)... | — | — |
| stmt_236 | StmtNode | assignment | 0x6365cc | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6365d0 | 119 |
| expr_239 | ExprNode | None (ram, 0x6363ec, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6365d8 | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6365dc | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6365dc | 122 |
| expr_245 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_246 | StmtNode | call | 0x6365f4 | 123 |
| expr_247 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (const... | — | — |
| stmt_248 | StmtNode | assignment | 0x6365f4 | 124 |
| expr_249 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x149, 4) | — | — |
| stmt_250 | StmtNode | call | 0x636634 | 125 |
| expr_251 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (uniqu... | — | — |
| stmt_252 | StmtNode | return | 0x636634 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x636634 | 127 |
| expr_255 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x199, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x636634 | 128 |
| expr_257 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4) | — | — |
| stmt_258 | StmtNode | return | 0x636660 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x636660 | 130 |
| expr_261 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x636344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x636344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x636348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x636348 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 4 | 0x63634c | (register, 0x105, 1) = int_less((const, 0x6, 4), (register, 0x40a0, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (register, 0x40a0, 4) | inferred |
| 5 | 0x63634c | (unique, 0x7a800, 4) = (register, 0x40a0, 4) - (const, 0x7, 4) | (unique, 0x7a800, 4) | (register, 0x40a0, 4), (const, 0x7, 4) | exact |
| 6 | 0x63634c | (register, 0x40a0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x636354 | if ((register, 0x105, 1)) goto (ram, 0x636638, 1) |  | (ram, 0x636638, 1), (register, 0x105, 1) | inferred |
| 8 | 0x636358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x636358 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 10 | 0x63635c | (register, 0x105, 1) = int_less((const, 0x7, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (register, 0x40b0, 4) | inferred |
| 11 | 0x63635c | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x636360 | if ((register, 0x105, 1)) goto (ram, 0x636638, 1) |  | (ram, 0x636638, 1), (register, 0x105, 1) | inferred |
| 13 | 0x63637c | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 14 | 0x636380 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0xbf000000, 4), (const, 0xbf000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 15 | 0x636380 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x6e, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x6e, 4) | inferred |
| 16 | 0x636384 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x3, 4) | exact |
| 17 | 0x63639c | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x2, 4), (unique, 0x78c00, 4), (const, 0xbf000000, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique... | inferred |
| 18 | 0x63639c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x7e, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x7e, 4) | inferred |
| 19 | 0x6363a0 | (register, 0x105, 1) = int_less((const, 0x6, 4), (register, 0x40a0, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (register, 0x40a0, 4) | inferred |
| 20 | 0x6363a0 | (register, 0x40a0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 4) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x6363a4 | if ((register, 0x105, 1)) goto (ram, 0x6365dc, 1) |  | (ram, 0x6365dc, 1), (register, 0x105, 1) | inferred |
| 22 | 0x6363b8 | (register, 0x105, 1) = int_less((const, 0x7, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (register, 0x40b0, 4) | inferred |
| 23 | 0x6363b8 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x6363c0 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x6363c8 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x6, 4) | exact |
| 26 | 0x6363cc | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x7, 4) | exact |
| 27 | 0x6363ec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 28 | 0x6363ec | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x6363ec | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0xc5, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0xc5, 4) | inferred |
| 30 | 0x6363ec | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 31 | 0x6363f0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x6363f4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 33 | 0x6363f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 34 | 0x6363fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 35 | 0x636400 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x636408 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x33, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x33, 4) | inferred |
| 37 | 0x636408 | if ((unique, 0x2b00, 1)) goto (ram, 0x636414, 1) |  | (ram, 0x636414, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x63640c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x636410 | branch((ram, 0x636434, 1)) |  | (ram, 0x636434, 1) | inferred |
| 40 | 0x636418 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 41 | 0x636418 | if ((unique, 0x2b00, 1)) goto (ram, 0x636424, 1) |  | (ram, 0x636424, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x63641c | (register, 0x40b0, 4) = copy((const, 0x3, 4)) | (register, 0x40b0, 4) | (const, 0x3, 4) | inferred |
| 43 | 0x636420 | branch((ram, 0x636434, 1)) |  | (ram, 0x636434, 1) | inferred |
| 44 | 0x63642c | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 45 | 0x636430 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 46 | 0x636430 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 47 | 0x636430 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 48 | 0x636434 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4048, 4)... | inferred |
| 49 | 0x636444 | (unique, 0x79a00, 4) = int_srem((register, 0x40e0, 4), (const, 0x4, 4)) | (unique, 0x79a00, 4) | (register, 0x40e0, 4), (const, 0x4, 4) | inferred |
| 50 | 0x636458 | goto *((unique, 0x79a00, 4)) |  | (unique, 0x79a00, 4) | inferred |
| 51 | 0x636464 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 4), (unique, 0x7a800, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (unique, 0x7a800, 4) | inferred |
| 52 | 0x636470 | if ((unique, 0x100000d0, 1)) goto (ram, 0x6365c8, 1) |  | (ram, 0x6365c8, 1), (unique, 0x100000d0, 1) | inferred |
| 53 | 0x636470 | (unique, 0x100000d0, 1) = bool_and((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x100000d0, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 54 | 0x636474 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x3, 4) | exact |
| 55 | 0x636478 | (register, 0x40c0, 4) = copy((const, 0x4, 4)) | (register, 0x40c0, 4) | (const, 0x4, 4) | inferred |
| 56 | 0x63647c | (unique, 0x100000ef, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000ef, 4) | (unique, 0x78c00, 4) | inferred |
| 57 | 0x636480 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x636480 | (register, 0x40a8, 4) = phi((unique, 0x100000ef, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x100000ef, 4), (unique, 0x78c00, 4) | inferred |
| 59 | 0x636480 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 60 | 0x636494 | (register, 0x4000, 4) = (ram, 0x63688c, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (unique, 0x22f00, 4), (register, 0x40c0, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 61 | 0x636494 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x311, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x311, 4) | inferred |
| 62 | 0x636498 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x63649c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40c0, 4) | exact |
| 64 | 0x6364a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x6364a0 | if ((unique, 0x31300, 1)) goto (ram, 0x636480, 1) |  | (ram, 0x636480, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x6364ac | (register, 0x105, 1) = int_less((const, 0x7, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (register, 0x40b0, 4) | inferred |
| 67 | 0x6364b0 | if ((register, 0x105, 1)) goto (ram, 0x6365c8, 1) |  | (ram, 0x6365c8, 1), (register, 0x105, 1) | inferred |
| 68 | 0x6364b4 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x3, 4) | exact |
| 69 | 0x6364b8 | (register, 0x40c0, 4) = copy((const, 0x4, 4)) | (register, 0x40c0, 4) | (const, 0x4, 4) | inferred |
| 70 | 0x6364bc | (unique, 0x100000f3, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000f3, 4) | (unique, 0x78c00, 4) | inferred |
| 71 | 0x6364c0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 72 | 0x6364c0 | (register, 0x40a8, 4) = phi((unique, 0x100000f3, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x100000f3, 4), (unique, 0x78c00, 4) | inferred |
| 73 | 0x6364c0 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 74 | 0x6364d4 | (register, 0x4000, 4) = (ram, 0x63688c, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (unique, 0x22f00, 4), (register, 0x40c0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 75 | 0x6364d4 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x2dc, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x2dc, 4) | inferred |
| 76 | 0x6364d8 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 77 | 0x6364dc | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40c0, 4) | exact |
| 78 | 0x6364e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x6364e0 | if ((unique, 0x31300, 1)) goto (ram, 0x6364c0, 1) |  | (ram, 0x6364c0, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x6364ec | (register, 0x105, 1) = int_less((const, 0x7, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (register, 0x40b0, 4) | inferred |
| 81 | 0x6364f0 | if ((register, 0x105, 1)) goto (ram, 0x6365c8, 1) |  | (ram, 0x6365c8, 1), (register, 0x105, 1) | inferred |
| 82 | 0x6364f8 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x3, 4) | exact |
| 83 | 0x6364fc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x636500 | (register, 0x5140, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5140, 4) | (unique, 0x22f00, 4) | inferred |
| 85 | 0x636504 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 86 | 0x636504 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (unique, 0x22f00, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x636508 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x989cd4, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x989cd4, 4) | inferred |
| 88 | 0x636508 | if ((unique, 0x2400, 1)) goto (ram, 0x63655c, 1) |  | (ram, 0x63655c, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x63650c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 90 | 0x63650c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x261, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x261, 4) | inferred |
| 91 | 0x636510 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 92 | 0x636514 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 93 | 0x636518 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 94 | 0x63651c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 95 | 0x636520 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x636528 | (unique, 0x2b00, 1) = int_sless((const, 0x3c, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x3c, 4), (register, 0x4040, 4) | inferred |
| 97 | 0x636528 | if ((unique, 0x2b00, 1)) goto (ram, 0x636558, 1) |  | (ram, 0x636558, 1), (unique, 0x2b00, 1) | inferred |
| 98 | 0x63652c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x4, 4) | exact |
| 99 | 0x636530 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x636548 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x8, 4), (register, 0x5140, 4), (register, 0x5020, 4), (const, 0x3, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (regist... | inferred |
| 101 | 0x636548 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x298, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x298, 4) | inferred |
| 102 | 0x63654c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x636554 | branch((ram, 0x63655c, 1)) |  | (ram, 0x63655c, 1) | inferred |
| 104 | 0x63655c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 105 | 0x63655c | (register, 0x4040, 4) = phi((ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)) | (register, 0x4040, 4) | (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4) | inferred |
| 106 | 0x636560 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 107 | 0x636564 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 108 | 0x63656c | if ((register, 0x108, 1)) goto (ram, 0x636504, 1) |  | (ram, 0x636504, 1), (register, 0x108, 1) | inferred |
| 109 | 0x636574 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x3, 4) | exact |
| 110 | 0x636594 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x4, 4), (const, 0x1, 4), (unique, 0x78c00, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 111 | 0x636594 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x219, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x219, 4) | inferred |
| 112 | 0x6365ac | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x3, 4), (const, 0xbf000000, 4), (const, 0xbf000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 113 | 0x6365ac | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x226, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x226, 4) | inferred |
| 114 | 0x6365c4 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (const, 0xbf000000, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 115 | 0x6365c4 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x233, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x233, 4) | inferred |
| 116 | 0x6365c8 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 117 | 0x6365c8 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (unique, 0x22f00, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0... | inferred |
| 118 | 0x6365cc | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 119 | 0x6365d0 | if ((register, 0x108, 1)) goto (ram, 0x6363ec, 1) |  | (ram, 0x6363ec, 1), (register, 0x108, 1) | inferred |
| 120 | 0x6365d8 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x3, 4) | exact |
| 121 | 0x6365dc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 122 | 0x6365dc | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 123 | 0x6365f4 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (const, 0x3, 4), (const, 0x3f000000, 4), (const, 0xbf000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 124 | 0x6365f4 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x149, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x149, 4) | inferred |
| 125 | 0x636634 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (unique, 0x78c00, 4), (const, 0x3f000000, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 126 | 0x636634 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x636634 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x199, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x199, 4) | inferred |
| 128 | 0x636634 | (ram, 0x989cd4, 4) = copy((ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4) | inferred |
| 129 | 0x636660 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x636660 | (ram, 0x989cd4, 4) = copy((ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x636314\n0x636354"]
    BB1["Block 1\n0x636358\n0x636360"]
    BB2["Block 2\n0x636364\n0x6363a4"]
    BB3["Block 3\n0x6363a8\n0x6363e8"]
    BB4["Block 4\n0x6363ec\n0x636408"]
    BB5["Block 5\n0x636414\n0x636418"]
    BB6["Block 6\n0x636424\n0x636430"]
    BB7["Block 7\n0x636430\n0x636430"]
    BB8["Block 8\n0x63641c\n0x636420"]
    BB9["Block 9\n0x63640c\n0x636410"]
    BB10["Block 10\n0x636434\n0x636458"]
    BB11["Block 11\n0x636574\n0x6365c4"]
    BB12["Block 12\n0x6364e8\n0x6364f0"]
    BB13["Block 13\n0x6364f4\n0x636500"]
    BB14["Block 14\n0x636504\n0x636508"]
    BB15["Block 15\n0x63650c\n0x636528"]
    BB16["Block 16\n0x63652c\n0x636554"]
    BB17["Block 17\n0x63655c\n0x63656c"]
    BB18["Block 18\n0x6364a8\n0x6364b0"]
    BB19["Block 19\n0x6364b4\n0x6364bc"]
    BB20["Block 20\n0x6364c0\n0x6364e0"]
    BB21["Block 21\n0x63645c\n0x636470"]
    BB22["Block 22\n0x636474\n0x63647c"]
    BB23["Block 23\n0x636480\n0x6364a0"]
    BB24["Block 24\n0x6365c8\n0x6365d0"]
    BB25["Block 25\n0x6365d4\n0x6365d8"]
    BB26["Block 26\n0x6365dc\n0x636634"]
    BB27["Block 27\n0x636638\n0x636660"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB21
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB24
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB4
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x636314 | 0x636354 | 0 | 2 |
| 1 | 0x636358 | 0x636360 | 1 | 2 |
| 2 | 0x636364 | 0x6363a4 | 1 | 2 |
| 3 | 0x6363a8 | 0x6363e8 | 1 | 1 |
| 4 | 0x6363ec | 0x636408 | 2 | 2 |
| 5 | 0x636414 | 0x636418 | 1 | 2 |
| 6 | 0x636424 | 0x636430 | 1 | 2 |
| 7 | 0x636430 | 0x636430 | 1 | 1 |
| 8 | 0x63641c | 0x636420 | 1 | 1 |
| 9 | 0x63640c | 0x636410 | 1 | 1 |
| 10 | 0x636434 | 0x636458 | 4 | 5 |
| 11 | 0x636574 | 0x6365c4 | 1 | 1 |
| 12 | 0x6364e8 | 0x6364f0 | 1 | 2 |
| 13 | 0x6364f4 | 0x636500 | 1 | 1 |
| 14 | 0x636504 | 0x636508 | 2 | 2 |
| 15 | 0x63650c | 0x636528 | 1 | 2 |
| 16 | 0x63652c | 0x636554 | 1 | 1 |
| 17 | 0x63655c | 0x63656c | 3 | 2 |
| 18 | 0x6364a8 | 0x6364b0 | 1 | 2 |
| 19 | 0x6364b4 | 0x6364bc | 1 | 1 |
| 20 | 0x6364c0 | 0x6364e0 | 2 | 2 |
| 21 | 0x63645c | 0x636470 | 1 | 2 |
| 22 | 0x636474 | 0x63647c | 1 | 1 |
| 23 | 0x636480 | 0x6364a0 | 2 | 2 |
| 24 | 0x6365c8 | 0x6365d0 | 8 | 2 |
| 25 | 0x6365d4 | 0x6365d8 | 1 | 1 |
| 26 | 0x6365dc | 0x636634 | 2 | 0 |
| 27 | 0x636638 | 0x636660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x636314\n0x636357"]
    BB1["Block 1\n0x636358\n0x636363"]
    BB2["Block 2\n0x636364\n0x6363a7"]
    BB3["Block 3\n0x6363a8\n0x6363eb"]
    BB4["Block 4\n0x6363ec\n0x63640b"]
    BB5["Block 5\n0x63640c\n0x636413"]
    BB6["Block 6\n0x636414\n0x63641b"]
    BB7["Block 7\n0x63641c\n0x636423"]
    BB8["Block 8\n0x636424\n0x636433"]
    BB9["Block 9\n0x636434\n0x63644f"]
    BB10["Block 10\n0x636450\n0x636457"]
    BB11["Block 11\n0x636458\n0x63645b"]
    BB12["Block 12\n0x63645c\n0x636473"]
    BB13["Block 13\n0x636474\n0x63647f"]
    BB14["Block 14\n0x636480\n0x6364a3"]
    BB15["Block 15\n0x6364a4\n0x6364a7"]
    BB16["Block 16\n0x6364a8\n0x6364b3"]
    BB17["Block 17\n0x6364b4\n0x6364bf"]
    BB18["Block 18\n0x6364c0\n0x6364e3"]
    BB19["Block 19\n0x6364e4\n0x6364e7"]
    BB20["Block 20\n0x6364e8\n0x6364f3"]
    BB21["Block 21\n0x6364f4\n0x636503"]
    BB22["Block 22\n0x636504\n0x63650b"]
    BB23["Block 23\n0x63650c\n0x63652b"]
    BB24["Block 24\n0x63652c\n0x636557"]
    BB25["Block 25\n0x636558\n0x63655b"]
    BB26["Block 26\n0x63655c\n0x63656f"]
    BB27["Block 27\n0x636570\n0x636573"]
    BB28["Block 28\n0x636574\n0x6365c7"]
    BB29["Block 29\n0x6365c8\n0x6365d3"]
    BB30["Block 30\n0x6365d4\n0x6365db"]
    BB31["Block 31\n0x6365dc\n0x636637"]
    BB32["Block 32\n0x636638\n0x636663"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB16
    BB11 -->|"COMPUTED JUMP"| BB20
    BB11 -->|"COMPUTED JUMP"| BB28
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB29
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB29
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB4
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x636314 | 0x636357 | 17 |
| 1 | 0x636358 | 0x636363 | 3 |
| 2 | 0x636364 | 0x6363a7 | 17 |
| 3 | 0x6363a8 | 0x6363eb | 17 |
| 4 | 0x6363ec | 0x63640b | 8 |
| 5 | 0x63640c | 0x636413 | 2 |
| 6 | 0x636414 | 0x63641b | 2 |
| 7 | 0x63641c | 0x636423 | 2 |
| 8 | 0x636424 | 0x636433 | 4 |
| 9 | 0x636434 | 0x63644f | 7 |
| 10 | 0x636450 | 0x636457 | 2 |
| 11 | 0x636458 | 0x63645b | 1 |
| 12 | 0x63645c | 0x636473 | 6 |
| 13 | 0x636474 | 0x63647f | 3 |
| 14 | 0x636480 | 0x6364a3 | 9 |
| 15 | 0x6364a4 | 0x6364a7 | 1 |
| 16 | 0x6364a8 | 0x6364b3 | 3 |
| 17 | 0x6364b4 | 0x6364bf | 3 |
| 18 | 0x6364c0 | 0x6364e3 | 9 |
| 19 | 0x6364e4 | 0x6364e7 | 1 |
| 20 | 0x6364e8 | 0x6364f3 | 3 |
| 21 | 0x6364f4 | 0x636503 | 4 |
| 22 | 0x636504 | 0x63650b | 2 |
| 23 | 0x63650c | 0x63652b | 8 |
| 24 | 0x63652c | 0x636557 | 11 |
| 25 | 0x636558 | 0x63655b | 1 |
| 26 | 0x63655c | 0x63656f | 5 |
| 27 | 0x636570 | 0x636573 | 1 |
| 28 | 0x636574 | 0x6365c7 | 21 |
| 29 | 0x6365c8 | 0x6365d3 | 3 |
| 30 | 0x6365d4 | 0x6365db | 2 |
| 31 | 0x6365dc | 0x636637 | 23 |
| 32 | 0x636638 | 0x636663 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 10 | 21 |
| 21 | 22 |
| 22 | 23 |
| 10 | 24 |
| 24 | 25 |
| 2 | 26 |
| 0 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 5 | 0..4 | 21, 18, 12, 11, 24 | out_edges=5 |
| indirect_branch | 10 | 0x636458 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x63688c, 8) |
| call_arg | callee: (ram, 0x63688c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shop_FurnishAisles["Shop_FurnishAisles"]
    FurnishShop_caller["FurnishShop"]
    FurnishShop_caller --> Shop_FurnishAisles
    AddGotoPt_callee["AddGotoPt"]
    Shop_FurnishAisles -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    Shop_FurnishAisles -->|"call"| AddGotoPt_callee
    rand_callee["rand"]
    Shop_FurnishAisles -->|"call"| rand_callee
    Shop_PlaceEdgeUnits_callee["Shop_PlaceEdgeUnits"]
    Shop_FurnishAisles -->|"call"| Shop_PlaceEdgeUnits_callee
    Shop_PlaceEdgeUnits_callee["Shop_PlaceEdgeUnits"]
    Shop_FurnishAisles -->|"call"| Shop_PlaceEdgeUnits_callee
    rand_callee["rand"]
    Shop_FurnishAisles -->|"call"| rand_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Shop_FurnishAisles -->|"call"| AddInteriorInfo_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_FurnishAisles -->|"call"| SetTilesStatus_callee
    AddGotoPt_callee["AddGotoPt"]
    Shop_FurnishAisles -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    Shop_FurnishAisles -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    Shop_FurnishAisles -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    Shop_FurnishAisles -->|"call"| AddGotoPt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishShop` | `Interior_c` | `0x635c44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x636380` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x63639c` | No | Yes | AddGotoPt |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6363ec` | No | Yes | rand |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` | `0x636494` | No | No |  |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` | `0x6364d4` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63650c` | No | Yes | rand |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x636548` | No | Yes | AddInteriorInfo |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x636594` | No | Yes | SetTilesStatus |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x6365ac` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x6365c4` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x6365f4` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x636634` | No | Yes | AddGotoPt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a918` | — | — | INDIRECTION | No | Yes |
| `0x8d8e68` | — | — | DATA | No | Yes |
| `0x635d3c` | Interior_c::FurnishShop | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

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

