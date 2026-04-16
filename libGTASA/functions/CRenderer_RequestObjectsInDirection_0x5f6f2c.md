# Function: `RequestObjectsInDirection`

> **Qualified Name:** `CRenderer::RequestObjectsInDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6f2c` |
| **Signature** | `void RequestObjectsInDirection(CVector * posn, float heading, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x5f6f2c` .. `0x5f7013` |

## Function Metadata

**Comment:**

Renderer.cpp:2460
DWARF DIE: a85f1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f6f2c
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RequestObjectsInDirection(CVector * posn, float heading, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RequestObjectsInFrustum @ 0x5f7014 | CRenderer
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 */

/* Renderer.cpp:2460
   DWARF DIE: a85f1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RequestObjectsInDirection(CVector *posn,float heading,int32 flags)

{
  RwV3d local_80;
  RwV3d local_70;
  RwMatrix local_60;
  
                    /* Unresolved local var: RwV3d xAxis@[???]
                       Unresolved local var: RwMatrix matrix@[???]
                       Unresolved local var: RwV3d zAxis@[???] */
  local_70.x = 1.0;
  local_70.y = 0.0;
  local_60.flags = 0xffffffff;
  local_60.up.x = 0.0;
  local_60.at.z = 1.0;
  local_60.up.y = 1.0;
  local_60.up.z = 0.0;
  local_60.right.x = 1.0;
  local_60.right.y = 0.0;
  local_70.z = 0.0;
  local_80.x = 0.0;
  local_80.y = 0.0;
  local_60.right.z = 0.0;
  local_60.at.x = 0.0;
  local_60.at.y = 0.0;
  local_60.pos.y = 0.0;
  local_60.pos.z = 0.0;
  local_60.pos.x = 0.0;
  local_80.z = 1.0;
  RwMatrixRotate(&local_60,&local_70,90.0,rwCOMBINEREPLACE);
  RwMatrixRotate(&local_60,&local_80,(heading * 180.0) / 3.1415927 + 180.0,rwCOMBINEPOSTCONCAT);
  RwMatrixTranslate(&local_60,&posn->super_RwV3d,rwCOMBINEPOSTCONCAT);
  RequestObjectsInFrustum(&local_60,0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f6f2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f6f5c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 2 | `0x5f6f5c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f6f5c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5f6f64` | **PIECE** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4)` | Concatenate two values into a larger one |
| 5 | `0x5f6f64` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x5f6f64` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5f6f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f6f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f6f8c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x5f6f90` | **PIECE** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb4, 4)` | Concatenate two values into a larger one |
| 11 | `0x5f6f90` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x5f6f90` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5f6f94` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 14 | `0x5f6f94` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 15 | `0x5f6f94` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5f6f98` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5f6f9c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 18 | `0x5f6f9c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x5f6f9c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5f6fa0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x5f6fa4` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 22 | `0x5f6fa4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5f6fa4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x5f6fa8` | **PIECE** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd4, 4)` | Concatenate two values into a larger one |
| 25 | `0x5f6fa8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5f6fa8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5f6fac` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5f6fb0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 29 | `0x5f6fb4` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 30 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f6fb4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5f6fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f6fcc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 44 | `0x5f6fd4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 45 | `0x5f6fd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point addition |
| 46 | `0x5f6fe0` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 47 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f6fe0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f6fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f6ff0` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000064, 8), (c...` | Direct function call |
| 61 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f6ff0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f6ff0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f6ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f6ffc` | **CALL** | `` | `(ram, 0x5f7014, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 76 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f6ffc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 8)` | `(stack, 0xffffffffffffffd4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f7010` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| heading | (register, 0x5000, 4) | ? | — | 129 | 129 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 337 | 419 | 82 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 337 | 338 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 338 | 339 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 339 | 340 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 340 | 340 | 0 |
| posn | (register, 0x4000, 8) | ? | — | 428 | 428 | 0 |
| flags | (register, 0x4008, 4) | ? | — | — | — | — |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 353 | 416 | 63 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 353 | 354 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 354 | 355 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 355 | 356 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 356 | 356 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 345 | 407 | 62 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 345 | 346 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 346 | 347 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 347 | 348 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 348 | 348 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heading | float | 1 |
| posn | CVector * | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 29

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f6f2c | — |
| stmt_0 | StmtNode | assignment | 0x5f6f2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f6f5c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x5f6f5c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f6f5c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f6f64 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x5f6f64 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f6f64 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f6f80 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f6f84 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f6f8c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f6f90 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x5f6f90 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f6f90 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f6f94 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x5f6f94 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f6f94 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f6f98 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f6f9c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x5f6f9c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f6f9c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f6fa0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f6fa4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5f6fa4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f6fa4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f6fa8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 8) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x5f6fa8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f6fa8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f6fac | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f6fb0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f800000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5f6fb4 | 29 |
| expr_59 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x5f6fb4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f6fb4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f6fb4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f6fb4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f6fb4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f6fb4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f6fb4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x6b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f6fb4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x6b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f6fb4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f6fb4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f6fb4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f6fb4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd4, 8) (stack, 0xffffffffffffffd4, 8), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f6fc8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f6fcc | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f6fd4 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f6fd8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43340000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x5f6fe0 | 46 |
| expr_93 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_94 | StmtNode | assignment | 0x5f6fe0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x93, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f6fe0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x93, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f6fe0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x93, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f6fe0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f6fe0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x93, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f6fe0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x93, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f6fe0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x93, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f6fe0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f6fe0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f6fe0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f6fe0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f6fe0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd4, 8) (stack, 0xffffffffffffffd4, 8), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f6fe4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x5f6ff0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000064, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x5f6ff0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f6ff0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f6ff0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x9e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f6ff0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f6ff0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f6ff0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f6ff0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x9e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f6ff0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x9e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f6ff0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f6ff0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f6ff0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x9e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f6ff0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd4, 8) (stack, 0xffffffffffffffd4, 8), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f6ff0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f6ff4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x5f6ffc | 75 |
| expr_151 | ExprNode | None (ram, 0x5f7014, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f6ffc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f6ffc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f6ffc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f6ffc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f6ffc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f6ffc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f6ffc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xa8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f6ffc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xa8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f6ffc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f6ffc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f6ffc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f6ffc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd4, 8) (stack, 0xffffffffffffffd4, 8), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | return | 0x5f7010 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f6f2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5f6f5c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 2 | 0x5f6f5c | (stack, 0xffffffffffffff90, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x5f6f5c | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5f6f64 | (stack, 0xffffffffffffffac, 8) = piece((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 5 | 0x5f6f64 | (stack, 0xffffffffffffffac, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0xffffffff, 4) | inferred |
| 6 | 0x5f6f64 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x5f6f80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 8 | 0x5f6f84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 9 | 0x5f6f8c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x3f800000, 4) | inferred |
| 10 | 0x5f6f90 | (stack, 0xffffffffffffffb4, 8) = piece((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 11 | 0x5f6f90 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f800000, 4) | inferred |
| 12 | 0x5f6f90 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x5f6f94 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 14 | 0x5f6f94 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x3f800000, 4) | inferred |
| 15 | 0x5f6f94 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5f6f98 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x5f6f9c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 18 | 0x5f6f9c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x5f6f9c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5f6fa0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x5f6fa4 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 22 | 0x5f6fa4 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x5f6fa4 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x5f6fa8 | (stack, 0xffffffffffffffd4, 8) = piece((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 8) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 25 | 0x5f6fa8 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x5f6fa8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x5f6fac | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x5f6fb0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f800000, 4) | inferred |
| 29 | 0x5f6fb4 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x42b40000, 4), (const, 0x0, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 30 | 0x5f6fb4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | inferred |
| 31 | 0x5f6fb4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6b, 4) | inferred |
| 32 | 0x5f6fb4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | inferred |
| 33 | 0x5f6fb4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | inferred |
| 34 | 0x5f6fb4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4) | inferred |
| 35 | 0x5f6fb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4) | inferred |
| 36 | 0x5f6fb4 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x6b, 4) | inferred |
| 37 | 0x5f6fb4 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x6b, 4) | inferred |
| 38 | 0x5f6fb4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | inferred |
| 39 | 0x5f6fb4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | inferred |
| 40 | 0x5f6fb4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4) | inferred |
| 41 | 0x5f6fb4 | (stack, 0xffffffffffffffd4, 8) = indirect((stack, 0xffffffffffffffd4, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd4, 8) | (stack, 0xffffffffffffffd4, 8), (const, 0x6b, 4) | inferred |
| 42 | 0x5f6fc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 43 | 0x5f6fcc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 44 | 0x5f6fd4 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 45 | 0x5f6fd8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43340000, 4) | inferred |
| 46 | 0x5f6fe0 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 47 | 0x5f6fe0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x93, 4) | inferred |
| 48 | 0x5f6fe0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x93, 4) | inferred |
| 49 | 0x5f6fe0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x93, 4) | inferred |
| 50 | 0x5f6fe0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | inferred |
| 51 | 0x5f6fe0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x93, 4) | inferred |
| 52 | 0x5f6fe0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x93, 4) | inferred |
| 53 | 0x5f6fe0 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x93, 4) | inferred |
| 54 | 0x5f6fe0 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x93, 4) | inferred |
| 55 | 0x5f6fe0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | inferred |
| 56 | 0x5f6fe0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x93, 4) | inferred |
| 57 | 0x5f6fe0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x93, 4) | inferred |
| 58 | 0x5f6fe0 | (stack, 0xffffffffffffffd4, 8) = indirect((stack, 0xffffffffffffffd4, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffd4, 8) | (stack, 0xffffffffffffffd4, 8), (const, 0x93, 4) | inferred |
| 59 | 0x5f6fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 60 | 0x5f6ff0 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x10000064, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000064, 8), ... | inferred |
| 61 | 0x5f6ff0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9e, 4) | inferred |
| 62 | 0x5f6ff0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | inferred |
| 63 | 0x5f6ff0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9e, 4) | inferred |
| 64 | 0x5f6ff0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9e, 4) | inferred |
| 65 | 0x5f6ff0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4) | inferred |
| 66 | 0x5f6ff0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9e, 4) | inferred |
| 67 | 0x5f6ff0 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x9e, 4) | inferred |
| 68 | 0x5f6ff0 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x9e, 4) | inferred |
| 69 | 0x5f6ff0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4) | inferred |
| 70 | 0x5f6ff0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | inferred |
| 71 | 0x5f6ff0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x9e, 4) | inferred |
| 72 | 0x5f6ff0 | (stack, 0xffffffffffffffd4, 8) = indirect((stack, 0xffffffffffffffd4, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd4, 8) | (stack, 0xffffffffffffffd4, 8), (const, 0x9e, 4) | inferred |
| 73 | 0x5f6ff0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x5f6ff4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 75 | 0x5f6ffc | (ram, 0x5f7014, 8)((unique, 0x23700, 8), (const, 0x20, 4)) |  | (ram, 0x5f7014, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 76 | 0x5f6ffc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | inferred |
| 77 | 0x5f6ffc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | inferred |
| 78 | 0x5f6ffc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | inferred |
| 79 | 0x5f6ffc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | inferred |
| 80 | 0x5f6ffc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | inferred |
| 81 | 0x5f6ffc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | inferred |
| 82 | 0x5f6ffc | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xa8, 4) | inferred |
| 83 | 0x5f6ffc | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xa8, 4) | inferred |
| 84 | 0x5f6ffc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | inferred |
| 85 | 0x5f6ffc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | inferred |
| 86 | 0x5f6ffc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4) | inferred |
| 87 | 0x5f6ffc | (stack, 0xffffffffffffffd4, 8) = indirect((stack, 0xffffffffffffffd4, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd4, 8) | (stack, 0xffffffffffffffd4, 8), (const, 0xa8, 4) | inferred |
| 88 | 0x5f7010 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6f2c\n0x5f7010"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6f2c | 0x5f7010 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6f2c\n0x5f7013"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f6f2c | 0x5f7013 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heading | float |
| parameter | posn | CVector * |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x5f7014, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestObjectsInDirection["RequestObjectsInDirection"]
    RequestObjectsInDirection_caller["RequestObjectsInDirection"]
    RequestObjectsInDirection_caller --> RequestObjectsInDirection
    RwMatrixRotate_callee["RwMatrixRotate"]
    RequestObjectsInDirection -->|"call"| RwMatrixRotate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RequestObjectsInDirection -->|"call"| RwMatrixRotate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RequestObjectsInDirection -->|"call"| RwMatrixTranslate_callee
    RequestObjectsInFrustum_callee["RequestObjectsInFrustum"]
    RequestObjectsInDirection -->|"call"| RequestObjectsInFrustum_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestObjectsInDirection` | `CRenderer` | `0x324d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x5f6fb4` | No | Yes | RwMatrixRotate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x5f6fe0` | No | Yes | RwMatrixRotate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x5f6ff0` | No | Yes | RwMatrixTranslate |
| `RequestObjectsInFrustum` | `CRenderer` | `0x5f7014` | `0x5f6ffc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943758` | — | — | DATA | No | Yes |
| `0x324d5c` | CRenderer::RequestObjectsInDirection | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8794f0` | — | — | INDIRECTION | No | Yes |
| `0x8d3680` | — | — | DATA | No | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

