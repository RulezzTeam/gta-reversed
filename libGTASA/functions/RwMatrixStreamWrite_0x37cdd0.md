# Function: `RwMatrixStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37cdd0` |
| **Signature** | `RwMatrix * RwMatrixStreamWrite(RwMatrix * matrix, RwStream * stream)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x37cdd0` .. `0x37cf73` |

## Function Metadata

**Comment:**

babinmtx.cpp:107
DWARF DIE: 11e719
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37cdd0
 * Signature: RwMatrix * RwMatrixStreamWrite(RwMatrix * matrix, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixOrthoNormalize @ 0x31b370 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwMatrix * | RwMatrix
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
 * TYPE: RwStream * | RwStream
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwV3d[2] | RwV3d[2
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: RwError * | RwError
 */

/* babinmtx.cpp:107
   DWARF DIE: 11e719
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixStreamWrite(RwMatrix *matrix,RwStream *stream)

{
  RwReal RVar1;
  RwStream *pRVar2;
  RwError *code;
  RwError local_c0;
  undefined8 uStack_b8;
  RwV3d local_b0;
  RwV3d local_a0;
  RwV3d local_90 [2];
  RwError local_78;
  RwReal local_70;
  RwV3d local_6c;
  RwV3d local_60;
  RwV3d local_54;
  uint local_48;
  RwError local_38;
  
                    /* Unresolved local var: RwMatrix source@[???]
                       Unresolved local var: RwStream * check@[???]
                       Unresolved local var: RwBool status@[???]
                       Unresolved local var: rwStreamMatrix mat@[???] */
  uStack_b8 = (ulong)(uint)(RwReal)uStack_b8;
  if ((~matrix->flags & 3) == 0) {
    RwMatrixOrthoNormalize((RwMatrix *)&local_c0,matrix);
  }
  else {
    local_90._8_8_ = *(undefined8 *)&(matrix->pos).z;
    local_90[0].x = (matrix->pos).x;
    local_90[0].y = (matrix->pos).y;
    register0x00005008 = *(undefined8 *)&(matrix->at).z;
    local_a0.x = (matrix->at).x;
    local_a0.y = (matrix->at).y;
    register0x00005008 = *(undefined8 *)&(matrix->up).z;
    local_b0.x = (matrix->up).x;
    local_b0.y = (matrix->up).y;
    uStack_b8 = *(ulong *)&(matrix->right).z;
    local_c0.pluginID = (RwInt32)(matrix->right).x;
    local_c0.errorCode = (RwInt32)(matrix->right).y;
  }
  pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,0xd,0x40,0x36003,0xffff);
  if ((pRVar2 == (RwStream *)0x0) ||
     (pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,1,0x34,0x36003,0xffff),
     pRVar2 == (RwStream *)0x0)) {
    local_78 = (RwError)((ulong)(uint)local_78.errorCode << 0x20);
    RVar1 = (RwReal)_rwerror(-0x7fffffe4);
    local_78.errorCode = (RwInt32)RVar1;
    code = &local_78;
  }
  else {
    local_48 = uStack_b8._4_4_ & 3;
    local_70 = (RwReal)uStack_b8;
    local_78 = local_c0;
    local_6c.z = local_b0.z;
    local_6c.x = local_b0.x;
    local_6c.y = local_b0.y;
    local_60.z = local_a0.z;
    local_60.x = local_a0.x;
    local_60.y = local_a0.y;
    local_54.x = local_90[0].x;
    local_54.y = local_90[0].y;
    local_54.z = local_90[0].z;
    RwMemRealToFloat32(&local_78,0xc);
    RwMemRealToFloat32(&local_6c,0xc);
    RwMemRealToFloat32(&local_60,0xc);
    RwMemRealToFloat32(&local_54,0xc);
    RwMemLittleEndian32(&local_78,0x34);
    pRVar2 = RwStreamWrite(stream,&local_78,0x34);
    if (pRVar2 != (RwStream *)0x0) {
      return matrix;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(-0x7fffffe4);
    code = &local_38;
  }
  RwErrorSet(code);
  return (RwMatrix *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37cdd0` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x37cdd0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37cdd0` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 3 | `0x37cdec` | **INT_ZEXT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000224, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x37cdec` | **CAST** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 5 | `0x37cdf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x37cdf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37cdf8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 8 | `0x37cdfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x3, 4)` | Bitwise AND |
| 9 | `0x37ce00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x37ce00` | **CBRANCH** | `` | `(ram, 0x37ce14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x37ce0c` | **CALL** | `` | `(ram, 0x31b370, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37ce0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37ce10` | **BRANCH** | `` | `(ram, 0x37ce34, 1)` | Unconditional jump to target address |
| 32 | `0x37ce14` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 33 | `0x37ce14` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37ce14` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37ce14` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37ce14` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37ce14` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37ce14` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37ce14` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 40 | `0x37ce14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 41 | `0x37ce14` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 42 | `0x37ce14` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 43 | `0x37ce1c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 44 | `0x37ce1c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37ce1c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37ce1c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37ce1c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x37ce1c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37ce1c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37ce1c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 51 | `0x37ce1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 52 | `0x37ce1c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 53 | `0x37ce1c` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 54 | `0x37ce24` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 55 | `0x37ce24` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37ce24` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37ce24` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37ce24` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37ce24` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37ce24` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37ce24` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 62 | `0x37ce24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 63 | `0x37ce24` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 64 | `0x37ce24` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 65 | `0x37ce2c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 66 | `0x37ce2c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37ce2c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37ce2c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37ce2c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37ce2c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x37ce2c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37ce2c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 73 | `0x37ce2c` | **LOAD** | `(unique, 0x10000248, 4)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 74 | `0x37ce2c` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 75 | `0x37ce2c` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 76 | `0x37ce2c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| 77 | `0x37ce2c` | **CAST** | `(register, 0x5004, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| 78 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x37ce34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x37ce4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xd, 4), (const, 0...` | Direct function call |
| 98 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x37ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x37ce50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x37ce50` | **CBRANCH** | `` | `(ram, 0x37cf38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x37ce6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 120 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x37ce6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x37ce70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x37ce70` | **CBRANCH** | `` | `(ram, 0x37cf38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x37ce74` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x37ce74` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x37ce80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x37ce84` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3, 4)` | Bitwise AND |
| 145 | `0x37ce8c` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x37ce90` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 147 | `0x37ce98` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 148 | `0x37ce9c` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x37cea0` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 150 | `0x37cea8` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x37cea8` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x37cea8` | **PIECE** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)` | Concatenate two values into a larger one |
| 153 | `0x37cea8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 154 | `0x37cea8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 155 | `0x37ceb0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 156 | `0x37ceb4` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x37cebc` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x37cebc` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x37cebc` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 160 | `0x37cebc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 161 | `0x37cebc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 162 | `0x37cec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x37cec4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x37cec4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x37cec4` | **PIECE** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4)` | Concatenate two values into a larger one |
| 166 | `0x37cec4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 167 | `0x37cec4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 168 | `0x37cec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37cecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37ced0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 171 | `0x37ced4` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 172 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x37ced4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x24300, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x37cee0` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 190 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x37cee0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x37ceec` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 208 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x37ceec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x37cef8` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 226 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x37cef8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x37cefc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x37cf04` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x34, 4)` | Direct function call |
| 245 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x37cf04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x37cf08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x37cf14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 264 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x37cf14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x37cf18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 282 | `0x37cf18` | **CBRANCH** | `` | `(ram, 0x37cf58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x37cf24` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x37cf28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001c, 4)` | Direct function call |
| 285 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x37cf28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x37cf30` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x37cf34` | **BRANCH** | `` | `(ram, 0x37cf50, 1)` | Unconditional jump to target address |
| 305 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x37cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x37cf40` | **INT_LEFT** | `(unique, 0x10000254, 8)` | `(unique, 0x100000c4, 8), (const, 0x20, 4)` | Left bit shift |
| 325 | `0x37cf40` | **INT_ZEXT** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000250, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x37cf40` | **CAST** | `(unique, 0x10000250, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 327 | `0x37cf40` | **CAST** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 328 | `0x37cf44` | **CALL** | `(unique, 0x1000025c, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001c, 4)` | Direct function call |
| 329 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x37cf44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x37cf44` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| 349 | `0x37cf48` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x37cf48` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 351 | `0x37cf48` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000260, 4)` | Direct copy/assignment of a value |
| 352 | `0x37cf48` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 353 | `0x37cf4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x37cf50` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 355 | `0x37cf50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 8)` | `(stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x37cf50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x37cf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x37cf58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 395 | `0x37cf58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 396 | `0x37cf70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 397 | `0x37cf70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 45 | 1237 | 1192 |
| local_a0 | (register, 0x5000, 8) | ? | — | 830 | 1225 | 395 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 815 | 815 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 815 | 830 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 816 | 830 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 816 | 829 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 817 | 1248 | 431 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 819 | 820 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 820 | 821 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 821 | 822 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 822 | 823 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 823 | 824 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 824 | 825 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 825 | 827 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 818 | 829 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 818 | 827 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 826 | 826 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 826 | 827 | 1 |
| stream | (register, 0x4008, 8) | ? | — | 58 | 200 | 142 |
| local_b0 | (register, 0x5000, 8) | ? | — | 797 | 1232 | 435 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 782 | 782 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 782 | 797 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 783 | 797 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 783 | 796 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 784 | 1243 | 459 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 786 | 787 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 787 | 788 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 788 | 789 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 789 | 790 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 790 | 791 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 791 | 792 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 792 | 794 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 785 | 796 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 785 | 794 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 793 | 793 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 793 | 794 | 1 |
| local_c0 | (register, 0x5000, 8) | ? | — | 761 | 1239 | 478 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 746 | 746 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 746 | 761 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 747 | 761 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 747 | 760 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 111 | 760 | 649 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 750 | 751 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 751 | 752 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 752 | 753 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 753 | 754 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 754 | 755 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 755 | 756 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 756 | 758 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 749 | 760 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 749 | 758 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 757 | 757 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 757 | 758 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 917 | 932 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 917 | 932 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 918 | 932 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 918 | 931 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 919 | 931 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 921 | 1244 | 323 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 921 | 922 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 922 | 923 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 923 | 924 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 924 | 925 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 925 | 926 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 926 | 927 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 927 | 929 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 920 | 931 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 920 | 929 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 928 | 928 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 8) | ? | — | 928 | 929 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 901 | 916 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 901 | 916 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 902 | 916 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 902 | 915 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 903 | 915 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 107 | 905 | 798 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 905 | 906 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 906 | 907 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 907 | 908 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 908 | 909 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 909 | 910 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 910 | 911 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 911 | 913 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 904 | 915 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 904 | 913 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 912 | 912 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 912 | 913 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1183 | 1183 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 111 | 889 | 778 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 889 | 890 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 890 | 891 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 891 | 892 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 892 | 893 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 893 | 894 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 894 | 895 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 895 | 897 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 888 | 1267 | 379 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 883 | 888 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 884 | 897 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 896 | 896 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 896 | 897 | 1 |
| local_90 | (register, 0x5000, 8) | ? | — | 863 | 1218 | 355 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 848 | 848 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 848 | 863 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 849 | 863 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 849 | 862 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 850 | 1253 | 403 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 852 | 853 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 853 | 854 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 854 | 855 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 855 | 856 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 856 | 857 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 857 | 858 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 858 | 860 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 851 | 862 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 851 | 860 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 859 | 859 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 859 | 860 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 981 | 996 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 981 | 996 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 982 | 996 | 14 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 982 | 995 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 983 | 995 | 12 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 985 | 1254 | 269 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 985 | 986 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 986 | 987 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 987 | 988 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 988 | 989 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 989 | 990 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 990 | 991 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 991 | 993 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 984 | 995 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 984 | 993 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 992 | 992 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 8) | ? | — | 992 | 993 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 949 | 964 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 949 | 964 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 950 | 964 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 950 | 963 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 951 | 963 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 953 | 1249 | 296 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 953 | 954 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 954 | 955 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 955 | 956 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 956 | 957 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 957 | 958 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 958 | 959 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 959 | 961 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 952 | 963 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 952 | 961 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 960 | 960 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 960 | 961 | 1 |
| uStack_b8 | (register, 0x5008, 8) | ? | — | 328 | 781 | 453 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 765 | 766 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 766 | 781 | 15 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 767 | 781 | 14 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 767 | 780 | 13 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 762 | 780 | 18 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 770 | 771 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 771 | 772 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 772 | 773 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 773 | 774 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 774 | 775 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 775 | 776 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 776 | 778 | 2 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 769 | 780 | 11 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 769 | 778 | 9 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 777 | 777 | 0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 777 | 778 | 1 |
| local_38 | (register, 0x4000, 4) | ? | — | 212 | 1073 | 861 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1061 | 1076 | 15 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1061 | 1076 | 15 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1062 | 1076 | 14 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1062 | 1075 | 13 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1063 | 1075 | 12 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1064 | 1075 | 11 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1064 | 1073 | 9 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1072 | 1072 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1072 | 1073 | 1 |
| local_48 | (unique, 0x24300, 4) | ? | — | 99 | 1017 | 918 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1013 | 1028 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1013 | 1028 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1014 | 1028 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1014 | 1027 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1015 | 1027 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1017 | 1018 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1018 | 1019 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1019 | 1020 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1020 | 1021 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1021 | 1022 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1022 | 1023 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1023 | 1025 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1016 | 1027 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1016 | 1025 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1024 | 1024 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1024 | 1025 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 1268 | 1269 | 1 |
| code | (unique, 0x23700, 8) | ? | — | 487 | 1209 | 722 |
| code | (register, 0x4000, 8) | ? | — | 219 | 487 | 268 |
| code | (register, 0x4000, 8) | ? | — | 487 | 1208 | 721 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 200 | 201 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| code | RwError * | (register, 0x4000, 8) |
| code | RwError * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_6c | (stack, 0xffffffffffffff94, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_6c | (stack, 0xffffffffffffff94, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_6c | (stack, 0xffffffffffffff94, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_54 | (stack, 0xffffffffffffffac, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_54 | (stack, 0xffffffffffffffac, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_54 | (stack, 0xffffffffffffffac, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x37ce34 | INDIRECT@0x37ce4c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x37cf38 | INDIRECT@0x37cf44 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x37cf50 | INDIRECT@0x37cf50 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x37ce34 | INDIRECT@0x37ce4c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x37cf38 | INDIRECT@0x37cf44 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x37cf50 | INDIRECT@0x37cf50 |
| code | (register, 0x4000, 8) | 0x37cf50 | CALL@0x37cf50 |

### SSA Def-Use Graph

Nodes: 203 | Edges: 428

## Decompiler AST

Nodes: 807 | Edges: 806

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37cdd0 | — |
| block_1 | BlockNode | B1 | 0x37ce14 | — |
| block_2 | BlockNode | B2 | 0x37ce04 | — |
| block_3 | BlockNode | B3 | 0x37ce34 | — |
| block_4 | BlockNode | B4 | 0x37ce54 | — |
| block_5 | BlockNode | B5 | 0x37cf38 | — |
| block_6 | BlockNode | B6 | 0x37ce74 | — |
| block_7 | BlockNode | B7 | 0x37cf58 | — |
| block_8 | BlockNode | B8 | 0x37cf1c | — |
| block_9 | BlockNode | B9 | 0x37cf50 | — |
| stmt_0 | StmtNode | assignment | 0x37cdd0 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37cdd0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000021c, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37cdd0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37cdec | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff48, 8) (unique, 0x10000224, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37cdec | 4 |
| expr_9 | ExprNode | (unique, 0x10000224, 4) (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_10 | StmtNode | load | 0x37cdf0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37cdf0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37cdf8 | 7 |
| expr_15 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37cdfc | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37ce00 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x37ce00 | 10 |
| expr_21 | ExprNode | None (ram, 0x37ce14, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | call | 0x37ce0c | 11 |
| expr_23 | ExprNode | None (ram, 0x31b370, 8), (register, 0x8, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37ce0c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37ce0c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37ce0c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37ce0c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37ce0c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37ce0c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37ce0c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37ce0c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37ce0c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37ce0c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37ce0c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37ce0c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37ce0c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37ce0c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x2d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37ce0c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37ce0c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37ce0c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37ce0c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37ce0c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x37ce10 | 31 |
| expr_63 | ExprNode | None (ram, 0x37ce34, 1) | — | — |
| stmt_64 | StmtNode | load | 0x37ce14 | 32 |
| expr_65 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37ce14 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37ce14 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37ce14 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37ce14 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37ce14 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37ce14 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37ce14 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | load | 0x37ce14 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x37ce14 | 41 |
| expr_83 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37ce14 | 42 |
| expr_85 | ExprNode | (unique, 0x10000228, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x37ce1c | 43 |
| expr_87 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37ce1c | 44 |
| expr_89 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37ce1c | 45 |
| expr_91 | ExprNode | (unique, 0x10000074, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37ce1c | 46 |
| expr_93 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37ce1c | 47 |
| expr_95 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37ce1c | 48 |
| expr_97 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37ce1c | 49 |
| expr_99 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37ce1c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | load | 0x37ce1c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x37ce1c | 52 |
| expr_105 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37ce1c | 53 |
| expr_107 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000074, 8) | — | — |
| stmt_108 | StmtNode | load | 0x37ce24 | 54 |
| expr_109 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37ce24 | 55 |
| expr_111 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37ce24 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37ce24 | 57 |
| expr_115 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37ce24 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37ce24 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37ce24 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37ce24 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | load | 0x37ce24 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x37ce24 | 63 |
| expr_127 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37ce24 | 64 |
| expr_129 | ExprNode | (unique, 0x10000238, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x37ce2c | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37ce2c | 66 |
| expr_133 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37ce2c | 67 |
| expr_135 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37ce2c | 68 |
| expr_137 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37ce2c | 69 |
| expr_139 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37ce2c | 70 |
| expr_141 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37ce2c | 71 |
| expr_143 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37ce2c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | load | 0x37ce2c | 73 |
| expr_147 | ExprNode | (unique, 0x10000248, 4) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_148 | StmtNode | load | 0x37ce2c | 74 |
| expr_149 | ExprNode | (unique, 0x1000024c, 4) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37ce2c | 75 |
| expr_151 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000084, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37ce2c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x10000248, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37ce2c | 77 |
| expr_155 | ExprNode | (register, 0x5004, 4) (unique, 0x1000024c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37ce34 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (register, 0x5... | — | — |
| stmt_158 | StmtNode | assignment | 0x37ce34 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (register, 0x5... | — | — |
| stmt_160 | StmtNode | assignment | 0x37ce34 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (register, 0x5... | — | — |
| stmt_162 | StmtNode | assignment | 0x37ce34 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (register, 0x5... | — | — |
| stmt_164 | StmtNode | assignment | 0x37ce34 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (register, 0x5... | — | — |
| stmt_166 | StmtNode | assignment | 0x37ce34 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (register, 0x5... | — | — |
| stmt_168 | StmtNode | assignment | 0x37ce34 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (register, 0x5... | — | — |
| stmt_170 | StmtNode | assignment | 0x37ce34 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (register, 0x5... | — | — |
| stmt_172 | StmtNode | assignment | 0x37ce34 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x37ce34 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x37ce34 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x37ce34 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x37ce34 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x37ce34 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x37ce34 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x37ce34 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x37ce34 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x37ce34 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x37ce34 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | call | 0x37ce4c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xd,... | — | — |
| stmt_196 | StmtNode | assignment | 0x37ce4c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37ce4c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x3a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37ce4c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x3a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37ce4c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x3a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x37ce4c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37ce4c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37ce4c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37ce4c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37ce4c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37ce4c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x3a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37ce4c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37ce4c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37ce4c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37ce4c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x3a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37ce4c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37ce4c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37ce4c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37ce4c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x37ce4c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x3a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37ce50 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x37ce50 | 118 |
| expr_237 | ExprNode | None (ram, 0x37cf38, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | call | 0x37ce6c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_240 | StmtNode | assignment | 0x37ce6c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x48, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37ce6c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x48, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37ce6c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x48, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37ce6c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x48, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37ce6c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x48, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37ce6c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x48, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37ce6c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x48, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37ce6c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x48, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37ce6c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37ce6c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x48, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x37ce6c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x37ce6c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x48, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37ce6c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37ce6c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0x48, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37ce6c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x48, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37ce6c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x48, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37ce6c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37ce6c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37ce6c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x48, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x37ce70 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x37ce70 | 140 |
| expr_281 | ExprNode | None (ram, 0x37cf38, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x37ce74 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37ce74 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37ce80 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37ce84 | 144 |
| expr_289 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37ce8c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37ce90 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x37ce98 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37ce9c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37cea0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37cea8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37cea8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37cea8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x37cea8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37cea8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37ceb0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37ceb4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37cebc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x37cebc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x37cebc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x37cebc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x37cebc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37cec0 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37cec4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37cec4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x37cec4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x37cec4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37cec4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37cec8 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37cecc | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37ced0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_342 | StmtNode | call | 0x37ced4 | 171 |
| expr_343 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x37ced4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x37ced4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xa1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37ced4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37ced4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37ced4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37ced4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37ced4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37ced4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37ced4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37ced4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37ced4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xa1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x37ced4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x37ced4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x37ced4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37ced4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xa1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37ced4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37ced4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x24300, 4), (const, 0xa1, 4) | — | — |
| stmt_378 | StmtNode | call | 0x37cee0 | 189 |
| expr_379 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x37cee0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x37cee0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xa7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x37cee0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x37cee0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x37cee0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x37cee0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x37cee0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37cee0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x37cee0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x37cee0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x37cee0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xa7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x37cee0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x37cee0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x37cee0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37cee0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xa7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x37cee0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x37cee0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | — | — |
| stmt_414 | StmtNode | call | 0x37ceec | 207 |
| expr_415 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37ceec | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xad, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x37ceec | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xad, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x37ceec | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xad, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x37ceec | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xad, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x37ceec | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xad, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x37ceec | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xad, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x37ceec | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xad, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x37ceec | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xad, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x37ceec | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xad, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x37ceec | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x37ceec | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xad, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x37ceec | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xad, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x37ceec | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xad, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x37ceec | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37ceec | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xad, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x37ceec | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xad, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37ceec | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xad, 4) | — | — |
| stmt_450 | StmtNode | call | 0x37cef8 | 225 |
| expr_451 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x37cef8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xb3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x37cef8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xb3, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37cef8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb3, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37cef8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xb3, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x37cef8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xb3, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x37cef8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb3, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37cef8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb3, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x37cef8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb3, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x37cef8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb3, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x37cef8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x37cef8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xb3, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x37cef8 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x37cef8 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb3, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x37cef8 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x37cef8 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffac, 8) (stack, 0xffffffffffffffac, 8), (const, 0xb3, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x37cef8 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb3, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x37cef8 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x37cefc | 243 |
| expr_487 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_488 | StmtNode | call | 0x37cf04 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37cdd0 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 4) | inferred |
| 1 | 0x37cdd0 | (unique, 0x1000021c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x1000021c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x37cdd0 | (register, 0x8, 8) = cast((unique, 0x1000021c, 8)) | (register, 0x8, 8) | (unique, 0x1000021c, 8) | inferred |
| 3 | 0x37cdec | (stack, 0xffffffffffffff48, 8) = int_zext((unique, 0x10000224, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x10000224, 4) | inferred |
| 4 | 0x37cdec | (unique, 0x10000224, 4) = cast((stack, 0xffffffffffffff48, 4)) | (unique, 0x10000224, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 5 | 0x37cdf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x37cdf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x37cdf8 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x37cdfc | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x3, 4) | inferred |
| 9 | 0x37ce00 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x37ce00 | if ((unique, 0x31300, 1)) goto (ram, 0x37ce14, 1) |  | (ram, 0x37ce14, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x37ce0c | (ram, 0x31b370, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x31b370, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x37ce0c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2d, 4) | inferred |
| 13 | 0x37ce0c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2d, 4) | inferred |
| 14 | 0x37ce0c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x37ce0c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x37ce0c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x37ce0c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x37ce0c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2d, 4) | inferred |
| 19 | 0x37ce0c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2d, 4) | inferred |
| 20 | 0x37ce0c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x37ce0c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x2d, 4) | inferred |
| 22 | 0x37ce0c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4) | inferred |
| 23 | 0x37ce0c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4) | inferred |
| 24 | 0x37ce0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | inferred |
| 25 | 0x37ce0c | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x2d, 4) | inferred |
| 26 | 0x37ce0c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2d, 4) | inferred |
| 27 | 0x37ce0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | inferred |
| 28 | 0x37ce0c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | inferred |
| 29 | 0x37ce0c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | inferred |
| 30 | 0x37ce0c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2d, 4) | inferred |
| 31 | 0x37ce10 | branch((ram, 0x37ce34, 1)) |  | (ram, 0x37ce34, 1) | inferred |
| 32 | 0x37ce14 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 33 | 0x37ce14 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x37ce14 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 35 | 0x37ce14 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x37ce14 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x37ce14 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 38 | 0x37ce14 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x4, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | inferred |
| 39 | 0x37ce14 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x37ce14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 41 | 0x37ce14 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 42 | 0x37ce14 | (unique, 0x10000228, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x10000228, 8) | (unique, 0x1000006c, 8) | inferred |
| 43 | 0x37ce1c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 44 | 0x37ce1c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x37ce1c | (unique, 0x10000074, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x37ce1c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x37ce1c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 48 | 0x37ce1c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x37ce1c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x4, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x4, 8) | inferred |
| 50 | 0x37ce1c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x37ce1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 52 | 0x37ce1c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 53 | 0x37ce1c | (unique, 0x10000230, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000074, 8) | inferred |
| 54 | 0x37ce24 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 55 | 0x37ce24 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x37ce24 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 57 | 0x37ce24 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x37ce24 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x37ce24 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x37ce24 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 61 | 0x37ce24 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x37ce24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 63 | 0x37ce24 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 64 | 0x37ce24 | (unique, 0x10000238, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x10000238, 8) | (unique, 0x1000007c, 8) | inferred |
| 65 | 0x37ce2c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 66 | 0x37ce2c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x37ce2c | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 68 | 0x37ce2c | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x37ce2c | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 70 | 0x37ce2c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x37ce2c | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 72 | 0x37ce2c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x37ce2c | (unique, 0x10000248, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000248, 4) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 74 | 0x37ce2c | (unique, 0x1000024c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000024c, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 75 | 0x37ce2c | (unique, 0x10000240, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000084, 8) | inferred |
| 76 | 0x37ce2c | (register, 0x5000, 4) = cast((unique, 0x10000248, 4)) | (register, 0x5000, 4) | (unique, 0x10000248, 4) | inferred |
| 77 | 0x37ce2c | (register, 0x5004, 4) = cast((unique, 0x1000024c, 4)) | (register, 0x5004, 4) | (unique, 0x1000024c, 4) | inferred |
| 78 | 0x37ce34 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (register, 0x5000, 8) | inferred |
| 79 | 0x37ce34 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (register, 0x5008, 8) | inferred |
| 80 | 0x37ce34 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (register, 0x5000, 8) | inferred |
| 81 | 0x37ce34 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (register, 0x5008, 8) | inferred |
| 82 | 0x37ce34 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (register, 0x5000, 8) | inferred |
| 83 | 0x37ce34 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (register, 0x5008, 8) | inferred |
| 84 | 0x37ce34 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (register, 0x5000, 8) | inferred |
| 85 | 0x37ce34 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (register, 0x5008, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x5008, 8) | inferred |
| 86 | 0x37ce34 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 87 | 0x37ce34 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 88 | 0x37ce34 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 89 | 0x37ce34 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 90 | 0x37ce34 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 91 | 0x37ce34 | (stack, 0xffffffffffffffac, 8) = phi((stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8) | inferred |
| 92 | 0x37ce34 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 93 | 0x37ce34 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 94 | 0x37ce34 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 95 | 0x37ce34 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 96 | 0x37ce34 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 97 | 0x37ce4c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0xd, 4), (const, 0x40, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xd, 4), (const,... | inferred |
| 98 | 0x37ce4c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3a, 4) | inferred |
| 99 | 0x37ce4c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x3a, 4) | inferred |
| 100 | 0x37ce4c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3a, 4) | inferred |
| 101 | 0x37ce4c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3a, 4) | inferred |
| 102 | 0x37ce4c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3a, 4) | inferred |
| 103 | 0x37ce4c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3a, 4) | inferred |
| 104 | 0x37ce4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3a, 4) | inferred |
| 105 | 0x37ce4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3a, 4) | inferred |
| 106 | 0x37ce4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3a, 4) | inferred |
| 107 | 0x37ce4c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x3a, 4) | inferred |
| 108 | 0x37ce4c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4) | inferred |
| 109 | 0x37ce4c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4) | inferred |
| 110 | 0x37ce4c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4) | inferred |
| 111 | 0x37ce4c | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x3a, 4) | inferred |
| 112 | 0x37ce4c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | inferred |
| 113 | 0x37ce4c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 114 | 0x37ce4c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | inferred |
| 115 | 0x37ce4c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3a, 4) | inferred |
| 116 | 0x37ce4c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3a, 4) | inferred |
| 117 | 0x37ce50 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x37ce50 | if ((unique, 0x31600, 1)) goto (ram, 0x37cf38, 1) |  | (ram, 0x37cf38, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x37ce6c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x34, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 120 | 0x37ce6c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x48, 4) | inferred |
| 121 | 0x37ce6c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x48, 4) | inferred |
| 122 | 0x37ce6c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x48, 4) | inferred |
| 123 | 0x37ce6c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x48, 4) | inferred |
| 124 | 0x37ce6c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x48, 4) | inferred |
| 125 | 0x37ce6c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x48, 4) | inferred |
| 126 | 0x37ce6c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x48, 4) | inferred |
| 127 | 0x37ce6c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x48, 4) | inferred |
| 128 | 0x37ce6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | inferred |
| 129 | 0x37ce6c | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x48, 4) | inferred |
| 130 | 0x37ce6c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | inferred |
| 131 | 0x37ce6c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x48, 4) | inferred |
| 132 | 0x37ce6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | inferred |
| 133 | 0x37ce6c | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x48, 4) | inferred |
| 134 | 0x37ce6c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x48, 4) | inferred |
| 135 | 0x37ce6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x48, 4) | inferred |
| 136 | 0x37ce6c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 137 | 0x37ce6c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | inferred |
| 138 | 0x37ce6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x48, 4) | inferred |
| 139 | 0x37ce70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x37ce70 | if ((unique, 0x31600, 1)) goto (ram, 0x37cf38, 1) |  | (ram, 0x37cf38, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x37ce74 | (stack, 0xffffffffffffff48, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 8) | inferred |
| 142 | 0x37ce74 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | inferred |
| 143 | 0x37ce80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 144 | 0x37ce84 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff4c, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3, 4) | inferred |
| 145 | 0x37ce8c | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | inferred |
| 146 | 0x37ce90 | (stack, 0xffffffffffffff90, 4) = copy((stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 147 | 0x37ce98 | (stack, 0xffffffffffffff88, 8) = copy((stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 148 | 0x37ce9c | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 149 | 0x37cea0 | (stack, 0xffffffffffffff9c, 4) = copy((stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 150 | 0x37cea8 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | inferred |
| 151 | 0x37cea8 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | inferred |
| 152 | 0x37cea8 | (stack, 0xffffffffffffff94, 8) = piece((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 153 | 0x37cea8 | (stack, 0xffffffffffffff94, 4) = copy((stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 154 | 0x37cea8 | (stack, 0xffffffffffffff98, 4) = copy((stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 155 | 0x37ceb0 | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 156 | 0x37ceb4 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 157 | 0x37cebc | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 158 | 0x37cebc | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 159 | 0x37cebc | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 160 | 0x37cebc | (stack, 0xffffffffffffffa0, 4) = copy((stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 161 | 0x37cebc | (stack, 0xffffffffffffffa4, 4) = copy((stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 162 | 0x37cec0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 163 | 0x37cec4 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 164 | 0x37cec4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 165 | 0x37cec4 | (stack, 0xffffffffffffffac, 8) = piece((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 166 | 0x37cec4 | (stack, 0xffffffffffffffac, 4) = copy((stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 167 | 0x37cec4 | (stack, 0xffffffffffffffb0, 4) = copy((stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 168 | 0x37cec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 169 | 0x37cecc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 170 | 0x37ced0 | (stack, 0xffffffffffffffb4, 4) = copy((stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 171 | 0x37ced4 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 172 | 0x37ced4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa1, 4) | inferred |
| 173 | 0x37ced4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa1, 4) | inferred |
| 174 | 0x37ced4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa1, 4) | inferred |
| 175 | 0x37ced4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa1, 4) | inferred |
| 176 | 0x37ced4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa1, 4) | inferred |
| 177 | 0x37ced4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa1, 4) | inferred |
| 178 | 0x37ced4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa1, 4) | inferred |
| 179 | 0x37ced4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa1, 4) | inferred |
| 180 | 0x37ced4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa1, 4) | inferred |
| 181 | 0x37ced4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa1, 4) | inferred |
| 182 | 0x37ced4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xa1, 4) | inferred |
| 183 | 0x37ced4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4) | inferred |
| 184 | 0x37ced4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa1, 4) | inferred |
| 185 | 0x37ced4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa1, 4) | inferred |
| 186 | 0x37ced4 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xa1, 4) | inferred |
| 187 | 0x37ced4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa1, 4) | inferred |
| 188 | 0x37ced4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x24300, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x24300, 4), (const, 0xa1, 4) | inferred |
| 189 | 0x37cee0 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 190 | 0x37cee0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa7, 4) | inferred |
| 191 | 0x37cee0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa7, 4) | inferred |
| 192 | 0x37cee0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa7, 4) | inferred |
| 193 | 0x37cee0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa7, 4) | inferred |
| 194 | 0x37cee0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa7, 4) | inferred |
| 195 | 0x37cee0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa7, 4) | inferred |
| 196 | 0x37cee0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa7, 4) | inferred |
| 197 | 0x37cee0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa7, 4) | inferred |
| 198 | 0x37cee0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa7, 4) | inferred |
| 199 | 0x37cee0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa7, 4) | inferred |
| 200 | 0x37cee0 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xa7, 4) | inferred |
| 201 | 0x37cee0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4) | inferred |
| 202 | 0x37cee0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4) | inferred |
| 203 | 0x37cee0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | inferred |
| 204 | 0x37cee0 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xa7, 4) | inferred |
| 205 | 0x37cee0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa7, 4) | inferred |
| 206 | 0x37cee0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | inferred |
| 207 | 0x37ceec | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 208 | 0x37ceec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xad, 4) | inferred |
| 209 | 0x37ceec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xad, 4) | inferred |
| 210 | 0x37ceec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xad, 4) | inferred |
| 211 | 0x37ceec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xad, 4) | inferred |
| 212 | 0x37ceec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xad, 4) | inferred |
| 213 | 0x37ceec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xad, 4) | inferred |
| 214 | 0x37ceec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xad, 4) | inferred |
| 215 | 0x37ceec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xad, 4) | inferred |
| 216 | 0x37ceec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xad, 4) | inferred |
| 217 | 0x37ceec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | inferred |
| 218 | 0x37ceec | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xad, 4) | inferred |
| 219 | 0x37ceec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xad, 4) | inferred |
| 220 | 0x37ceec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xad, 4) | inferred |
| 221 | 0x37ceec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xad, 4) | inferred |
| 222 | 0x37ceec | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xad, 4) | inferred |
| 223 | 0x37ceec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xad, 4) | inferred |
| 224 | 0x37ceec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xad, 4) | inferred |
| 225 | 0x37cef8 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 226 | 0x37cef8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb3, 4) | inferred |
| 227 | 0x37cef8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb3, 4) | inferred |
| 228 | 0x37cef8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb3, 4) | inferred |
| 229 | 0x37cef8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xb3, 4) | inferred |
| 230 | 0x37cef8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb3, 4) | inferred |
| 231 | 0x37cef8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb3, 4) | inferred |
| 232 | 0x37cef8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb3, 4) | inferred |
| 233 | 0x37cef8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb3, 4) | inferred |
| 234 | 0x37cef8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb3, 4) | inferred |
| 235 | 0x37cef8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | inferred |
| 236 | 0x37cef8 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xb3, 4) | inferred |
| 237 | 0x37cef8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | inferred |
| 238 | 0x37cef8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb3, 4) | inferred |
| 239 | 0x37cef8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | inferred |
| 240 | 0x37cef8 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xb3, 4) | inferred |
| 241 | 0x37cef8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb3, 4) | inferred |
| 242 | 0x37cef8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | inferred |
| 243 | 0x37cefc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 244 | 0x37cf04 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x34, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x34, 4) | inferred |
| 245 | 0x37cf04 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xbd, 4) | inferred |
| 246 | 0x37cf04 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xbd, 4) | inferred |
| 247 | 0x37cf04 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xbd, 4) | inferred |
| 248 | 0x37cf04 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xbd, 4) | inferred |
| 249 | 0x37cf04 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xbd, 4) | inferred |
| 250 | 0x37cf04 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xbd, 4) | inferred |
| 251 | 0x37cf04 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbd, 4) | inferred |
| 252 | 0x37cf04 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbd, 4) | inferred |
| 253 | 0x37cf04 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbd, 4) | inferred |
| 254 | 0x37cf04 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbd, 4) | inferred |
| 255 | 0x37cf04 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xbd, 4) | inferred |
| 256 | 0x37cf04 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | inferred |
| 257 | 0x37cf04 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbd, 4) | inferred |
| 258 | 0x37cf04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbd, 4) | inferred |
| 259 | 0x37cf04 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xbd, 4) | inferred |
| 260 | 0x37cf04 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xbd, 4) | inferred |
| 261 | 0x37cf04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4) | inferred |
| 262 | 0x37cf08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 263 | 0x37cf14 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x34, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 264 | 0x37cf14 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc8, 4) | inferred |
| 265 | 0x37cf14 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xc8, 4) | inferred |
| 266 | 0x37cf14 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc8, 4) | inferred |
| 267 | 0x37cf14 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc8, 4) | inferred |
| 268 | 0x37cf14 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc8, 4) | inferred |
| 269 | 0x37cf14 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc8, 4) | inferred |
| 270 | 0x37cf14 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc8, 4) | inferred |
| 271 | 0x37cf14 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc8, 4) | inferred |
| 272 | 0x37cf14 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc8, 4) | inferred |
| 273 | 0x37cf14 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc8, 4) | inferred |
| 274 | 0x37cf14 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xc8, 4) | inferred |
| 275 | 0x37cf14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4) | inferred |
| 276 | 0x37cf14 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4) | inferred |
| 277 | 0x37cf14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4) | inferred |
| 278 | 0x37cf14 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xc8, 4) | inferred |
| 279 | 0x37cf14 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4) | inferred |
| 280 | 0x37cf14 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4) | inferred |
| 281 | 0x37cf18 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x37cf18 | if ((unique, 0x31400, 1)) goto (ram, 0x37cf58, 1) |  | (ram, 0x37cf58, 1), (unique, 0x31400, 1) | inferred |
| 283 | 0x37cf24 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x37cf28 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001c, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001c, 4) | inferred |
| 285 | 0x37cf28 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd4, 4) | inferred |
| 286 | 0x37cf28 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xd4, 4) | inferred |
| 287 | 0x37cf28 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd4, 4) | inferred |
| 288 | 0x37cf28 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd4, 4) | inferred |
| 289 | 0x37cf28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd4, 4) | inferred |
| 290 | 0x37cf28 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd4, 4) | inferred |
| 291 | 0x37cf28 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd4, 4) | inferred |
| 292 | 0x37cf28 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd4, 4) | inferred |
| 293 | 0x37cf28 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd4, 4) | inferred |
| 294 | 0x37cf28 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd4, 4) | inferred |
| 295 | 0x37cf28 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xd4, 4) | inferred |
| 296 | 0x37cf28 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4) | inferred |
| 297 | 0x37cf28 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd4, 4) | inferred |
| 298 | 0x37cf28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4) | inferred |
| 299 | 0x37cf28 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xd4, 4) | inferred |
| 300 | 0x37cf28 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4) | inferred |
| 301 | 0x37cf28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4) | inferred |
| 302 | 0x37cf28 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | inferred |
| 303 | 0x37cf30 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 304 | 0x37cf34 | branch((ram, 0x37cf50, 1)) |  | (ram, 0x37cf50, 1) | inferred |
| 305 | 0x37cf38 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 306 | 0x37cf38 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 307 | 0x37cf38 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 308 | 0x37cf38 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 309 | 0x37cf38 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 310 | 0x37cf38 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 311 | 0x37cf38 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 312 | 0x37cf38 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 313 | 0x37cf38 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 314 | 0x37cf38 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 315 | 0x37cf38 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 316 | 0x37cf38 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 317 | 0x37cf38 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 318 | 0x37cf38 | (stack, 0xffffffffffffffac, 8) = phi((stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8) | inferred |
| 319 | 0x37cf38 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 320 | 0x37cf38 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 321 | 0x37cf38 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 322 | 0x37cf38 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 323 | 0x37cf38 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 324 | 0x37cf40 | (unique, 0x10000254, 8) = int_left((unique, 0x100000c4, 8), (const, 0x20, 4)) | (unique, 0x10000254, 8) | (unique, 0x100000c4, 8), (const, 0x20, 4) | inferred |
| 325 | 0x37cf40 | (unique, 0x100000c4, 8) = int_zext((unique, 0x10000250, 4)) | (unique, 0x100000c4, 8) | (unique, 0x10000250, 4) | inferred |
| 326 | 0x37cf40 | (unique, 0x10000250, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000250, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 327 | 0x37cf40 | (stack, 0xffffffffffffff88, 8) = cast((unique, 0x10000254, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000254, 8) | inferred |
| 328 | 0x37cf44 | (unique, 0x1000025c, 4) = (ram, 0x32c620, 8)((const, 0x8000001c, 4)) | (unique, 0x1000025c, 4) | (ram, 0x32c620, 8), (const, 0x8000001c, 4) | inferred |
| 329 | 0x37cf44 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x103, 4) | inferred |
| 330 | 0x37cf44 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x103, 4) | inferred |
| 331 | 0x37cf44 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x103, 4) | inferred |
| 332 | 0x37cf44 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x103, 4) | inferred |
| 333 | 0x37cf44 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x103, 4) | inferred |
| 334 | 0x37cf44 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x103, 4) | inferred |
| 335 | 0x37cf44 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x103, 4) | inferred |
| 336 | 0x37cf44 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x103, 4) | inferred |
| 337 | 0x37cf44 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x103, 4) | inferred |
| 338 | 0x37cf44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x103, 4) | inferred |
| 339 | 0x37cf44 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x103, 4) | inferred |
| 340 | 0x37cf44 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x103, 4) | inferred |
| 341 | 0x37cf44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x103, 4) | inferred |
| 342 | 0x37cf44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x103, 4) | inferred |
| 343 | 0x37cf44 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0x103, 4) | inferred |
| 344 | 0x37cf44 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x103, 4) | inferred |
| 345 | 0x37cf44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x103, 4) | inferred |
| 346 | 0x37cf44 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | inferred |
| 347 | 0x37cf44 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x103, 4) | inferred |
| 348 | 0x37cf44 | (register, 0x4000, 4) = cast((unique, 0x1000025c, 4)) | (register, 0x4000, 4) | (unique, 0x1000025c, 4) | inferred |
| 349 | 0x37cf48 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 350 | 0x37cf48 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 351 | 0x37cf48 | (stack, 0xffffffffffffff8c, 4) = copy((unique, 0x10000260, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000260, 4) | inferred |
| 352 | 0x37cf48 | (unique, 0x10000260, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000260, 4) | (register, 0x4000, 4) | inferred |
| 353 | 0x37cf4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 354 | 0x37cf50 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x37cf50 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x37cf50 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdb, 4) | inferred |
| 357 | 0x37cf50 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 358 | 0x37cf50 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xdb, 4) | inferred |
| 359 | 0x37cf50 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 360 | 0x37cf50 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xdb, 4) | inferred |
| 361 | 0x37cf50 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 362 | 0x37cf50 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xdb, 4) | inferred |
| 363 | 0x37cf50 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 364 | 0x37cf50 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdb, 4) | inferred |
| 365 | 0x37cf50 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 366 | 0x37cf50 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xdb, 4) | inferred |
| 367 | 0x37cf50 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 368 | 0x37cf50 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdb, 4) | inferred |
| 369 | 0x37cf50 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 370 | 0x37cf50 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdb, 4) | inferred |
| 371 | 0x37cf50 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 372 | 0x37cf50 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xdb, 4) | inferred |
| 373 | 0x37cf50 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 374 | 0x37cf50 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | inferred |
| 375 | 0x37cf50 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 376 | 0x37cf50 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xdb, 4) | inferred |
| 377 | 0x37cf50 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 378 | 0x37cf50 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4) | inferred |
| 379 | 0x37cf50 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 380 | 0x37cf50 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4) | inferred |
| 381 | 0x37cf50 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 382 | 0x37cf50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4) | inferred |
| 383 | 0x37cf50 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 384 | 0x37cf50 | (stack, 0xffffffffffffffac, 8) = indirect((stack, 0xffffffffffffffac, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (const, 0xdb, 4) | inferred |
| 385 | 0x37cf50 | (stack, 0xffffffffffffffac, 8) = phi((stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8)) | (stack, 0xffffffffffffffac, 8) | (stack, 0xffffffffffffffac, 8), (stack, 0xffffffffffffffac, 8) | inferred |
| 386 | 0x37cf50 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4) | inferred |
| 387 | 0x37cf50 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 388 | 0x37cf50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | inferred |
| 389 | 0x37cf50 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 390 | 0x37cf50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4) | inferred |
| 391 | 0x37cf50 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 392 | 0x37cf50 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xdb, 4) | inferred |
| 393 | 0x37cf50 | (stack, 0xffffffffffffffcc, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 394 | 0x37cf58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 395 | 0x37cf58 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 396 | 0x37cf70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 397 | 0x37cf70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x37cdd0\n0x37ce00"]
    BB1["Block 1\n0x37ce14\n0x37ce30"]
    BB2["Block 2\n0x37ce04\n0x37ce10"]
    BB3["Block 3\n0x37ce34\n0x37ce50"]
    BB4["Block 4\n0x37ce54\n0x37ce70"]
    BB5["Block 5\n0x37cf38\n0x37cf4c"]
    BB6["Block 6\n0x37ce74\n0x37cf18"]
    BB7["Block 7\n0x37cf58\n0x37cf70"]
    BB8["Block 8\n0x37cf1c\n0x37cf34"]
    BB9["Block 9\n0x37cf50\n0x37cf70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37cdd0 | 0x37ce00 | 0 | 2 |
| 1 | 0x37ce14 | 0x37ce30 | 1 | 1 |
| 2 | 0x37ce04 | 0x37ce10 | 1 | 1 |
| 3 | 0x37ce34 | 0x37ce50 | 2 | 2 |
| 4 | 0x37ce54 | 0x37ce70 | 1 | 2 |
| 5 | 0x37cf38 | 0x37cf4c | 2 | 1 |
| 6 | 0x37ce74 | 0x37cf18 | 1 | 2 |
| 7 | 0x37cf58 | 0x37cf70 | 1 | 0 |
| 8 | 0x37cf1c | 0x37cf34 | 1 | 1 |
| 9 | 0x37cf50 | 0x37cf70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x37cdd0\n0x37ce03"]
    BB1["Block 1\n0x37ce04\n0x37ce13"]
    BB2["Block 2\n0x37ce14\n0x37ce33"]
    BB3["Block 3\n0x37ce34\n0x37ce53"]
    BB4["Block 4\n0x37ce54\n0x37ce73"]
    BB5["Block 5\n0x37ce74\n0x37cf1b"]
    BB6["Block 6\n0x37cf1c\n0x37cf37"]
    BB7["Block 7\n0x37cf38\n0x37cf4f"]
    BB8["Block 8\n0x37cf50\n0x37cf57"]
    BB9["Block 9\n0x37cf58\n0x37cf73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37cdd0 | 0x37ce03 | 13 |
| 1 | 0x37ce04 | 0x37ce13 | 4 |
| 2 | 0x37ce14 | 0x37ce33 | 8 |
| 3 | 0x37ce34 | 0x37ce53 | 8 |
| 4 | 0x37ce54 | 0x37ce73 | 8 |
| 5 | 0x37ce74 | 0x37cf1b | 42 |
| 6 | 0x37cf1c | 0x37cf37 | 7 |
| 7 | 0x37cf38 | 0x37cf4f | 6 |
| 8 | 0x37cf50 | 0x37cf57 | 2 |
| 9 | 0x37cf58 | 0x37cf73 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b370, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixStreamWrite["RwMatrixStreamWrite"]
    RwMatrixOrthoNormalize_callee["RwMatrixOrthoNormalize"]
    RwMatrixStreamWrite -->|"call"| RwMatrixOrthoNormalize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwMatrixStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwMatrixStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwMatrixStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwMatrixStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwMatrixStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwMatrixStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RwMatrixStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwMatrixStreamWrite -->|"call"| RwStreamWrite_callee
    _rwerror_callee["_rwerror"]
    RwMatrixStreamWrite -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RwMatrixStreamWrite -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwMatrixStreamWrite -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixOrthoNormalize` | `—` | `0x31b370` | `0x37ce0c` | No | Yes | RwMatrixOrthoNormalize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x37ce4c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x37ce6c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x37ced4` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x37cee0` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x37ceec` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x37cef8` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x37cf04` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x37cf14` | No | Yes | RwStreamWrite |
| `_rwerror` | `—` | `0x32c620` | `0x37cf28` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x37cf44` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37cf50` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869270` | — | — | INDIRECTION | No | Yes |
| `0x8913f0` | — | — | DATA | No | Yes |
