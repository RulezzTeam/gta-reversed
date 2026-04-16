# Function: `RwMatrixStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d060` |
| **Signature** | `RwMatrix * RwMatrixStreamRead(RwStream * stream, RwMatrix * matrix)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x37d060` .. `0x37d1f7` |

## Function Metadata

**Comment:**

babinmtx.cpp:311
DWARF DIE: 11e81b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d060
 * Signature: RwMatrix * RwMatrixStreamRead(RwStream * stream, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: RwMatrixOrthoNormalize @ 0x31b370 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: undefined8 | undefined8
 * TYPE: RwStream * | RwStream
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: uint | uint
 * TYPE: RwError * | RwError
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* babinmtx.cpp:311
   DWARF DIE: 11e81b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixStreamRead(RwStream *stream,RwMatrix *matrix)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  RwError *code;
  RwError local_78;
  RwError local_70;
  RwReal RStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  RwReal local_5c;
  ulonglong local_58;
  RwReal local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  RwReal RStack_44;
  uint local_40;
  RwUInt32 local_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool status@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_34,&local_38);
  if (RVar1 == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    RVar3 = -0x7fffffe6;
  }
  else {
    if (local_38 - 0x34000 >> 2 < 0x801) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 bytes@[???]
                       Unresolved local var: rwStreamMatrix mat@[???] */
      RStack_68 = 0.0;
      uStack_64 = 0;
      local_70.pluginID = 0;
      local_70.errorCode = 0;
      local_58 = 0;
      uStack_60 = 0;
      local_5c = 0.0;
      local_40 = 0;
      uStack_48 = 0;
      RStack_44 = 0.0;
      local_50 = 0.0;
      uStack_4c = 0;
      RVar2 = RwStreamRead(stream,&local_70,local_34);
      if (local_34 == RVar2) {
        RwMemNative32(&local_70,0x34);
        RwMemFloat32ToReal(&local_70,0xc);
        RwMemFloat32ToReal(&uStack_64,0xc);
        RwMemFloat32ToReal(&local_58,0xc);
        RwMemFloat32ToReal(&uStack_4c,0xc);
        if ((matrix == (RwMatrix *)0x0) && (matrix = RwMatrixCreate(), matrix == (RwMatrix *)0x0)) {
          return (RwMatrix *)0x0;
        }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 flags@[???] */
        (matrix->right).z = RStack_68;
        matrix->flags = 0;
        (matrix->right).x = (RwReal)local_70.pluginID;
        (matrix->right).y = (RwReal)local_70.errorCode;
        (matrix->up).z = local_5c;
        (matrix->up).x = (RwReal)uStack_64;
        (matrix->up).y = (RwReal)uStack_60;
        (matrix->at).z = local_50;
        (matrix->at).x = (RwReal)(undefined4)local_58;
        (matrix->at).y = (RwReal)local_58._4_4_;
        (matrix->pos).z = RStack_44;
        matrix->flags = local_40 & 3;
        (matrix->pos).x = (RwReal)uStack_4c;
        (matrix->pos).y = (RwReal)uStack_48;
        if ((local_40 & 3) != 3) {
          return matrix;
        }
        RwMatrixOrthoNormalize(matrix,matrix);
        return matrix;
      }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_78.pluginID = 0;
      local_78.errorCode = _rwerror(-0x7fffffe6);
      code = &local_78;
      goto LAB_0037d1bc;
    }
    RVar3 = -0x7ffffffc;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_70 = (RwError)((ulong)(uint)local_70.errorCode << 0x20);
  RVar3 = _rwerror(RVar3);
  local_70.errorCode = RVar3;
  code = &local_70;
LAB_0037d1bc:
  RwErrorSet(code);
  return (RwMatrix *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d060` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x37d080` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37d084` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37d090` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 4 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37d090` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37d094` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x37d094` | **CBRANCH** | `` | `(ram, 0x37d198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x37d09c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 22 | `0x37d0a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x37d0a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 24 | `0x37d0a8` | **CBRANCH** | `` | `(ram, 0x37d1a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x37d0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37d0bc` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x37d0bc` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x37d0bc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x37d0bc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x37d0bc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x37d0bc` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 32 | `0x37d0bc` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x37d0bc` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x37d0c0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x37d0c4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x37d0c4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x37d0c4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x37d0c4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x37d0cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 40 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37d0cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x37d0d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 53 | `0x37d0d8` | **CBRANCH** | `` | `(ram, 0x37d1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x37d0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37d0e4` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x34, 4)` | Direct function call |
| 56 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37d0e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37d0e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37d0f0` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 69 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x37d0f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37d0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x37d100` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 82 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x37d100` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x37d104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x37d110` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 95 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x37d110` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x37d114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x37d120` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 108 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x37d120` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x37d124` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x37d124` | **CBRANCH** | `` | `(ram, 0x37d134, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x37d128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 122 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x37d128` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x37d130` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x37d130` | **CBRANCH** | `` | `(ram, 0x37d1c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x37d134` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x37d134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x37d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 148 | `0x37d13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x37d13c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x37d13c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x37d13c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x37d144` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3, 4)` | Bitwise AND |
| 153 | `0x37d148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 154 | `0x37d14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x1000026b, 4)` | Store value to memory address |
| 155 | `0x37d14c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x37d14c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x37d14c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x37d14c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x37d14c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x37d14c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x37d14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x1000026f, 4)` | Store value to memory address |
| 162 | `0x37d14c` | **CAST** | `(unique, 0x1000026b, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 163 | `0x37d14c` | **CAST** | `(unique, 0x1000026f, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 164 | `0x37d154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 165 | `0x37d154` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x37d154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x37d15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x10000273, 4)` | Store value to memory address |
| 168 | `0x37d15c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37d15c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37d15c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x37d15c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37d15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x10000277, 4)` | Store value to memory address |
| 173 | `0x37d15c` | **CAST** | `(unique, 0x10000273, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 174 | `0x37d15c` | **CAST** | `(unique, 0x10000277, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 175 | `0x37d164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 176 | `0x37d164` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x37d164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x37d16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x1000027b, 4)` | Store value to memory address |
| 179 | `0x37d16c` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x37d16c` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x37d16c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x37d16c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x37d16c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x37d16c` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x37d16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000027f, 4)` | Store value to memory address |
| 186 | `0x37d16c` | **CAST** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 187 | `0x37d16c` | **CAST** | `(unique, 0x1000027f, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 188 | `0x37d174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 189 | `0x37d174` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x37d174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x37d17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 192 | `0x37d17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x37d180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x10000283, 4)` | Store value to memory address |
| 194 | `0x37d180` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x37d180` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x37d180` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x37d180` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x37d180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x10000287, 4)` | Store value to memory address |
| 199 | `0x37d180` | **CAST** | `(unique, 0x10000283, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 200 | `0x37d180` | **CAST** | `(unique, 0x10000287, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 201 | `0x37d184` | **CBRANCH** | `` | `(ram, 0x37d1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x37d190` | **CALL** | `` | `(ram, 0x31b370, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | Direct function call |
| 203 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x37d190` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x37d19c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x8000001a, 4)` | Direct copy/assignment of a value |
| 215 | `0x37d1a4` | **BRANCH** | `` | `(ram, 0x37d1b0, 1)` | Unconditional jump to target address |
| 216 | `0x37d1a8` | **INT_LEFT** | `(unique, 0x10000263, 8)` | `(unique, 0x100000f3, 8), (const, 0x20, 4)` | Left bit shift |
| 217 | `0x37d1a8` | **INT_ZEXT** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000025f, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x37d1a8` | **CAST** | `(unique, 0x1000025f, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 219 | `0x37d1a8` | **CAST** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 220 | `0x37d1ac` | **COPY** | `(unique, 0x78c00, 4)` | `(const, 0x80000004, 4)` | Direct copy/assignment of a value |
| 221 | `0x37d1b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 222 | `0x37d1b0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x37d1b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x37d1b4` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x37d1b4` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 238 | `0x37d1b4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 239 | `0x37d1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x37d1bc` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x37d1bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x37d1bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x37d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x37d1c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 269 | `0x37d1c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 270 | `0x37d1c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 271 | `0x37d1c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 272 | `0x37d1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 273 | `0x37d1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 274 | `0x37d1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 275 | `0x37d1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 276 | `0x37d1e4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x37d1e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 278 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x37d1e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x37d1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x37d1f4` | **BRANCH** | `` | `(ram, 0x37d1bc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 885 | 885 | 0 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 885 | 886 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 853 | 887 | 34 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 887 | 890 | 3 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 890 | 891 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 891 | 892 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 892 | 893 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 893 | 894 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 894 | 898 | 4 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 895 | 898 | 3 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 896 | 1217 | 321 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 896 | 896 | 0 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 886 | 899 | 13 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 889 | 889 | 0 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 889 | 899 | 10 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 888 | 899 | 11 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 870 | 870 | 0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 870 | 871 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 852 | 872 | 20 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 872 | 875 | 3 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 875 | 876 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 876 | 877 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 877 | 878 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 878 | 879 | 1 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 879 | 883 | 4 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 880 | 883 | 3 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 881 | 1216 | 335 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 881 | 881 | 0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 871 | 884 | 13 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 874 | 874 | 0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 874 | 884 | 10 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 873 | 884 | 11 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 855 | 855 | 0 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 855 | 856 | 1 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 851 | 857 | 6 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 857 | 860 | 3 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 860 | 861 | 1 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 861 | 862 | 1 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 862 | 863 | 1 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 863 | 864 | 1 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 864 | 868 | 4 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 865 | 868 | 3 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 186 | 868 | 682 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 866 | 866 | 0 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 856 | 869 | 13 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 859 | 859 | 0 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 859 | 869 | 10 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 858 | 869 | 11 |
| local_78 | (register, 0x4000, 4) | ? | — | 277 | 827 | 550 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 813 | 813 | 0 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 813 | 814 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 814 | 827 | 13 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 817 | 817 | 0 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 817 | 827 | 10 |
| RVar2 | (register, 0x4000, 4) | ? | — | 93 | 101 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 900 | 900 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 900 | 901 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 854 | 902 | 48 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 902 | 905 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 905 | 906 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 906 | 907 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 907 | 908 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 908 | 909 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 909 | 913 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 910 | 913 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 209 | 913 | 704 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 911 | 911 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 901 | 914 | 13 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 904 | 904 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 904 | 914 | 10 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 903 | 914 | 11 |
| RVar1 | (register, 0x4000, 4) | ? | — | 36 | 37 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 915 | 915 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 915 | 916 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 346 | 917 | 571 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 917 | 920 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 920 | 921 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 921 | 922 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 922 | 923 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 923 | 924 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 924 | 928 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 925 | 928 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 926 | 1198 | 272 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 926 | 926 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 916 | 929 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 919 | 919 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 919 | 929 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 918 | 929 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1137 | 1137 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 836 | 1180 | 344 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 836 | 839 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 839 | 840 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 840 | 841 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 841 | 842 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 842 | 843 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 843 | 847 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 844 | 847 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 845 | 1184 | 339 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 845 | 845 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 835 | 1213 | 378 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 832 | 835 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 833 | 848 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 838 | 838 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 838 | 848 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 837 | 848 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1010 | 1010 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 43 | 1010 | 967 |
| stream | (register, 0x4000, 8) | ? | — | 36 | 93 | 57 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 980 | 980 | 0 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 980 | 981 | 1 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 934 | 982 | 48 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 982 | 985 | 3 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 985 | 986 | 1 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 986 | 987 | 1 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 987 | 988 | 1 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 988 | 989 | 1 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 989 | 993 | 4 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 990 | 993 | 3 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 227 | 993 | 766 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 991 | 991 | 0 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 981 | 994 | 13 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 984 | 984 | 0 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 984 | 994 | 10 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 983 | 994 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1025 | 1025 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 93 | 1027 | 934 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 101 | 1027 | 926 |
| matrix | (register, 0x4000, 8) | ? | — | 172 | 694 | 522 |
| matrix | (register, 0x4008, 8) | ? | — | 169 | 694 | 525 |
| matrix | (register, 0x4098, 8) | ? | — | 239 | 1208 | 969 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 935 | 935 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 935 | 936 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 931 | 937 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 937 | 940 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 940 | 941 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 941 | 942 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 942 | 943 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 943 | 944 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 944 | 948 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 945 | 948 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 218 | 948 | 730 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 946 | 946 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 936 | 949 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 939 | 939 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 939 | 949 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 938 | 949 | 11 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 965 | 965 | 0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 965 | 966 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 933 | 967 | 34 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 967 | 970 | 3 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 970 | 971 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 971 | 972 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 972 | 973 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 973 | 974 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 974 | 978 | 4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 975 | 978 | 3 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 976 | 1221 | 245 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 976 | 976 | 0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 966 | 979 | 13 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 969 | 969 | 0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 969 | 979 | 10 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 968 | 979 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 995 | 995 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 995 | 996 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 82 | 997 | 915 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 997 | 1000 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1000 | 1001 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1001 | 1002 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1002 | 1003 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1003 | 1004 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1004 | 1008 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1005 | 1008 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 191 | 1008 | 817 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1006 | 1006 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 996 | 1009 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 999 | 999 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 999 | 1009 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 998 | 1009 | 11 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 950 | 950 | 0 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 950 | 951 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 932 | 952 | 20 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 952 | 955 | 3 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 955 | 956 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 956 | 957 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 957 | 958 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 958 | 959 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 959 | 963 | 4 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 960 | 963 | 3 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 961 | 1220 | 259 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 961 | 961 | 0 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 951 | 964 | 13 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 954 | 954 | 0 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 954 | 964 | 10 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 953 | 964 | 11 |
| code | (unique, 0x23700, 8) | ? | — | 591 | 1171 | 580 |
| code | (unique, 0x23700, 8) | ? | — | 591 | 1170 | 579 |
| code | (register, 0x4000, 8) | ? | — | 289 | 591 | 302 |
| RVar3 | (unique, 0x53700, 4) | ? | — | 309 | 790 | 481 |
| RVar3 | (unique, 0x78c00, 4) | ? | — | 294 | 790 | 496 |
| RVar3 | (register, 0x4000, 4) | ? | — | 297 | 790 | 493 |
| RVar3 | (register, 0x4000, 4) | ? | — | 297 | 1211 | 914 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| matrix | RwMatrix * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| code | RwError * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x37d134 | CAST@0x37d15c, INDIRECT@0x37d190 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x37d134 | CAST@0x37d15c, INDIRECT@0x37d190 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | 0x37d134 | STORE@0x37d13c, INDIRECT@0x37d190 |
| RStack_68 | (stack, 0xffffffffffffff98, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| local_78 | (stack, 0xffffffffffffff8c, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x37d134 | STORE@0x37d154, INDIRECT@0x37d190 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x37d134 | SUBPIECE@0x37d16c, SUBPIECE@0x37d16c, INDIRECT@0x37d190 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x37d1bc | INDIRECT@0x37d1bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37d134 | SUBPIECE@0x37d14c, SUBPIECE@0x37d14c, INDIRECT@0x37d190 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37d1bc | INDIRECT@0x37d1bc |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x37d134 | STORE@0x37d174, INDIRECT@0x37d190 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| matrix | (register, 0x4098, 8) | 0x37d134 | PTRSUB@0x37d13c, PTRSUB@0x37d13c, PTRSUB@0x37d14c, PTRSUB@0x37d14c, PTRSUB@0x37d154, PT... |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x37d134 | STORE@0x37d164, INDIRECT@0x37d190 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x37d134 | CAST@0x37d180, INDIRECT@0x37d190 |
| uStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x37d134 | INT_AND@0x37d144, INDIRECT@0x37d190 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | 0x37d134 | CAST@0x37d180, INDIRECT@0x37d190 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | 0x37d1bc | INDIRECT@0x37d1bc |
| code | (register, 0x4000, 8) | 0x37d1bc | CALL@0x37d1bc |
| RVar3 | (register, 0x4000, 4) | 0x37d1b0 | CALL@0x37d1b0 |

### SSA Def-Use Graph

Nodes: 201 | Edges: 419

## Decompiler AST

Nodes: 599 | Edges: 598

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d060 | — |
| block_1 | BlockNode | B1 | 0x37d198 | — |
| block_2 | BlockNode | B2 | 0x37d098 | — |
| block_3 | BlockNode | B3 | 0x37d1a8 | — |
| block_4 | BlockNode | B4 | 0x37d1b0 | — |
| block_5 | BlockNode | B5 | 0x37d0ac | — |
| block_6 | BlockNode | B6 | 0x37d0dc | — |
| block_7 | BlockNode | B7 | 0x37d128 | — |
| block_8 | BlockNode | B8 | 0x37d134 | — |
| block_9 | BlockNode | B9 | 0x37d188 | — |
| block_10 | BlockNode | B10 | 0x37d1c4 | — |
| block_11 | BlockNode | B11 | 0x37d1c4 | — |
| block_12 | BlockNode | B12 | 0x37d1dc | — |
| block_13 | BlockNode | B13 | 0x37d1bc | — |
| stmt_0 | StmtNode | assignment | 0x37d060 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d080 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d084 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x37d090 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_8 | StmtNode | assignment | 0x37d090 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d090 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d090 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d090 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d090 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d090 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d090 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d090 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d090 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d090 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37d090 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d090 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d090 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d090 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d090 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d094 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x37d094 | 20 |
| expr_41 | ExprNode | None (ram, 0x37d198, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d09c | 21 |
| expr_43 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d0a0 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37d0a8 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x37d0a8 | 24 |
| expr_49 | ExprNode | None (ram, 0x37d1a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x37d0b4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37d0bc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37d0bc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37d0bc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37d0bc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37d0bc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37d0bc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x37d0bc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37d0bc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37d0c0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37d0c4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37d0c4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37d0c4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37d0c4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x37d0cc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x37d0cc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37d0cc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37d0cc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37d0cc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37d0cc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37d0cc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37d0cc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37d0cc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37d0cc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37d0cc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37d0cc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37d0cc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37d0d4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x37d0d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x37d1dc, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x37d0dc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_110 | StmtNode | call | 0x37d0e4 | 55 |
| expr_111 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x34, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37d0e4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x75, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37d0e4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x75, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37d0e4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x75, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37d0e4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x75, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37d0e4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37d0e4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37d0e4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37d0e4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37d0e4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37d0e4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37d0e4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37d0e8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_136 | StmtNode | call | 0x37d0f0 | 68 |
| expr_137 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37d0f0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x81, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37d0f0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37d0f0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37d0f0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x81, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37d0f0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x81, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37d0f0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37d0f0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x81, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37d0f0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x81, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37d0f0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x81, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37d0f0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x81, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37d0f0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37d0f4 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_162 | StmtNode | call | 0x37d100 | 81 |
| expr_163 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37d100 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37d100 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37d100 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37d100 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37d100 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37d100 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37d100 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37d100 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37d100 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37d100 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37d100 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37d104 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x37d110 | 94 |
| expr_189 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37d110 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x9b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37d110 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37d110 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x9b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37d110 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x9b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37d110 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x9b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37d110 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37d110 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x37d110 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37d110 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37d110 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37d110 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37d114 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_214 | StmtNode | call | 0x37d120 | 107 |
| expr_215 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37d120 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37d120 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37d120 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37d120 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37d120 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37d120 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37d120 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37d120 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x37d120 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37d120 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37d120 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37d124 | 119 |
| expr_239 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x37d124 | 120 |
| expr_241 | ExprNode | None (ram, 0x37d134, 1), (unique, 0x31400, 1) | — | — |
| stmt_242 | StmtNode | call | 0x37d128 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37d128 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37d128 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37d128 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37d128 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xac, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37d128 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xac, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37d128 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37d128 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37d128 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x37d128 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xac, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x37d128 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xac, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37d128 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xac, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37d130 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x37d130 | 134 |
| expr_269 | ExprNode | None (ram, 0x37d1c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x37d134 | 135 |
| expr_271 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37d134 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x37d134 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x37d134 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x37d134 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x37d134 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x37d134 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x37d134 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x37d134 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x37d134 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x37d134 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x37d134 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | store | 0x37d13c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_296 | StmtNode | store | 0x37d13c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x37d13c | 149 |
| expr_299 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37d13c | 150 |
| expr_301 | ExprNode | (unique, 0x73e00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37d13c | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37d144 | 152 |
| expr_305 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x37d148 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_308 | StmtNode | store | 0x37d14c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x1000026b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37d14c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37d14c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x37d14c | 157 |
| expr_315 | ExprNode | (unique, 0x100001df, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37d14c | 158 |
| expr_317 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37d14c | 159 |
| expr_319 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37d14c | 160 |
| expr_321 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | store | 0x37d14c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x1000026f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37d14c | 162 |
| expr_325 | ExprNode | (unique, 0x1000026b, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37d14c | 163 |
| expr_327 | ExprNode | (unique, 0x1000026f, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_328 | StmtNode | store | 0x37d154 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x37d154 | 165 |
| expr_331 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37d154 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x37d15c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x10000273, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37d15c | 168 |
| expr_337 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37d15c | 169 |
| expr_339 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37d15c | 170 |
| expr_341 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37d15c | 171 |
| expr_343 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | store | 0x37d15c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x10000277, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x37d15c | 173 |
| expr_347 | ExprNode | (unique, 0x10000273, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37d15c | 174 |
| expr_349 | ExprNode | (unique, 0x10000277, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x37d164 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37d164 | 176 |
| expr_353 | ExprNode | (unique, 0x10000173, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37d164 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | store | 0x37d16c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x1000027b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37d16c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37d16c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37d16c | 181 |
| expr_363 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37d16c | 182 |
| expr_365 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37d16c | 183 |
| expr_367 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37d16c | 184 |
| expr_369 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x37d16c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000027f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37d16c | 186 |
| expr_373 | ExprNode | (unique, 0x1000027b, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37d16c | 187 |
| expr_375 | ExprNode | (unique, 0x1000027f, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_376 | StmtNode | store | 0x37d174 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x37d174 | 189 |
| expr_379 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37d174 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | store | 0x37d17c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x37d17c | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | store | 0x37d180 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x10000283, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x37d180 | 194 |
| expr_389 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37d180 | 195 |
| expr_391 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37d180 | 196 |
| expr_393 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x37d180 | 197 |
| expr_395 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | store | 0x37d180 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x10000287, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x37d180 | 199 |
| expr_399 | ExprNode | (unique, 0x10000283, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x37d180 | 200 |
| expr_401 | ExprNode | (unique, 0x10000287, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x37d184 | 201 |
| expr_403 | ExprNode | None (ram, 0x37d1c4, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | call | 0x37d190 | 202 |
| expr_405 | ExprNode | None (ram, 0x31b370, 8), (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x37d190 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xef, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37d190 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xef, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x37d190 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xef, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x37d190 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xef, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x37d190 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xef, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37d190 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xef, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x37d190 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xef, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x37d190 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xef, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x37d190 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xef, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x37d190 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xef, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x37d190 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xef, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x37d19c | 214 |
| expr_429 | ExprNode | (unique, 0x53700, 4) (const, 0x8000001a, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x37d1a4 | 215 |
| expr_431 | ExprNode | None (ram, 0x37d1b0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x37d1a8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100000f3, 8), (const, 0x20, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x37d1a8 | 217 |
| expr_435 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000025f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x37d1a8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000025f, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x37d1a8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000263, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37d1ac | 220 |
| expr_441 | ExprNode | (unique, 0x78c00, 4) (const, 0x80000004, 4) | — | — |
| stmt_442 | StmtNode | call | 0x37d1b0 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37d1b0 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (unique, 0x78c00, 4), (unique, 0x53700, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x37d1b0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x129, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37d1b0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x129, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x37d1b0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x129, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x37d1b0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x129, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x37d1b0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x129, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37d1b0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x129, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37d1b0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x129, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x37d1b0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x129, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x37d1b0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x129, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37d1b0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x129, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x37d1b0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x37d1b0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x37d1b0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x129, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x37d1b4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x37d1b4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x37d1b4 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x37d1b8 | 239 |
| expr_479 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_480 | StmtNode | call | 0x37d1bc | 240 |
| expr_481 | ExprNode | None (ram, 0x31c910, 8), (register, 0x4000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x37d1bc | 241 |
| expr_483 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x37d1bc | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d060 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 1 | 0x37d080 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 2 | 0x37d084 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 3 | 0x37d090 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 4 | 0x37d090 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24, 4) | inferred |
| 5 | 0x37d090 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x24, 4) | inferred |
| 6 | 0x37d090 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24, 4) | inferred |
| 7 | 0x37d090 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x24, 4) | inferred |
| 8 | 0x37d090 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x24, 4) | inferred |
| 9 | 0x37d090 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x24, 4) | inferred |
| 10 | 0x37d090 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | inferred |
| 11 | 0x37d090 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x24, 4) | inferred |
| 12 | 0x37d090 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x24, 4) | inferred |
| 13 | 0x37d090 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | inferred |
| 14 | 0x37d090 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x24, 4) | inferred |
| 15 | 0x37d090 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | inferred |
| 16 | 0x37d090 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | inferred |
| 17 | 0x37d090 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x24, 4) | inferred |
| 18 | 0x37d090 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24, 4) | inferred |
| 19 | 0x37d094 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x37d094 | if ((unique, 0x31500, 1)) goto (ram, 0x37d198, 1) |  | (ram, 0x37d198, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x37d09c | (unique, 0x79000, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | exact |
| 22 | 0x37d0a0 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 23 | 0x37d0a8 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 24 | 0x37d0a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x37d1a8, 1) |  | (ram, 0x37d1a8, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x37d0b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 26 | 0x37d0bc | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x37d0bc | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x37d0bc | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x37d0bc | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x37d0bc | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x37d0bc | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 32 | 0x37d0bc | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x37d0bc | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x37d0c0 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x37d0c4 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x37d0c4 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x37d0c4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x37d0c4 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x37d0cc | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 40 | 0x37d0cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | inferred |
| 41 | 0x37d0cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 42 | 0x37d0cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x37d0cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4) | inferred |
| 44 | 0x37d0cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4) | inferred |
| 45 | 0x37d0cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | inferred |
| 46 | 0x37d0cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | inferred |
| 47 | 0x37d0cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4) | inferred |
| 48 | 0x37d0cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | inferred |
| 49 | 0x37d0cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | inferred |
| 50 | 0x37d0cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4) | inferred |
| 51 | 0x37d0cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 52 | 0x37d0d4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4) | inferred |
| 53 | 0x37d0d8 | if ((register, 0x108, 1)) goto (ram, 0x37d1dc, 1) |  | (ram, 0x37d1dc, 1), (register, 0x108, 1) | inferred |
| 54 | 0x37d0dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 55 | 0x37d0e4 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x34, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x34, 4) | inferred |
| 56 | 0x37d0e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x75, 4) | inferred |
| 57 | 0x37d0e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x75, 4) | inferred |
| 58 | 0x37d0e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x75, 4) | inferred |
| 59 | 0x37d0e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x75, 4) | inferred |
| 60 | 0x37d0e4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x75, 4) | inferred |
| 61 | 0x37d0e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | inferred |
| 62 | 0x37d0e4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x75, 4) | inferred |
| 63 | 0x37d0e4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x75, 4) | inferred |
| 64 | 0x37d0e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | inferred |
| 65 | 0x37d0e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x75, 4) | inferred |
| 66 | 0x37d0e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x75, 4) | inferred |
| 67 | 0x37d0e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 68 | 0x37d0f0 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 69 | 0x37d0f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x81, 4) | inferred |
| 70 | 0x37d0f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x81, 4) | inferred |
| 71 | 0x37d0f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x81, 4) | inferred |
| 72 | 0x37d0f0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x81, 4) | inferred |
| 73 | 0x37d0f0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x81, 4) | inferred |
| 74 | 0x37d0f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | inferred |
| 75 | 0x37d0f0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x81, 4) | inferred |
| 76 | 0x37d0f0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x81, 4) | inferred |
| 77 | 0x37d0f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x81, 4) | inferred |
| 78 | 0x37d0f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x81, 4) | inferred |
| 79 | 0x37d0f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | inferred |
| 80 | 0x37d0f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 81 | 0x37d100 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 82 | 0x37d100 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8e, 4) | inferred |
| 83 | 0x37d100 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | inferred |
| 84 | 0x37d100 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4) | inferred |
| 85 | 0x37d100 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4) | inferred |
| 86 | 0x37d100 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x37d100 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | inferred |
| 88 | 0x37d100 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | inferred |
| 89 | 0x37d100 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | inferred |
| 90 | 0x37d100 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | inferred |
| 91 | 0x37d100 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4) | inferred |
| 92 | 0x37d100 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x8e, 4) | inferred |
| 93 | 0x37d104 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 94 | 0x37d110 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 95 | 0x37d110 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9b, 4) | inferred |
| 96 | 0x37d110 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9b, 4) | inferred |
| 97 | 0x37d110 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9b, 4) | inferred |
| 98 | 0x37d110 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x9b, 4) | inferred |
| 99 | 0x37d110 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x9b, 4) | inferred |
| 100 | 0x37d110 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4) | inferred |
| 101 | 0x37d110 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4) | inferred |
| 102 | 0x37d110 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | inferred |
| 103 | 0x37d110 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | inferred |
| 104 | 0x37d110 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9b, 4) | inferred |
| 105 | 0x37d110 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | inferred |
| 106 | 0x37d114 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 107 | 0x37d120 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 108 | 0x37d120 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | inferred |
| 109 | 0x37d120 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | inferred |
| 110 | 0x37d120 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | inferred |
| 111 | 0x37d120 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4) | inferred |
| 112 | 0x37d120 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | inferred |
| 113 | 0x37d120 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | inferred |
| 114 | 0x37d120 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | inferred |
| 115 | 0x37d120 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | inferred |
| 116 | 0x37d120 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | inferred |
| 117 | 0x37d120 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | inferred |
| 118 | 0x37d120 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa8, 4) | inferred |
| 119 | 0x37d124 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x37d124 | if ((unique, 0x31400, 1)) goto (ram, 0x37d134, 1) |  | (ram, 0x37d134, 1), (unique, 0x31400, 1) | inferred |
| 121 | 0x37d128 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 122 | 0x37d128 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xac, 4) | inferred |
| 123 | 0x37d128 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | inferred |
| 124 | 0x37d128 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xac, 4) | inferred |
| 125 | 0x37d128 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xac, 4) | inferred |
| 126 | 0x37d128 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xac, 4) | inferred |
| 127 | 0x37d128 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xac, 4) | inferred |
| 128 | 0x37d128 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | inferred |
| 129 | 0x37d128 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xac, 4) | inferred |
| 130 | 0x37d128 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xac, 4) | inferred |
| 131 | 0x37d128 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xac, 4) | inferred |
| 132 | 0x37d128 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xac, 4) | inferred |
| 133 | 0x37d130 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x37d130 | if ((unique, 0x31600, 1)) goto (ram, 0x37d1c4, 1) |  | (ram, 0x37d1c4, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x37d134 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x37d134 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 137 | 0x37d134 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 138 | 0x37d134 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 139 | 0x37d134 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 140 | 0x37d134 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 141 | 0x37d134 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 142 | 0x37d134 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 143 | 0x37d134 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 144 | 0x37d134 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 145 | 0x37d134 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 146 | 0x37d134 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 147 | 0x37d13c | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 148 | 0x37d13c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 149 | 0x37d13c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 150 | 0x37d13c | (unique, 0x73e00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 151 | 0x37d13c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 152 | 0x37d144 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffc0, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3, 4) | inferred |
| 153 | 0x37d148 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 154 | 0x37d14c | *((unique, 0x100001e7, 8)) = (unique, 0x1000026b, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x1000026b, 4) | exact |
| 155 | 0x37d14c | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 156 | 0x37d14c | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 157 | 0x37d14c | (unique, 0x100001df, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 158 | 0x37d14c | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 159 | 0x37d14c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 160 | 0x37d14c | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | inferred |
| 161 | 0x37d14c | *((unique, 0x100001f7, 8)) = (unique, 0x1000026f, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x1000026f, 4) | exact |
| 162 | 0x37d14c | (unique, 0x1000026b, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x1000026b, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 163 | 0x37d14c | (unique, 0x1000026f, 4) = cast((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000026f, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 164 | 0x37d154 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 165 | 0x37d154 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x1000015b, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 166 | 0x37d154 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 167 | 0x37d15c | *((unique, 0x10000207, 8)) = (unique, 0x10000273, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (unique, 0x10000273, 4) | exact |
| 168 | 0x37d15c | (unique, 0x100001ff, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x100001ff, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 169 | 0x37d15c | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 170 | 0x37d15c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x1000020f, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 171 | 0x37d15c | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x4, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x4, 8) | inferred |
| 172 | 0x37d15c | *((unique, 0x10000217, 8)) = (unique, 0x10000277, 4) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x10000277, 4) | exact |
| 173 | 0x37d15c | (unique, 0x10000273, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000273, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 174 | 0x37d15c | (unique, 0x10000277, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000277, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 175 | 0x37d164 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | exact |
| 176 | 0x37d164 | (unique, 0x10000173, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000173, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 177 | 0x37d164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 178 | 0x37d16c | *((unique, 0x10000227, 8)) = (unique, 0x1000027b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x1000027b, 4) | exact |
| 179 | 0x37d16c | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 4) | inferred |
| 180 | 0x37d16c | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 181 | 0x37d16c | (unique, 0x1000021f, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000021f, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 182 | 0x37d16c | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 183 | 0x37d16c | (unique, 0x1000022f, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000022f, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 184 | 0x37d16c | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x4, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x4, 8) | inferred |
| 185 | 0x37d16c | *((unique, 0x10000237, 8)) = (unique, 0x1000027f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x1000027f, 4) | exact |
| 186 | 0x37d16c | (unique, 0x1000027b, 4) = cast((stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000027b, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 187 | 0x37d16c | (unique, 0x1000027f, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x1000027f, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 188 | 0x37d174 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | exact |
| 189 | 0x37d174 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x1000018b, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 190 | 0x37d174 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 191 | 0x37d17c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 192 | 0x37d17c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 193 | 0x37d180 | *((unique, 0x10000247, 8)) = (unique, 0x10000283, 4) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x10000283, 4) | exact |
| 194 | 0x37d180 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x1000023f, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 195 | 0x37d180 | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 196 | 0x37d180 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x1000024f, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 197 | 0x37d180 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x4, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x4, 8) | inferred |
| 198 | 0x37d180 | *((unique, 0x10000257, 8)) = (unique, 0x10000287, 4) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x10000287, 4) | exact |
| 199 | 0x37d180 | (unique, 0x10000283, 4) = cast((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000283, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 200 | 0x37d180 | (unique, 0x10000287, 4) = cast((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000287, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 201 | 0x37d184 | if ((register, 0x108, 1)) goto (ram, 0x37d1c4, 1) |  | (ram, 0x37d1c4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x37d190 | (ram, 0x31b370, 8)((register, 0x4098, 8), (register, 0x4098, 8)) |  | (ram, 0x31b370, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 203 | 0x37d190 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xef, 4) | inferred |
| 204 | 0x37d190 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xef, 4) | inferred |
| 205 | 0x37d190 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xef, 4) | inferred |
| 206 | 0x37d190 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xef, 4) | inferred |
| 207 | 0x37d190 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xef, 4) | inferred |
| 208 | 0x37d190 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xef, 4) | inferred |
| 209 | 0x37d190 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xef, 4) | inferred |
| 210 | 0x37d190 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xef, 4) | inferred |
| 211 | 0x37d190 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xef, 4) | inferred |
| 212 | 0x37d190 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xef, 4) | inferred |
| 213 | 0x37d190 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xef, 4) | inferred |
| 214 | 0x37d19c | (unique, 0x53700, 4) = copy((const, 0x8000001a, 4)) | (unique, 0x53700, 4) | (const, 0x8000001a, 4) | inferred |
| 215 | 0x37d1a4 | branch((ram, 0x37d1b0, 1)) |  | (ram, 0x37d1b0, 1) | inferred |
| 216 | 0x37d1a8 | (unique, 0x10000263, 8) = int_left((unique, 0x100000f3, 8), (const, 0x20, 4)) | (unique, 0x10000263, 8) | (unique, 0x100000f3, 8), (const, 0x20, 4) | inferred |
| 217 | 0x37d1a8 | (unique, 0x100000f3, 8) = int_zext((unique, 0x1000025f, 4)) | (unique, 0x100000f3, 8) | (unique, 0x1000025f, 4) | inferred |
| 218 | 0x37d1a8 | (unique, 0x1000025f, 4) = cast((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000025f, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 219 | 0x37d1a8 | (stack, 0xffffffffffffff90, 8) = cast((unique, 0x10000263, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000263, 8) | inferred |
| 220 | 0x37d1ac | (unique, 0x78c00, 4) = copy((const, 0x80000004, 4)) | (unique, 0x78c00, 4) | (const, 0x80000004, 4) | inferred |
| 221 | 0x37d1b0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 222 | 0x37d1b0 | (register, 0x4000, 4) = phi((unique, 0x78c00, 4), (unique, 0x53700, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4), (unique, 0x53700, 4) | inferred |
| 223 | 0x37d1b0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x129, 4) | inferred |
| 224 | 0x37d1b0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x129, 4) | inferred |
| 225 | 0x37d1b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x129, 4) | inferred |
| 226 | 0x37d1b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x129, 4) | inferred |
| 227 | 0x37d1b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x129, 4) | inferred |
| 228 | 0x37d1b0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x129, 4) | inferred |
| 229 | 0x37d1b0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x129, 4) | inferred |
| 230 | 0x37d1b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x129, 4) | inferred |
| 231 | 0x37d1b0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x129, 4) | inferred |
| 232 | 0x37d1b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x129, 4) | inferred |
| 233 | 0x37d1b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | inferred |
| 234 | 0x37d1b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | inferred |
| 235 | 0x37d1b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x129, 4) | inferred |
| 236 | 0x37d1b4 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 237 | 0x37d1b4 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 238 | 0x37d1b4 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4000, 4) | inferred |
| 239 | 0x37d1b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 240 | 0x37d1bc | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x37d1bc | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x37d1bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x121, 4) | inferred |
| 243 | 0x37d1bc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 244 | 0x37d1bc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x121, 4) | inferred |
| 245 | 0x37d1bc | (stack, 0xffffffffffffff8c, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 246 | 0x37d1bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x121, 4) | inferred |
| 247 | 0x37d1bc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 248 | 0x37d1bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x121, 4) | inferred |
| 249 | 0x37d1bc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 250 | 0x37d1bc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x121, 4) | inferred |
| 251 | 0x37d1bc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 252 | 0x37d1bc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x121, 4) | inferred |
| 253 | 0x37d1bc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 254 | 0x37d1bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x121, 4) | inferred |
| 255 | 0x37d1bc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 256 | 0x37d1bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x121, 4) | inferred |
| 257 | 0x37d1bc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 258 | 0x37d1bc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x121, 4) | inferred |
| 259 | 0x37d1bc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 260 | 0x37d1bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x121, 4) | inferred |
| 261 | 0x37d1bc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 262 | 0x37d1bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x121, 4) | inferred |
| 263 | 0x37d1bc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 264 | 0x37d1bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x121, 4) | inferred |
| 265 | 0x37d1bc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 266 | 0x37d1bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x121, 4) | inferred |
| 267 | 0x37d1bc | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 268 | 0x37d1c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 269 | 0x37d1c4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 270 | 0x37d1c4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 271 | 0x37d1c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 272 | 0x37d1d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x37d1d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 274 | 0x37d1d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x37d1d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x37d1e4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 277 | 0x37d1e8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001a, 4) | inferred |
| 278 | 0x37d1e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x115, 4) | inferred |
| 279 | 0x37d1e8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x115, 4) | inferred |
| 280 | 0x37d1e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x115, 4) | inferred |
| 281 | 0x37d1e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x115, 4) | inferred |
| 282 | 0x37d1e8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x115, 4) | inferred |
| 283 | 0x37d1e8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x115, 4) | inferred |
| 284 | 0x37d1e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x115, 4) | inferred |
| 285 | 0x37d1e8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x115, 4) | inferred |
| 286 | 0x37d1e8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x115, 4) | inferred |
| 287 | 0x37d1e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x115, 4) | inferred |
| 288 | 0x37d1e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x115, 4) | inferred |
| 289 | 0x37d1e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x115, 4) | inferred |
| 290 | 0x37d1f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 291 | 0x37d1f4 | branch((ram, 0x37d1bc, 1)) |  | (ram, 0x37d1bc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[20] | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x37d060\n0x37d094"]
    BB1["Block 1\n0x37d198\n0x37d1a4"]
    BB2["Block 2\n0x37d098\n0x37d0a8"]
    BB3["Block 3\n0x37d1a8\n0x37d1ac"]
    BB4["Block 4\n0x37d1b0\n0x37d1b8"]
    BB5["Block 5\n0x37d0ac\n0x37d0d8"]
    BB6["Block 6\n0x37d0dc\n0x37d124"]
    BB7["Block 7\n0x37d128\n0x37d130"]
    BB8["Block 8\n0x37d134\n0x37d184"]
    BB9["Block 9\n0x37d188\n0x37d1d8"]
    BB10["Block 10\n0x37d1c4\n0x37d1d8"]
    BB11["Block 11\n0x37d1c4\n0x37d1d8"]
    BB12["Block 12\n0x37d1dc\n0x37d1f4"]
    BB13["Block 13\n0x37d1bc\n0x37d1d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d060 | 0x37d094 | 0 | 2 |
| 1 | 0x37d198 | 0x37d1a4 | 1 | 1 |
| 2 | 0x37d098 | 0x37d0a8 | 1 | 2 |
| 3 | 0x37d1a8 | 0x37d1ac | 1 | 1 |
| 4 | 0x37d1b0 | 0x37d1b8 | 2 | 1 |
| 5 | 0x37d0ac | 0x37d0d8 | 1 | 2 |
| 6 | 0x37d0dc | 0x37d124 | 1 | 2 |
| 7 | 0x37d128 | 0x37d130 | 1 | 2 |
| 8 | 0x37d134 | 0x37d184 | 2 | 2 |
| 9 | 0x37d188 | 0x37d1d8 | 1 | 0 |
| 10 | 0x37d1c4 | 0x37d1d8 | 1 | 0 |
| 11 | 0x37d1c4 | 0x37d1d8 | 1 | 0 |
| 12 | 0x37d1dc | 0x37d1f4 | 1 | 1 |
| 13 | 0x37d1bc | 0x37d1d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x37d060\n0x37d097"]
    BB1["Block 1\n0x37d098\n0x37d0ab"]
    BB2["Block 2\n0x37d0ac\n0x37d0db"]
    BB3["Block 3\n0x37d0dc\n0x37d127"]
    BB4["Block 4\n0x37d128\n0x37d133"]
    BB5["Block 5\n0x37d134\n0x37d187"]
    BB6["Block 6\n0x37d188\n0x37d197"]
    BB7["Block 7\n0x37d198\n0x37d1a7"]
    BB8["Block 8\n0x37d1a8\n0x37d1af"]
    BB9["Block 9\n0x37d1b0\n0x37d1bb"]
    BB10["Block 10\n0x37d1bc\n0x37d1c3"]
    BB11["Block 11\n0x37d1c4\n0x37d1db"]
    BB12["Block 12\n0x37d1dc\n0x37d1f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d060 | 0x37d097 | 14 |
| 1 | 0x37d098 | 0x37d0ab | 5 |
| 2 | 0x37d0ac | 0x37d0db | 12 |
| 3 | 0x37d0dc | 0x37d127 | 19 |
| 4 | 0x37d128 | 0x37d133 | 3 |
| 5 | 0x37d134 | 0x37d187 | 21 |
| 6 | 0x37d188 | 0x37d197 | 4 |
| 7 | 0x37d198 | 0x37d1a7 | 4 |
| 8 | 0x37d1a8 | 0x37d1af | 2 |
| 9 | 0x37d1b0 | 0x37d1bb | 3 |
| 10 | 0x37d1bc | 0x37d1c3 | 2 |
| 11 | 0x37d1c4 | 0x37d1db | 6 |
| 12 | 0x37d1dc | 0x37d1f7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 11 |
| 5 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| call_arg | callee: (ram, 0x31b370, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |

## Call Graph

```mermaid
flowchart LR
    RwMatrixStreamRead["RwMatrixStreamRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwMatrixStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwMatrixStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RwMatrixStreamRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    RwMatrixStreamRead -->|"call"| RwMatrixCreate_callee
    RwMatrixOrthoNormalize_callee["RwMatrixOrthoNormalize"]
    RwMatrixStreamRead -->|"call"| RwMatrixOrthoNormalize_callee
    _rwerror_callee["_rwerror"]
    RwMatrixStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwMatrixStreamRead -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RwMatrixStreamRead -->|"call"| _rwerror_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x37d090` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x37d0cc` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x37d0e4` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37d0f0` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37d100` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37d110` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37d120` | No | Yes | RwMemFloat32ToReal |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x37d128` | No | Yes | RwMatrixCreate |
| `RwMatrixOrthoNormalize` | `—` | `0x31b370` | `0x37d190` | No | Yes | RwMatrixOrthoNormalize |
| `_rwerror` | `—` | `0x32c620` | `0x37d1b0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37d1bc` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x37d1e8` | No | Yes | _rwerror |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869280` | — | — | INDIRECTION | No | Yes |
| `0x891438` | — | — | DATA | No | Yes |
