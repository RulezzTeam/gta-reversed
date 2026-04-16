# Function: `Office_PlaceEdgeDesks`

> **Qualified Name:** `Interior_c::Office_PlaceEdgeDesks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635504` |
| **Signature** | `int32 Office_PlaceEdgeDesks(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 wall)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x635504` .. `0x6356c3` |

## Function Metadata

**Comment:**

InteriorOffice.cpp:69
DWARF DIE: b6972b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Office_PlaceEdgeDesks(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 wall)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x635504
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Office_PlaceEdgeDesks(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 wall)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetNumEmptyTiles @ 0x32b410 | Interior_c
 * CALLEE: Office_PlaceDesk @ 0x6356c4 | Interior_c
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorOffice.cpp:69
   DWARF DIE: b6972b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Office_PlaceEdgeDesks(Interior_c * this, int32 type, int32 x,
   int32 y, int32 dir, int32 wall) */

int32 __thiscall
Interior_c::Office_PlaceEdgeDesks(Interior_c *this,int32 type,int32 x,int32 y,int32 dir,int32 wall)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int32 iVar5;
  int tileX;
  int tileY;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  float fVar9;
  
                    /* Unresolved local var: int32 dir2@[???]
                       Unresolved local var: int32 space@[???]
                       Unresolved local var: int32 rand@[???]
                       Unresolved local var: int32 pedChance@[???]
                       Unresolved local var: int32 busyness@[???]
                       Unresolved local var: int32 maxDesks@[???]
                       Unresolved local var: int32 len@[???]
                       Unresolved local var: int32 numDesks@[???] */
  uVar7 = (ulong)(uint)wall;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iVar8 = 1;
  iVar5 = 1;
  if ((dir | 2U) != 2) {
    iVar5 = 2;
  }
  uVar6 = 1;
  uVar3 = GetNumEmptyTiles(this,x,y,iVar5,1);
  if (1 < (int)uVar3) {
    uVar3 = uVar3 >> 1;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    fVar9 = (float)(uVar4 & 0xffff) * 1.5258789e-05;
    if ((int)(fVar9 + fVar9) + 2 <= (int)uVar3) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar3 = rand();
      fVar9 = (float)(uVar3 & 0xffff) * 1.5258789e-05;
      uVar3 = (int)(fVar9 + fVar9) + 2;
    }
    if ((int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 40.0) + 0x1e <
        (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0)) {
      iVar8 = 1;
    }
    else {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
      if ((int)uVar3 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: int32 deskDir@[???]
                       Unresolved local var: bool8 check2@[???]
                       Unresolved local var: bool8 check1@[???] */
          switch((ulong)(uint)wall) {
          case 0:
            tileX = iVar8 + x;
            tileY = y + -1;
            break;
          case 1:
            tileX = x;
            tileY = iVar8 + y;
            break;
          case 2:
            tileX = iVar8 + x;
            tileY = y;
            break;
          case 3:
            tileX = x + -1;
            tileY = iVar8 + y;
            break;
          default:
            goto switchD_00635648_default;
          }
          iVar5 = Office_PlaceDesk(this,tileX,tileY,dir + 2U & 3,(int32)uVar6,(bool8)uVar7,
                                   (int)this->m_style);
          iVar8 = iVar5 + iVar8;
switchD_00635648_default:
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      iVar8 = iVar8 + 1;
    }
  }
  return iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635504` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x1000008e, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x635504` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 2 | `0x635538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x635538` | **INDIRECT** | `(register, 0x4028, 8)` | `(unique, 0x1000006a, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x635538` | **COPY** | `(unique, 0x1000006a, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 5 | `0x635540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x635540` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x635544` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Bitwise OR |
| 8 | `0x635548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 9 | `0x63554c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x635554` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x635554` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 12 | `0x635554` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40c8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x635554` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x635558` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 15 | `0x635568` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 16 | `0x635568` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x635568` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x635570` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000092, 4)` | Signed integer less-than (<) |
| 19 | `0x635570` | **CBRANCH** | `` | `(ram, 0x6356a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x635570` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 21 | `0x635574` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 22 | `0x635578` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 23 | `0x635594` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x635598` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 25 | `0x63559c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 26 | `0x6355a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 27 | `0x6355a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 28 | `0x6355a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 29 | `0x6355ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 30 | `0x6355b0` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x6355b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Integer addition |
| 32 | `0x6355b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x6355bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x6355bc` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6355bc` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6355c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 37 | `0x6355c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 38 | `0x6355c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 39 | `0x6355cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 40 | `0x6355d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 41 | `0x6355d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 42 | `0x6355dc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000096, 4)` | Signed integer less-than-or-equal (<=) |
| 43 | `0x6355dc` | **CBRANCH** | `` | `(ram, 0x6355fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6355dc` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x50c00, 4)` | Type cast without changing bit representation |
| 45 | `0x6355e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x6355e0` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6355e0` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6355e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 49 | `0x6355e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 50 | `0x6355ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 51 | `0x6355f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 52 | `0x6355f4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x6355f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 54 | `0x6355fc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6355fc` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6355fc` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(unique, 0x50c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x635600` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 58 | `0x635600` | **CBRANCH** | `` | `(ram, 0x63560c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 59 | `0x635604` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 60 | `0x635608` | **BRANCH** | `` | `(ram, 0x6356a0, 1)` | Unconditional jump to target address |
| 61 | `0x635610` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000009a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 62 | `0x635610` | **CBRANCH** | `` | `(ram, 0x635698, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x635610` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| 64 | `0x635614` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer addition |
| 65 | `0x63561c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x635620` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x635624` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x63562c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 69 | `0x635638` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x635638` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x635638` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000046, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x635638` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x635648` | **BRANCHIND** | `` | `(register, 0x4028, 8)` | Indirect (computed) branch; target from register/memory |
| 74 | `0x635650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4010, 4)` | Integer addition |
| 75 | `0x635654` | **BRANCH** | `` | `(ram, 0x635678, 1)` | Unconditional jump to target address |
| 76 | `0x635654` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 77 | `0x635658` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4018, 4)` | Integer addition |
| 78 | `0x635660` | **BRANCH** | `` | `(ram, 0x635678, 1)` | Unconditional jump to target address |
| 79 | `0x635660` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 80 | `0x635660` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 81 | `0x635664` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4010, 4)` | Integer addition |
| 82 | `0x63566c` | **BRANCH** | `` | `(ram, 0x635678, 1)` | Unconditional jump to target address |
| 83 | `0x63566c` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 84 | `0x63566c` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 85 | `0x635670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4018, 4)` | Integer addition |
| 86 | `0x635674` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 87 | `0x635674` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 88 | `0x635678` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x635678` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4), (unique, 0x1000007a...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x635678` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4), (unique, 0x10000086...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x635678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x635684` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 93 | `0x635684` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x635684` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x635684` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x635684` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x635684` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 98 | `0x635688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40c8, 4)` | Integer addition |
| 99 | `0x63568c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 100 | `0x63568c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x63568c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x63568c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x635690` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x635690` | **CBRANCH** | `` | `(ram, 0x635638, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x635698` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x63569c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x63569c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6356a0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6356c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 110 | `0x6356c0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tileY | (unique, 0x1000007e, 4) | ? | — | 1166 | 1340 | 174 |
| tileY | (unique, 0x10000082, 4) | ? | — | 1166 | 1341 | 175 |
| tileY | (unique, 0x10000086, 4) | ? | — | 1166 | 1342 | 176 |
| tileY | (unique, 0x1000008a, 4) | ? | — | 1166 | 1343 | 177 |
| tileY | (register, 0x4010, 4) | ? | — | 380 | 1166 | 786 |
| type | (register, 0x4008, 4) | ? | — | — | — | — |
| uVar6 | (register, 0x4020, 8) | ? | — | 730 | 731 | 1 |
| uVar6 | (register, 0x4020, 8) | ? | — | 729 | 730 | 1 |
| uVar6 | (register, 0x4020, 8) | ? | — | 723 | 731 | 8 |
| uVar6 | (register, 0x4020, 8) | ? | — | 731 | 734 | 3 |
| uVar6 | (register, 0x4020, 8) | ? | — | 728 | 734 | 6 |
| uVar6 | (register, 0x4020, 8) | ? | — | 727 | 734 | 7 |
| uVar6 | (register, 0x4020, 8) | ? | — | 726 | 727 | 1 |
| uVar6 | (register, 0x4020, 8) | ? | — | 75 | 726 | 651 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 80 | 505 | 425 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 73 | 505 | 432 |
| iVar5 | (register, 0x4000, 4) | ? | — | 380 | 384 | 4 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 505 | 850 | 345 |
| y | (register, 0x4018, 4) | ? | — | 80 | 1341 | 1261 |
| tileX | (unique, 0x23d00, 4) | ? | — | 412 | 1161 | 749 |
| tileX | (unique, 0x10000072, 4) | ? | — | 1161 | 1337 | 176 |
| tileX | (unique, 0x10000076, 4) | ? | — | 1161 | 1338 | 177 |
| tileX | (unique, 0x1000007a, 4) | ? | — | 1161 | 1339 | 178 |
| tileX | (register, 0x4008, 4) | ? | — | 380 | 1161 | 781 |
| x | (register, 0x4010, 4) | ? | — | 80 | 1339 | 1259 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 224 | 1143 | 919 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 159 | 1346 | 1187 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 352 | 1127 | 775 |
| uVar3 | (unique, 0x10000046, 4) | ? | — | 1127 | 1347 | 220 |
| uVar3 | (register, 0x4000, 4) | ? | — | 80 | 1345 | 1265 |
| uVar3 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 352 | 1127 | 775 |
| wall | (register, 0x4028, 4) | ? | — | 1344 | 1344 | 0 |
| dir | (register, 0x4020, 4) | ? | — | 55 | 301 | 246 |
| uVar4 | (register, 0x4000, 4) | ? | — | 162 | 163 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 51 | 93 | 42 |
| uVar2 | (register, 0x4000, 4) | ? | — | 54 | 121 | 67 |
| fVar9 | (register, 0x5000, 4) | ? | — | 170 | 175 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 209 | 214 | 5 |
| uVar7 | (unique, 0x1000006a, 8) | ? | — | 738 | 1336 | 598 |
| uVar7 | (register, 0x4028, 8) | ? | — | 744 | 745 | 1 |
| uVar7 | (register, 0x4028, 8) | ? | — | 743 | 744 | 1 |
| uVar7 | (register, 0x4028, 8) | ? | — | 736 | 745 | 9 |
| uVar7 | (register, 0x4028, 8) | ? | — | 745 | 748 | 3 |
| uVar7 | (register, 0x4028, 8) | ? | — | 742 | 748 | 6 |
| uVar7 | (register, 0x4028, 8) | ? | — | 741 | 748 | 7 |
| uVar7 | (register, 0x4028, 8) | ? | — | 740 | 741 | 1 |
| uVar7 | (register, 0x4028, 8) | ? | — | 739 | 740 | 1 |
| uVar7 | (register, 0x4028, 8) | ? | — | 738 | 739 | 1 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 360 | 1174 | 814 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 384 | 1148 | 764 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 644 | 1174 | 530 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 1174 | 1176 | 2 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 1174 | 1175 | 1 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 360 | 1149 | 789 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 1149 | 1150 | 1 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 369 | 1148 | 779 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 1146 | 1147 | 1 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 1147 | 1149 | 2 |
| this | (register, 0x4000, 8) | ? | — | 80 | 1335 | 1255 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| wall | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | typedef int32 sdword | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tileY | (register, 0x4010, 4) | 0x635678 | CALL@0x635684 |
| uVar6 | (register, 0x4020, 8) | 0x63568c | MULTIEQUAL@0x635638 |
| uVar6 | (register, 0x4020, 8) | 0x635638 | SUBPIECE@0x635684, INDIRECT@0x635684, MULTIEQUAL@0x63568c |
| uVar6 | (register, 0x4020, 8) | 0x6355fc | MULTIEQUAL@0x635638 |
| iVar5 | (unique, 0x34700, 4) | 0x635554 | CALL@0x635568 |
| tileX | (register, 0x4008, 4) | 0x635678 | CALL@0x635684 |
| uVar3 | (unique, 0x10000046, 4) | 0x6355fc | CAST@0x635610, MULTIEQUAL@0x635638 |
| uVar3 | (register, 0x40c0, 4) | 0x635638 | INT_SUB@0x63568c |
| uVar7 | (register, 0x4028, 8) | 0x63568c | MULTIEQUAL@0x635638 |
| uVar7 | (register, 0x4028, 8) | 0x635638 | SUBPIECE@0x635684, INDIRECT@0x635684, MULTIEQUAL@0x63568c |
| uVar7 | (register, 0x4028, 8) | 0x6355fc | MULTIEQUAL@0x635638 |
| iVar8 | (register, 0x40c8, 4) | 0x6356a0 | COPY@0x6356c0 |
| iVar8 | (register, 0x40c8, 4) | 0x63569c | INT_ADD@0x63569c |
| iVar8 | (register, 0x40c8, 4) | 0x635638 | INT_ADD@0x635670, INT_ADD@0x635664, INT_ADD@0x635658, INT_ADD@0x635650, INT_ADD@0x63568... |
| iVar8 | (register, 0x40c8, 4) | 0x63568c | MULTIEQUAL@0x635638, MULTIEQUAL@0x63569c |

### SSA Def-Use Graph

Nodes: 60 | Edges: 142

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x635504 | — |
| block_1 | BlockNode | B1 | 0x635554 | — |
| block_2 | BlockNode | B2 | 0x635554 | — |
| block_3 | BlockNode | B3 | 0x635574 | — |
| block_4 | BlockNode | B4 | 0x6355e0 | — |
| block_5 | BlockNode | B5 | 0x6355fc | — |
| block_6 | BlockNode | B6 | 0x63560c | — |
| block_7 | BlockNode | B7 | 0x635698 | — |
| block_8 | BlockNode | B8 | 0x635614 | — |
| block_9 | BlockNode | B9 | 0x635638 | — |
| block_10 | BlockNode | B10 | 0x635670 | — |
| block_11 | BlockNode | B11 | 0x635664 | — |
| block_12 | BlockNode | B12 | 0x635658 | — |
| block_13 | BlockNode | B13 | 0x63564c | — |
| block_14 | BlockNode | B14 | 0x635678 | — |
| block_15 | BlockNode | B15 | 0x63568c | — |
| block_16 | BlockNode | B16 | 0x63569c | — |
| block_17 | BlockNode | B17 | 0x635604 | — |
| block_18 | BlockNode | B18 | 0x6356a0 | — |
| stmt_0 | StmtNode | assignment | 0x635504 | 0 |
| expr_1 | ExprNode | (register, 0x4028, 8) (unique, 0x1000008e, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x635504 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008e, 4) (register, 0x4028, 4) | — | — |
| stmt_4 | StmtNode | call | 0x635538 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x635538 | 3 |
| expr_7 | ExprNode | (register, 0x4028, 8) (unique, 0x1000006a, 8), (const, 0x33, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x635538 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4028, 8) | — | — |
| stmt_10 | StmtNode | call | 0x635540 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x635540 | 6 |
| expr_13 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x635544 | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x635548 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63554c | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x635554 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x635554 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x635554 | 12 |
| expr_25 | ExprNode | (unique, 0x34700, 4) (register, 0x40c8, 4), (unique, 0x34700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x635554 | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x635558 | 14 |
| expr_29 | ExprNode | (register, 0x4020, 8) (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | call | 0x635568 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x635568 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x635568 | 17 |
| expr_35 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x635570 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x10000092, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x635570 | 19 |
| expr_39 | ExprNode | None (ram, 0x6356a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x635570 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x635574 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x635578 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x635594 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x635598 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63559c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6355a0 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6355a4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6355a8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42200000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6355ac | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6355b0 | 30 |
| expr_61 | ExprNode | (register, 0x40c8, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6355b4 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6355b8 | 32 |
| expr_65 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | call | 0x6355bc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6355bc | 34 |
| expr_69 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0xa2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6355bc | 35 |
| expr_71 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0xa2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6355c0 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6355c4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6355c8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6355cc | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6355d0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6355d4 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6355dc | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000096, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6355dc | 43 |
| expr_87 | ExprNode | None (ram, 0x6355fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6355dc | 44 |
| expr_89 | ExprNode | (unique, 0x10000096, 4) (unique, 0x50c00, 4) | — | — |
| stmt_90 | StmtNode | call | 0x6355e0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6355e0 | 46 |
| expr_93 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0xc9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6355e0 | 47 |
| expr_95 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0xc9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6355e4 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6355e8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6355ec | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6355f0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6355f4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6355f8 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6355fc | 54 |
| expr_109 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6355fc | 55 |
| expr_111 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6355fc | 56 |
| expr_113 | ExprNode | (unique, 0x10000046, 4) (unique, 0x50c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x635600 | 57 |
| expr_115 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (register, 0x40c8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x635600 | 58 |
| expr_117 | ExprNode | None (ram, 0x63560c, 1), (unique, 0x2200, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x635604 | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x635608 | 60 |
| expr_121 | ExprNode | None (ram, 0x6356a0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x635610 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000009a, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x635610 | 62 |
| expr_125 | ExprNode | None (ram, 0x635698, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x635610 | 63 |
| expr_127 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x10000046, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x635614 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63561c | 65 |
| expr_131 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x635620 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x635624 | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63562c | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x635638 | 69 |
| expr_139 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x635638 | 70 |
| expr_141 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x635638 | 71 |
| expr_143 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000046, 4), (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x635638 | 72 |
| expr_145 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x635648 | 73 |
| expr_147 | ExprNode | None (register, 0x4028, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x635650 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x4010, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x635654 | 75 |
| expr_151 | ExprNode | None (ram, 0x635678, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x635654 | 76 |
| expr_153 | ExprNode | (unique, 0x1000008a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x635658 | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x4018, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x635660 | 78 |
| expr_157 | ExprNode | None (ram, 0x635678, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x635660 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007a, 4) (register, 0x4010, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x635660 | 80 |
| expr_161 | ExprNode | (unique, 0x10000086, 4) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x635664 | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x4010, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x63566c | 82 |
| expr_165 | ExprNode | None (ram, 0x635678, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x63566c | 83 |
| expr_167 | ExprNode | (unique, 0x10000076, 4) (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63566c | 84 |
| expr_169 | ExprNode | (unique, 0x10000082, 4) (register, 0x4018, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x635670 | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x4018, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x635674 | 86 |
| expr_173 | ExprNode | (unique, 0x10000072, 4) (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x635674 | 87 |
| expr_175 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x23d00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x635678 | 88 |
| expr_177 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x635678 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 4) (unique, 0x10000072, 4), (unique, 0x10000076, 4), (uniq... | — | — |
| stmt_180 | StmtNode | assignment | 0x635678 | 90 |
| expr_181 | ExprNode | (register, 0x4010, 4) (unique, 0x1000007e, 4), (unique, 0x10000082, 4), (uniq... | — | — |
| stmt_182 | StmtNode | assignment | 0x635678 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_184 | StmtNode | call | 0x635684 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x635684 | 93 |
| expr_187 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x635684 | 94 |
| expr_189 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x17c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x635684 | 95 |
| expr_191 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x635684 | 96 |
| expr_193 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x17c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x635684 | 97 |
| expr_195 | ExprNode | (register, 0x4030, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x635688 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40c8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63568c | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63568c | 100 |
| expr_201 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63568c | 101 |
| expr_203 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63568c | 102 |
| expr_205 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x635690 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x635690 | 104 |
| expr_209 | ExprNode | None (ram, 0x635638, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x635698 | 105 |
| expr_211 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63569c | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63569c | 107 |
| expr_215 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6356a0 | 108 |
| expr_217 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, ... | — | — |
| stmt_218 | StmtNode | return | 0x6356c0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6356c0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x40c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x635504 | (register, 0x4028, 8) = int_zext((unique, 0x1000008e, 4)) | (register, 0x4028, 8) | (unique, 0x1000008e, 4) | inferred |
| 1 | 0x635504 | (unique, 0x1000008e, 4) = cast((register, 0x4028, 4)) | (unique, 0x1000008e, 4) | (register, 0x4028, 4) | inferred |
| 2 | 0x635538 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x635538 | (register, 0x4028, 8) = indirect((unique, 0x1000006a, 8), (const, 0x33, 4)) | (register, 0x4028, 8) | (unique, 0x1000006a, 8), (const, 0x33, 4) | inferred |
| 4 | 0x635538 | (unique, 0x1000006a, 8) = copy((register, 0x4028, 8)) | (unique, 0x1000006a, 8) | (register, 0x4028, 8) | inferred |
| 5 | 0x635540 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x635540 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x36, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x36, 4) | inferred |
| 7 | 0x635544 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 8 | 0x635548 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x63554c | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x635554 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x635554 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 12 | 0x635554 | (unique, 0x34700, 4) = phi((register, 0x40c8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40c8, 4), (unique, 0x34700, 4) | inferred |
| 13 | 0x635554 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x635558 | (register, 0x4020, 8) = copy((const, 0x1, 8)) | (register, 0x4020, 8) | (const, 0x1, 8) | inferred |
| 15 | 0x635568 | (register, 0x4000, 4) = (ram, 0x32b410, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (unique, 0x34700, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 16 | 0x635568 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x50, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x50, 4) | inferred |
| 17 | 0x635568 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x50, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x50, 4) | inferred |
| 18 | 0x635570 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000092, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000092, 4) | inferred |
| 19 | 0x635570 | if ((unique, 0x2400, 1)) goto (ram, 0x6356a0, 1) |  | (ram, 0x6356a0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x635570 | (unique, 0x10000092, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000092, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x635574 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 22 | 0x635578 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 23 | 0x635594 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 24 | 0x635598 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 25 | 0x63559c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 26 | 0x6355a0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 27 | 0x6355a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 28 | 0x6355a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 29 | 0x6355ac | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 30 | 0x6355b0 | (register, 0x40c8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c8, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x6355b4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1e, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1e, 4) | exact |
| 32 | 0x6355b8 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 33 | 0x6355bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x6355bc | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0xa2, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0xa2, 4) | inferred |
| 35 | 0x6355bc | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0xa2, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0xa2, 4) | inferred |
| 36 | 0x6355c0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 37 | 0x6355c4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 38 | 0x6355c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 39 | 0x6355cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x6355d0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x6355d4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 42 | 0x6355dc | (unique, 0x2400, 1) = int_slessequal((unique, 0x22f00, 4), (unique, 0x10000096, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000096, 4) | inferred |
| 43 | 0x6355dc | if ((unique, 0x2400, 1)) goto (ram, 0x6355fc, 1) |  | (ram, 0x6355fc, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x6355dc | (unique, 0x10000096, 4) = cast((unique, 0x50c00, 4)) | (unique, 0x10000096, 4) | (unique, 0x50c00, 4) | inferred |
| 45 | 0x6355e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x6355e0 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0xc9, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0xc9, 4) | inferred |
| 47 | 0x6355e0 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0xc9, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0xc9, 4) | inferred |
| 48 | 0x6355e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 49 | 0x6355e8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 50 | 0x6355ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 51 | 0x6355f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x6355f4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x6355f8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 54 | 0x6355fc | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 55 | 0x6355fc | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 56 | 0x6355fc | (unique, 0x10000046, 4) = phi((unique, 0x50c00, 4), (unique, 0x22f00, 4)) | (unique, 0x10000046, 4) | (unique, 0x50c00, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x635600 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (register, 0x40c8, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (register, 0x40c8, 4) | inferred |
| 58 | 0x635600 | if ((unique, 0x2200, 1)) goto (ram, 0x63560c, 1) |  | (ram, 0x63560c, 1), (unique, 0x2200, 1) | inferred |
| 59 | 0x635604 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 60 | 0x635608 | branch((ram, 0x6356a0, 1)) |  | (ram, 0x6356a0, 1) | inferred |
| 61 | 0x635610 | (unique, 0x2400, 1) = int_sless((unique, 0x1000009a, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000009a, 4), (const, 0x1, 4) | inferred |
| 62 | 0x635610 | if ((unique, 0x2400, 1)) goto (ram, 0x635698, 1) |  | (ram, 0x635698, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x635610 | (unique, 0x1000009a, 4) = cast((unique, 0x10000046, 4)) | (unique, 0x1000009a, 4) | (unique, 0x10000046, 4) | inferred |
| 64 | 0x635614 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | exact |
| 65 | 0x63561c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x635620 | (unique, 0x78c00, 4) = (register, 0x4018, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | exact |
| 67 | 0x635624 | (unique, 0x78c00, 4) = (register, 0x4010, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | exact |
| 68 | 0x63562c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 69 | 0x635638 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 70 | 0x635638 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 71 | 0x635638 | (register, 0x40c0, 4) = phi((unique, 0x10000046, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x10000046, 4), (unique, 0x78c00, 4) | inferred |
| 72 | 0x635638 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 73 | 0x635648 | goto *((register, 0x4028, 8)) |  | (register, 0x4028, 8) | inferred |
| 74 | 0x635650 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4010, 4) | exact |
| 75 | 0x635654 | branch((ram, 0x635678, 1)) |  | (ram, 0x635678, 1) | inferred |
| 76 | 0x635654 | (unique, 0x1000008a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000008a, 4) | (unique, 0x78c00, 4) | inferred |
| 77 | 0x635658 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4018, 4) | exact |
| 78 | 0x635660 | branch((ram, 0x635678, 1)) |  | (ram, 0x635678, 1) | inferred |
| 79 | 0x635660 | (unique, 0x1000007a, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000007a, 4) | (register, 0x4010, 4) | inferred |
| 80 | 0x635660 | (unique, 0x10000086, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000086, 4) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x635664 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4010, 4) | exact |
| 82 | 0x63566c | branch((ram, 0x635678, 1)) |  | (ram, 0x635678, 1) | inferred |
| 83 | 0x63566c | (unique, 0x10000076, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000076, 4) | (unique, 0x23d00, 4) | inferred |
| 84 | 0x63566c | (unique, 0x10000082, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000082, 4) | (register, 0x4018, 4) | inferred |
| 85 | 0x635670 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4018, 4) | exact |
| 86 | 0x635674 | (unique, 0x10000072, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000072, 4) | (unique, 0x78c00, 4) | inferred |
| 87 | 0x635674 | (unique, 0x1000007e, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007e, 4) | (unique, 0x23d00, 4) | inferred |
| 88 | 0x635678 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x635678 | (register, 0x4008, 4) = phi((unique, 0x10000072, 4), (unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique, 0x23d00, 4)) | (register, 0x4008, 4) | (unique, 0x10000072, 4), (unique, 0x10000076, 4), (unique, 0x100000... | inferred |
| 90 | 0x635678 | (register, 0x4010, 4) = phi((unique, 0x1000007e, 4), (unique, 0x10000082, 4), (unique, 0x10000086, 4), (unique, 0x1000008a, 4)) | (register, 0x4010, 4) | (unique, 0x1000007e, 4), (unique, 0x10000082, 4), (unique, 0x100000... | inferred |
| 91 | 0x635678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 92 | 0x635684 | (register, 0x4000, 4) = (ram, 0x6356c4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x24300, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 4)) | (register, 0x4000, 4) | (ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 93 | 0x635684 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 94 | 0x635684 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x17c, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x17c, 4) | inferred |
| 95 | 0x635684 | (register, 0x4028, 1) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 96 | 0x635684 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x17c, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x17c, 4) | inferred |
| 97 | 0x635684 | (register, 0x4030, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4030, 4) | (unique, 0x4ab00, 1) | inferred |
| 98 | 0x635688 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40c8, 4) | exact |
| 99 | 0x63568c | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 100 | 0x63568c | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 101 | 0x63568c | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 102 | 0x63568c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 103 | 0x635690 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x635690 | if ((unique, 0x31300, 1)) goto (ram, 0x635638, 1) |  | (ram, 0x635638, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x635698 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x63569c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 107 | 0x63569c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 108 | 0x6356a0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 109 | 0x6356c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x6356c0 | (register, 0x4000, 4) = copy((register, 0x40c8, 4)) | (register, 0x4000, 4) | (register, 0x40c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x635504\n0x635554"]
    BB1["Block 1\n0x635554\n0x635554"]
    BB2["Block 2\n0x635554\n0x635570"]
    BB3["Block 3\n0x635574\n0x6355dc"]
    BB4["Block 4\n0x6355e0\n0x6355f8"]
    BB5["Block 5\n0x6355fc\n0x635600"]
    BB6["Block 6\n0x63560c\n0x635610"]
    BB7["Block 7\n0x635698\n0x635698"]
    BB8["Block 8\n0x635614\n0x635634"]
    BB9["Block 9\n0x635638\n0x635648"]
    BB10["Block 10\n0x635670\n0x635674"]
    BB11["Block 11\n0x635664\n0x63566c"]
    BB12["Block 12\n0x635658\n0x635660"]
    BB13["Block 13\n0x63564c\n0x635654"]
    BB14["Block 14\n0x635678\n0x635688"]
    BB15["Block 15\n0x63568c\n0x635690"]
    BB16["Block 16\n0x63569c\n0x63569c"]
    BB17["Block 17\n0x635604\n0x635608"]
    BB18["Block 18\n0x6356a0\n0x6356c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB15
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635504 | 0x635554 | 0 | 2 |
| 1 | 0x635554 | 0x635554 | 1 | 1 |
| 2 | 0x635554 | 0x635570 | 2 | 2 |
| 3 | 0x635574 | 0x6355dc | 1 | 2 |
| 4 | 0x6355e0 | 0x6355f8 | 1 | 1 |
| 5 | 0x6355fc | 0x635600 | 2 | 2 |
| 6 | 0x63560c | 0x635610 | 1 | 2 |
| 7 | 0x635698 | 0x635698 | 1 | 1 |
| 8 | 0x635614 | 0x635634 | 1 | 1 |
| 9 | 0x635638 | 0x635648 | 2 | 5 |
| 10 | 0x635670 | 0x635674 | 1 | 1 |
| 11 | 0x635664 | 0x63566c | 1 | 1 |
| 12 | 0x635658 | 0x635660 | 1 | 1 |
| 13 | 0x63564c | 0x635654 | 1 | 1 |
| 14 | 0x635678 | 0x635688 | 4 | 1 |
| 15 | 0x63568c | 0x635690 | 2 | 2 |
| 16 | 0x63569c | 0x63569c | 2 | 1 |
| 17 | 0x635604 | 0x635608 | 1 | 1 |
| 18 | 0x6356a0 | 0x6356c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x635504\n0x635573"]
    BB1["Block 1\n0x635574\n0x6355df"]
    BB2["Block 2\n0x6355e0\n0x6355fb"]
    BB3["Block 3\n0x6355fc\n0x635603"]
    BB4["Block 4\n0x635604\n0x63560b"]
    BB5["Block 5\n0x63560c\n0x635613"]
    BB6["Block 6\n0x635614\n0x635637"]
    BB7["Block 7\n0x635638\n0x63563f"]
    BB8["Block 8\n0x635640\n0x635647"]
    BB9["Block 9\n0x635648\n0x63564b"]
    BB10["Block 10\n0x63564c\n0x635657"]
    BB11["Block 11\n0x635658\n0x635663"]
    BB12["Block 12\n0x635664\n0x63566f"]
    BB13["Block 13\n0x635670\n0x635677"]
    BB14["Block 14\n0x635678\n0x63568b"]
    BB15["Block 15\n0x63568c\n0x635693"]
    BB16["Block 16\n0x635694\n0x635697"]
    BB17["Block 17\n0x635698\n0x63569b"]
    BB18["Block 18\n0x63569c\n0x63569f"]
    BB19["Block 19\n0x6356a0\n0x6356c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB11
    BB9 -->|"COMPUTED JUMP"| BB12
    BB9 -->|"COMPUTED JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x635504 | 0x635573 | 28 |
| 1 | 0x635574 | 0x6355df | 27 |
| 2 | 0x6355e0 | 0x6355fb | 7 |
| 3 | 0x6355fc | 0x635603 | 2 |
| 4 | 0x635604 | 0x63560b | 2 |
| 5 | 0x63560c | 0x635613 | 2 |
| 6 | 0x635614 | 0x635637 | 9 |
| 7 | 0x635638 | 0x63563f | 2 |
| 8 | 0x635640 | 0x635647 | 2 |
| 9 | 0x635648 | 0x63564b | 1 |
| 10 | 0x63564c | 0x635657 | 3 |
| 11 | 0x635658 | 0x635663 | 3 |
| 12 | 0x635664 | 0x63566f | 3 |
| 13 | 0x635670 | 0x635677 | 2 |
| 14 | 0x635678 | 0x63568b | 5 |
| 15 | 0x63568c | 0x635693 | 2 |
| 16 | 0x635694 | 0x635697 | 1 |
| 17 | 0x635698 | 0x63569b | 1 |
| 18 | 0x63569c | 0x63569f | 1 |
| 19 | 0x6356a0 | 0x6356c3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 9 | 13 |
| 9 | 14 |
| 9 | 15 |
| 6 | 16 |
| 5 | 17 |
| 2 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 5 | 0..4 | 13, 12, 11, 10, 15 | out_edges=5 |
| indirect_branch | 9 | 0x635648 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | wall | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b410, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x6356c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Office_PlaceEdgeDesks["Office_PlaceEdgeDesks"]
    Office_FurnishEdges_caller["Office_FurnishEdges"]
    Office_FurnishEdges_caller --> Office_PlaceEdgeDesks
    rand_callee["rand"]
    Office_PlaceEdgeDesks -->|"call"| rand_callee
    rand_callee["rand"]
    Office_PlaceEdgeDesks -->|"call"| rand_callee
    GetNumEmptyTiles_callee["GetNumEmptyTiles"]
    Office_PlaceEdgeDesks -->|"call"| GetNumEmptyTiles_callee
    rand_callee["rand"]
    Office_PlaceEdgeDesks -->|"call"| rand_callee
    rand_callee["rand"]
    Office_PlaceEdgeDesks -->|"call"| rand_callee
    Office_PlaceDesk_callee["Office_PlaceDesk"]
    Office_PlaceEdgeDesks -->|"call"| Office_PlaceDesk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Office_FurnishEdges` | `Interior_c` | `0x6350d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x635538` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x635540` | No | Yes | rand |
| `GetNumEmptyTiles` | `Interior_c` | `0x32b410` | `0x635568` | No | Yes | GetNumEmptyTiles |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6355bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6355e0` | No | Yes | rand |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` | `0x635684` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8e0` | — | — | INDIRECTION | No | Yes |
| `0x8d8d38` | — | — | DATA | No | Yes |
| `0x635284` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6352b4` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6352e8` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635318` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | Interior_c::Office_PlaceEdgeDesks | Interior_c | WRITE | Yes | Yes |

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

