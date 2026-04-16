# Function: `RpLightStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bde34` |
| **Signature** | `RpLight * RpLightStreamRead(RwStream * stream)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x3bde34` .. `0x3be077` |

## Function Metadata

**Comment:**

balight.cpp:772
DWARF DIE: 1b4cfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bde34
 * Signature: RpLight * RpLightStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * TYPE: float | float
 * TYPE: RwStream * | RwStream
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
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
 * TYPE: uint | uint
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 */

/* balight.cpp:772
   DWARF DIE: 1b4cfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLight * RpLightStreamRead(RwStream *stream)

{
  short sVar1;
  undefined8 uVar2;
  RwBool RVar3;
  RwUInt32 RVar4;
  RwInt32 RVar5;
  RpLight *object;
  RwPluginRegistry *pRVar6;
  RwUInt8 RVar7;
  RwReal RVar8;
  float fVar9;
  float fVar10;
  RwError local_58;
  ulonglong local_50;
  ulonglong local_48;
  uint local_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  RVar3 = RwStreamFindChunk(stream,1,&local_34,&local_38);
  if (RVar3 == 0) {
    return (RpLight *)0x0;
  }
  if (0x800 < local_38 - 0x34000 >> 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_58 = (RwError)((ulong)(uint)local_58.errorCode << 0x20);
    RVar5 = _rwerror(-0x7ffffffc);
    local_58.errorCode = RVar5;
    RwErrorSet(&local_58);
    return (RpLight *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpLight * light@[???]
                       Unresolved local var: _rpLight lite@[???] */
  local_50 = 0;
  local_48 = 0;
  local_58.pluginID = 0;
  local_58.errorCode = 0;
  RVar4 = RwStreamRead(stream,&local_58,local_34);
  if (RVar4 != local_34) {
    return (RpLight *)0x0;
  }
  RwMemNative32(&local_58,0x18);
  uVar2 = local_48;
                    /* Begin: inline RpLight * RpLightCreate(RwInt32 type) */
  object = (RpLight *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11lightModule_0));
  if (object == (RpLight *)0x0) {
    return (RpLight *)0x0;
  }
  (object->object).object.subType = (RwUInt8)((ulong)uVar2 >> 0x30);
  (object->object).sync = LightSync;
  (object->object).object.privateFlags = '\x01';
  (object->object).object.flags = '\0';
  (object->object).object.parent = (void *)0x0;
  object->isMainLight = '\0';
  (object->inWorld).next = (RwLLLink *)0x0;
  (object->inWorld).prev = (RwLLLink *)0x0;
  (object->object).object.type = '\x03';
  *(undefined8 *)&(object->color).alpha = 0x3f8000003f800000;
  (object->WorldSectorsInLight).link.next = &(object->WorldSectorsInLight).link;
  (object->WorldSectorsInLight).link.prev = &(object->WorldSectorsInLight).link;
  (object->color).green = 1.0;
  (object->color).blue = 1.0;
  object->radius = 0.0;
  (object->color).red = 1.0;
  sVar1 = *(short *)((long)RwEngineInstance + 0x12);
  (object->object).object.flags = '\x03';
  object->lightFrame = sVar1 - 1;
  _rwPluginRegistryInitObject(&lightTKList,object);
  RwMemFloat32ToReal(&local_58,4);
  RwMemFloat32ToReal((void *)((ulong)&local_58 | 4),4);
  RwMemFloat32ToReal(&local_50,4);
  RwMemFloat32ToReal((void *)((long)&local_50 + 4),4);
  RwMemFloat32ToReal(&local_48,4);
  object->radius = (RwReal)local_58.pluginID;
  (object->color).red = (RwReal)local_58.errorCode;
  (object->color).green = (float)local_50;
  (object->color).blue = local_50._4_4_;
  if (local_38 >> 8 < 0x303) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwReal CosAngle2@[???]
                       Unresolved local var: RwReal CosAngle@[???]
                       Unresolved local var: RwReal TanAngle2@[???] */
    RVar8 = _rwSqrt(1.0 / ((float)local_48 * (float)local_48 + 1.0));
    fVar9 = (object->color).red;
    fVar10 = (object->color).green;
    object->minusCosAngle = -RVar8;
    if (fVar9 == fVar10) {
LAB_003be034:
      if (fVar9 == (object->color).blue) {
        RVar7 = '\x01';
        goto LAB_003be04c;
      }
    }
  }
  else {
    object->minusCosAngle = (float)local_48;
    fVar9 = (float)local_58.errorCode;
    if ((float)local_58.errorCode == (float)local_50) goto LAB_003be034;
  }
  RVar7 = '\0';
LAB_003be04c:
  (object->object).object.privateFlags = RVar7;
  (object->object).object.flags = (RwUInt8)((ulong)local_48 >> 0x20);
  pRVar6 = _rwPluginRegistryReadDataChunks(&lightTKList,stream,object);
  if (pRVar6 != (RwPluginRegistry *)0x0) {
    return object;
  }
  return (RpLight *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bde34` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3bde50` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bde54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bde5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 4 | `0x3bde5c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bde5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bde5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bde5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bde5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bde60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3bde60` | **CBRANCH** | `` | `(ram, 0x3be000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3bde68` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 12 | `0x3bde6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3bde74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 14 | `0x3bde74` | **CBRANCH** | `` | `(ram, 0x3bdfe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3bde7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3bde84` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3bde84` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3bde88` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 19 | `0x3bde88` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3bde88` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3bde8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 22 | `0x3bde8c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3bde8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3bde8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3bde8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bde8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3bde8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bde8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bde94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)` | Integer inequality comparison (!=) |
| 30 | `0x3bde9c` | **CBRANCH** | `` | `(ram, 0x3be004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3bdea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bdea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3bdeac` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 34 | `0x3bdeac` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3bdeac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3bdeac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3bdeac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bdeac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bdeac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bdeac` | **COPY** | `(unique, 0x10000433, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 41 | `0x3bdebc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b160, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3bdec8` | **INT_ADD** | `(unique, 0x10000457, 8)` | `(unique, 0x1000044f, 8), (const, 0x268, 8)` | Integer addition |
| 43 | `0x3bdec8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x3bdec8` | **CAST** | `(unique, 0x1000044f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 45 | `0x3bdec8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 46 | `0x3bdecc` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (register, 0x4040, 8)` | Integer addition |
| 47 | `0x3bdecc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x3bdecc` | **CAST** | `(unique, 0x1000045f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x3bdecc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 50 | `0x3bded0` | **CALLIND** | `(unique, 0x1000046f, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x3bded0` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bded0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3bded0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3bded0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3bded0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3bded0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bded0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000046f, 8)` | Type cast without changing bit representation |
| 58 | `0x3bded8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x3bded8` | **CBRANCH** | `` | `(ram, 0x3be004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3bdee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 61 | `0x3bdee0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100003eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x3bdee0` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3bdee0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3bdee0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3bdee0` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3bdee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3bdee0` | **INT_RIGHT** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000477, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x3bdee0` | **CAST** | `(unique, 0x10000477, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 69 | `0x3bdefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000dd, 8)` | Store value to memory address |
| 70 | `0x3bdefc` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bdefc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3bdefc` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x3be26c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3bdefc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3bdefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3bdf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x3bdf04` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3bdf04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bdf04` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3bdf04` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3bdf04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3bdf08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3bdf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x3bdf0c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bdf0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bdf0c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3bdf0c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3bdf0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3bdf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x3bdf10` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bdf10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3bdf10` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3bdf10` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3bdf10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3bdf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x3bdf14` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3bdf14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bdf14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3bdf18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x3bdf18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x3bdf18` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3bdf18` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3bdf18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3bdf18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3bdf18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3bdf18` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3bdf18` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3bdf18` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3bdf1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x3, 1)` | Store value to memory address |
| 109 | `0x3bdf1c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3bdf1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3bdf1c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3bdf1c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3bdf1c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3bdf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3f8000003f80000...` | Store value to memory address |
| 115 | `0x3bdf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x10000487, 8)` | Store value to memory address |
| 116 | `0x3bdf20` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3bdf20` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3bdf20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3bdf20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3bdf20` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3bdf20` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3bdf20` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3bdf20` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3bdf20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3bdf20` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 126 | `0x3bdf20` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x3bdf24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048f, 8)` | Store value to memory address |
| 128 | `0x3bdf24` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bdf24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3bdf24` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3bdf24` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3bdf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3bdf24` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x3bdf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 135 | `0x3bdf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x3bdf28` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3bdf28` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3bdf28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3bdf28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3bdf28` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3bdf28` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3bdf28` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3bdf28` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3bdf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 145 | `0x3bdf28` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3bdf28` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3bdf28` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3bdf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 149 | `0x3bdf3c` | **INT_ADD** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x12, 8)` | Integer addition |
| 150 | `0x3bdf3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x3bdf3c` | **CAST** | `(unique, 0x10000497, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 152 | `0x3bdf3c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049f, 8)` | Type cast without changing bit representation |
| 153 | `0x3bdf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 154 | `0x3bdf44` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3bdf44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3bdf44` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3bdf44` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3bdf44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3bdf48` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 160 | `0x3bdf4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 161 | `0x3bdf4c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3bdf4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3bdf4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3bdf50` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100000e5, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x3bdf50` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3bdf50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3bdf50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3bdf50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3bdf50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3bdf50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3bdf50` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3bdf54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3bdf5c` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 174 | `0x3bdf5c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3bdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3bdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3bdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3bdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3bdf5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3bdf60` | **INT_OR** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (const, 0x4, 8)` | Bitwise OR |
| 181 | `0x3bdf60` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x3bdf60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004af, 8)` | Type cast without changing bit representation |
| 183 | `0x3bdf68` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 184 | `0x3bdf68` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3bdf68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3bdf68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3bdf68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3bdf68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3bdf68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3bdf6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3bdf74` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 192 | `0x3bdf74` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3bdf74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3bdf74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3bdf74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3bdf74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3bdf74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3bdf78` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3bdf78` | **INT_ADD** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x4, 8)` | Integer addition |
| 200 | `0x3bdf78` | **CAST** | `(unique, 0x100004b7, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 201 | `0x3bdf78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004bf, 8)` | Type cast without changing bit representation |
| 202 | `0x3bdf80` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 203 | `0x3bdf80` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3bdf80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3bdf80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3bdf80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3bdf80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3bdf80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3bdf84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3bdf8c` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 211 | `0x3bdf8c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3bdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3bdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3bdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3bdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3bdf8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3bdf90` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x3bdf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004c7, 4)` | Store value to memory address |
| 219 | `0x3bdf94` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3bdf94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3bdf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3bdf94` | **CAST** | `(unique, 0x100004c7, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 223 | `0x3bdf98` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x3bdf98` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3bdf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (unique, 0x100004cb, 4)` | Store value to memory address |
| 226 | `0x3bdf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 227 | `0x3bdf9c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3bdf9c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3bdf9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3bdf9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3bdf9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3bdf9c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3bdf9c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3bdf9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000245, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3bdf9c` | **CAST** | `(unique, 0x100004cb, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 236 | `0x3bdfa0` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x3bdfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 238 | `0x3bdfa4` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3bdfa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3bdfa4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3bdfa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000255, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3bdfac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x3bdfb4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x303, 4)` | Unsigned integer less-than (<) |
| 244 | `0x3bdfb4` | **CBRANCH** | `` | `(ram, 0x3be01c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3bdfb4` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x3bdfc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 247 | `0x3bdfc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 248 | `0x3bdfc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 249 | `0x3bdfc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 250 | `0x3bdfc8` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3bdfc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3bdfc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3bdfc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3bdfc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3bdfcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 256 | `0x3bdfcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x3bdfcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3bdfcc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3bdfcc` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3bdfcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000275, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3bdfd0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 262 | `0x3bdfd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 263 | `0x3bdfd4` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3bdfd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3bdfd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3bdfd8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 267 | `0x3bdfdc` | **CBRANCH** | `` | `(ram, 0x3be034, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 268 | `0x3bdfdc` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 269 | `0x3bdfec` | **INT_LEFT** | `(unique, 0x10000447, 8)` | `(unique, 0x100000d5, 8), (const, 0x20, 4)` | Left bit shift |
| 270 | `0x3bdfec` | **INT_ZEXT** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000443, 4)` | Zero-extend integer to a larger bit-width |
| 271 | `0x3bdfec` | **CAST** | `(unique, 0x10000443, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 272 | `0x3bdfec` | **CAST** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 273 | `0x3bdff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 274 | `0x3bdff0` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3bdff0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3bdff0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3bdff4` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x3bdff4` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 279 | `0x3bdff4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 280 | `0x3bdff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3bdffc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 282 | `0x3bdffc` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3bdffc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3bdffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3be004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x3be004` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 287 | `0x3be004` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 288 | `0x3be004` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 289 | `0x3be004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 290 | `0x3be004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 291 | `0x3be004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 292 | `0x3be004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 293 | `0x3be018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 294 | `0x3be018` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 295 | `0x3be018` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 296 | `0x3be018` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 297 | `0x3be018` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 298 | `0x3be018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 299 | `0x3be018` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 300 | `0x3be018` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 301 | `0x3be018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 302 | `0x3be018` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 303 | `0x3be018` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 304 | `0x3be018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 305 | `0x3be018` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 306 | `0x3be018` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 307 | `0x3be018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 308 | `0x3be018` | **COPY** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4)` | Direct copy/assignment of a value |
| 309 | `0x3be018` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 310 | `0x3be018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 311 | `0x3be028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 312 | `0x3be028` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3be028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3be028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3be02c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100004cf, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point equality comparison |
| 316 | `0x3be02c` | **CAST** | `(unique, 0x100004cf, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 317 | `0x3be030` | **CBRANCH** | `` | `(ram, 0x3be048, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3be030` | **COPY** | `(unique, 0x1000043f, 4)` | `(unique, 0x100004d3, 4)` | Direct copy/assignment of a value |
| 319 | `0x3be030` | **CAST** | `(unique, 0x100004d3, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 320 | `0x3be034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x3be034` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000043b, 4), (unique, 0x1000043f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3be034` | **MULTIEQUAL** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (ram, 0x99b160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3be034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3be034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3be034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3be034` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3be034` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3be034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3be038` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 330 | `0x3be03c` | **CBRANCH** | `` | `(ram, 0x3be048, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3be040` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 332 | `0x3be044` | **BRANCH** | `` | `(ram, 0x3be04c, 1)` | Unconditional jump to target address |
| 333 | `0x3be048` | **MULTIEQUAL** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (ram, 0x99b160, 4), (ram, 0x99b160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3be048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3be048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3be048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3be048` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 338 | `0x3be048` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3be04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 340 | `0x3be04c` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3be04c` | **MULTIEQUAL** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (ram, 0x99b160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3be04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3be04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3be04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3be04c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3be04c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3be04c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3be04c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3be04c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3be04c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3be064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 352 | `0x3be064` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000042b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x3be064` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3be064` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3be064` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3be064` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3be064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3be064` | **INT_RIGHT** | `(unique, 0x1000042b, 8)` | `(unique, 0x100004d7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x3be064` | **CAST** | `(unique, 0x100004d7, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 360 | `0x3be068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100000ed, 8), (register, 0x4000, 8), (...` | Direct function call |
| 361 | `0x3be068` | **INDIRECT** | `(ram, 0x99b160, 4)` | `(ram, 0x99b160, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3be068` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3be068` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3be068` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3be068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3be068` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x95bee0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3be06c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 368 | `0x3be070` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5040, 4) | ? | — | 359 | 1379 | 1020 |
| stream | (register, 0x4000, 8) | ? | — | 39 | 407 | 368 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 79 | 1481 | 1402 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1481 | 1482 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1482 | 1483 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1483 | 1484 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1484 | 1485 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1485 | 1486 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1486 | 1487 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1487 | 1488 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1488 | 1489 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1476 | 1494 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1490 | 1494 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1493 | 1495 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1494 | 1495 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1491 | 1495 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1491 | 1491 | 0 |
| uVar2 | (unique, 0x10000433, 8) | ? | — | 1906 | 1916 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 81 | 1504 | 1423 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1504 | 1505 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1505 | 1906 | 401 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1506 | 1507 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1507 | 1508 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1508 | 1509 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1509 | 1510 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1510 | 1511 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1511 | 1512 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1512 | 1693 | 181 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1513 | 1517 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1516 | 1518 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1517 | 1518 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1514 | 1930 | 416 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1514 | 1514 | 0 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 228 | 237 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1698 | 1698 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1460 | 1891 | 431 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1460 | 1461 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1461 | 1462 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1462 | 1463 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1463 | 1464 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1464 | 1465 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1465 | 1466 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1466 | 1467 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1467 | 1468 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1451 | 1473 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1469 | 1473 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1458 | 1910 | 452 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1455 | 1458 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1456 | 1459 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1459 | 1459 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1472 | 1474 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1473 | 1474 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1470 | 1474 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1470 | 1470 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1539 | 1539 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 46 | 1542 | 1496 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1542 | 1543 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1543 | 1544 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1544 | 1545 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1545 | 1546 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1546 | 1547 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1547 | 1548 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1548 | 1549 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1549 | 1550 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 317 | 1550 | 1233 |
| object | (register, 0x4000, 8) | ? | — | 144 | 1915 | 1771 |
| RVar5 | (register, 0x4000, 4) | ? | — | 512 | 1904 | 1392 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1558 | 1558 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 86 | 1561 | 1475 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 94 | 1561 | 1467 |
| RVar4 | (register, 0x4000, 4) | ? | — | 86 | 94 | 8 |
| RVar3 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| fVar9 | (unique, 0x1000043b, 4) | ? | — | 1164 | 1907 | 743 |
| fVar9 | (unique, 0x1000043f, 4) | ? | — | 1164 | 1908 | 744 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1164 | 1393 | 229 |
| fVar9 | (register, 0x5020, 4) | ? | — | 353 | 1907 | 1554 |
| RVar8 | (register, 0x5000, 4) | ? | — | 351 | 364 | 13 |
| RVar7 | (register, 0x4040, 1) | ? | — | 389 | 1709 | 1320 |
| RVar7 | (register, 0x4040, 1) | ? | — | 1707 | 1709 | 2 |
| RVar7 | (register, 0x4040, 1) | ? | — | 1708 | 1709 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 407 | 413 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| object | RpLight * | (register, 0x4000, 8) |
| pRVar6 | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3be034 | MULTIEQUAL@0x3be048, MULTIEQUAL@0x3be04c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3be048 | MULTIEQUAL@0x3be04c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3be04c | INDIRECT@0x3be068 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3be034 | MULTIEQUAL@0x3be048, MULTIEQUAL@0x3be04c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3be048 | MULTIEQUAL@0x3be04c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3be04c | CAST@0x3be064, INDIRECT@0x3be068 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3be034 | MULTIEQUAL@0x3be048, MULTIEQUAL@0x3be04c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3be048 | MULTIEQUAL@0x3be04c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3be04c | INDIRECT@0x3be068 |
| fVar9 | (register, 0x5020, 4) | 0x3be034 | FLOAT_EQUAL@0x3be038 |
| RVar7 | (register, 0x4040, 1) | 0x3be04c | STORE@0x3be04c |

### SSA Def-Use Graph

Nodes: 81 | Edges: 211

## Decompiler AST

Nodes: 756 | Edges: 755

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bde34 | — |
| block_1 | BlockNode | B1 | 0x3be000 | — |
| block_2 | BlockNode | B2 | 0x3bde64 | — |
| block_3 | BlockNode | B3 | 0x3bdfe4 | — |
| block_4 | BlockNode | B4 | 0x3bde78 | — |
| block_5 | BlockNode | B5 | 0x3be004 | — |
| block_6 | BlockNode | B6 | 0x3bdea0 | — |
| block_7 | BlockNode | B7 | 0x3be004 | — |
| block_8 | BlockNode | B8 | 0x3bdedc | — |
| block_9 | BlockNode | B9 | 0x3be01c | — |
| block_10 | BlockNode | B10 | 0x3bdfb8 | — |
| block_11 | BlockNode | B11 | 0x3be034 | — |
| block_12 | BlockNode | B12 | 0x3be040 | — |
| block_13 | BlockNode | B13 | 0x3be048 | — |
| block_14 | BlockNode | B14 | 0x3be04c | — |
| block_15 | BlockNode | B15 | 0x3be004 | — |
| block_16 | BlockNode | B16 | 0x3be004 | — |
| stmt_0 | StmtNode | assignment | 0x3bde34 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bde50 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bde54 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3bde5c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_8 | StmtNode | assignment | 0x3bde5c | 4 |
| expr_9 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bde5c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bde5c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bde5c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bde5c | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bde60 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3bde60 | 10 |
| expr_21 | ExprNode | None (ram, 0x3be000, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bde68 | 11 |
| expr_23 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bde6c | 12 |
| expr_25 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bde74 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3bde74 | 14 |
| expr_29 | ExprNode | None (ram, 0x3bdfe4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bde7c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bde84 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bde84 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bde88 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x3bde88 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bde88 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x3bde8c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x3bde8c | 22 |
| expr_45 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bde8c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bde8c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bde8c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bde8c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bde8c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bde8c | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bde94 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3bde9c | 30 |
| expr_61 | ExprNode | None (ram, 0x3be004, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bdea0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bdea8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3bdeac | 33 |
| expr_67 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bdeac | 34 |
| expr_69 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bdeac | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x78, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bdeac | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bdeac | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bdeac | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bdeac | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bdeac | 40 |
| expr_81 | ExprNode | (unique, 0x10000433, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bdebc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (ram, 0x99b160, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bdec8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000044f, 8), (const, 0x268, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3bdec8 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bdec8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000044f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bdec8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000457, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bdecc | 46 |
| expr_93 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3bdecc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bdecc | 48 |
| expr_97 | ExprNode | (unique, 0x1000045f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bdecc | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000467, 8) | — | — |
| stmt_100 | StmtNode | call | 0x3bded0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bded0 | 51 |
| expr_103 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x8e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bded0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bded0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bded0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bded0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bded0 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bded0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x1000046f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bded8 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3bded8 | 59 |
| expr_119 | ExprNode | None (ram, 0x3be004, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | store | 0x3bdee0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bdee0 | 61 |
| expr_123 | ExprNode | (unique, 0x74700, 1) (unique, 0x100003eb, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bdee0 | 62 |
| expr_125 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bdee0 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bdee0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bdee0 | 65 |
| expr_131 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bdee0 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cd, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bdee0 | 67 |
| expr_135 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000477, 8), (const, 0x30, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bdee0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000433, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3bdefc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bdefc | 70 |
| expr_141 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xa9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bdefc | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bdefc | 72 |
| expr_145 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x3be26c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bdefc | 73 |
| expr_147 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bdefc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3bdf04 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bdf04 | 76 |
| expr_153 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xae, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bdf04 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bdf04 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bdf04 | 79 |
| expr_159 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bdf04 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e5, 8), (const, 0x3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bdf08 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3bdf0c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bdf0c | 83 |
| expr_167 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xb9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bdf0c | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bdf0c | 85 |
| expr_171 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bdf0c | 86 |
| expr_173 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bdf0c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f5, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3bdf10 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bdf10 | 89 |
| expr_179 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xbc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bdf10 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bdf10 | 91 |
| expr_183 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bdf10 | 92 |
| expr_185 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bdf10 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3bdf14 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bdf14 | 95 |
| expr_191 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xc0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bdf14 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bdf14 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3bdf18 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3bdf18 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bdf18 | 100 |
| expr_201 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xc6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bdf18 | 101 |
| expr_203 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xc8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bdf18 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bdf18 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bdf18 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bdf18 | 105 |
| expr_211 | ExprNode | (unique, 0x10000185, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bdf18 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bdf18 | 107 |
| expr_215 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3bdf1c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x3, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bdf1c | 109 |
| expr_219 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xcb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bdf1c | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bdf1c | 111 |
| expr_223 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bdf1c | 112 |
| expr_225 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bdf1c | 113 |
| expr_227 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3bdf20 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3f8000003f800000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3bdf20 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x10000487, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bdf20 | 116 |
| expr_233 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xcf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bdf20 | 117 |
| expr_235 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xd1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bdf20 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bdf20 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bdf20 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bdf20 | 121 |
| expr_243 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bdf20 | 122 |
| expr_245 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bdf20 | 123 |
| expr_247 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bdf20 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a5, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bdf20 | 125 |
| expr_251 | ExprNode | (unique, 0x1000047f, 8) (unique, 0xef00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bdf20 | 126 |
| expr_253 | ExprNode | (unique, 0x10000487, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | store | 0x3bdf24 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bdf24 | 128 |
| expr_257 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xd3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bdf24 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bdf24 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bdf24 | 131 |
| expr_263 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bdf24 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000335, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bdf24 | 133 |
| expr_267 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x3bdf28 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0x3f800000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x3bdf28 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bdf28 | 136 |
| expr_273 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x22f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bdf28 | 137 |
| expr_275 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x230, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bdf28 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bdf28 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x230, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bdf28 | 140 |
| expr_281 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bdf28 | 141 |
| expr_283 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bdf28 | 142 |
| expr_285 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bdf28 | 143 |
| expr_287 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3bdf28 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0x3f800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bdf28 | 145 |
| expr_291 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bdf28 | 146 |
| expr_293 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bdf28 | 147 |
| expr_295 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3bdf28 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0x3f800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bdf3c | 149 |
| expr_299 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000497, 8), (const, 0x12, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3bdf3c | 150 |
| expr_301 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bdf3c | 151 |
| expr_303 | ExprNode | (unique, 0x10000497, 8) (ram, 0x99a358, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bdf3c | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000049f, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3bdf44 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bdf44 | 154 |
| expr_309 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xe9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bdf44 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bdf44 | 156 |
| expr_313 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bdf44 | 157 |
| expr_315 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bdf44 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034d, 8), (const, 0x2, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bdf48 | 159 |
| expr_319 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_320 | StmtNode | store | 0x3bdf4c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bdf4c | 161 |
| expr_323 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xf3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bdf4c | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bdf4c | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_328 | StmtNode | call | 0x3bdf50 | 164 |
| expr_329 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x100000e5, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bdf50 | 165 |
| expr_331 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xf5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bdf50 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bdf50 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bdf50 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bdf50 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bdf50 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bdf50 | 171 |
| expr_343 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0x95bee0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bdf54 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_346 | StmtNode | call | 0x3bdf5c | 173 |
| expr_347 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bdf5c | 174 |
| expr_349 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0xff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bdf5c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bdf5c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bdf5c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bdf5c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bdf5c | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bdf60 | 180 |
| expr_361 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100004a7, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bdf60 | 181 |
| expr_363 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bdf60 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (unique, 0x100004af, 8) | — | — |
| stmt_366 | StmtNode | call | 0x3bdf68 | 183 |
| expr_367 | ExprNode | None (ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bdf68 | 184 |
| expr_369 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x103, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bdf68 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x103, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3bdf68 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x103, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bdf68 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x103, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bdf68 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bdf68 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x103, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bdf6c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_382 | StmtNode | call | 0x3bdf74 | 191 |
| expr_383 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bdf74 | 192 |
| expr_385 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x10d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bdf74 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bdf74 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x10d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3bdf74 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bdf74 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bdf74 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bdf78 | 198 |
| expr_397 | ExprNode | (unique, 0x10000215, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bdf78 | 199 |
| expr_399 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004b7, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bdf78 | 200 |
| expr_401 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x10000215, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bdf78 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004bf, 8) | — | — |
| stmt_404 | StmtNode | call | 0x3bdf80 | 202 |
| expr_405 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3bdf80 | 203 |
| expr_407 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x117, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3bdf80 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bdf80 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x117, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bdf80 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x117, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bdf80 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bdf80 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x117, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bdf84 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_420 | StmtNode | call | 0x3bdf8c | 210 |
| expr_421 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bdf8c | 211 |
| expr_423 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x121, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bdf8c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x121, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bdf8c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x121, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bdf8c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x121, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3bdf8c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x121, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3bdf8c | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x121, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bdf90 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | store | 0x3bdf94 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004c7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3bdf94 | 219 |
| expr_439 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x126, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bdf94 | 220 |
| expr_441 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x126, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bdf94 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bdf94 | 222 |
| expr_445 | ExprNode | (unique, 0x100004c7, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3bdf98 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bdf98 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | store | 0x3bdf9c | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (unique, 0x100004cb, 4) | — | — |
| stmt_452 | StmtNode | store | 0x3bdf9c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3bdf9c | 227 |
| expr_455 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x132, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3bdf9c | 228 |
| expr_457 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x134, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bdf9c | 229 |
| expr_459 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x132, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3bdf9c | 230 |
| expr_461 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x134, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3bdf9c | 231 |
| expr_463 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3bdf9c | 232 |
| expr_465 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3bdf9c | 233 |
| expr_467 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3bdf9c | 234 |
| expr_469 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000245, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3bdf9c | 235 |
| expr_471 | ExprNode | (unique, 0x100004cb, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3bdfa0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | store | 0x3bdfa4 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3bdfa4 | 238 |
| expr_477 | ExprNode | (ram, 0x99b160, 4) (ram, 0x99b160, 4), (const, 0x139, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3bdfa4 | 239 |
| expr_479 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x139, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3bdfa4 | 240 |
| expr_481 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bde34 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 1 | 0x3bde50 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 2 | 0x3bde54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 3 | 0x3bde5c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 4 | 0x3bde5c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x27, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x27, 4) | inferred |
| 5 | 0x3bde5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | inferred |
| 6 | 0x3bde5c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x27, 4) | inferred |
| 7 | 0x3bde5c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x27, 4) | inferred |
| 8 | 0x3bde5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 9 | 0x3bde60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3bde60 | if ((unique, 0x31500, 1)) goto (ram, 0x3be000, 1) |  | (ram, 0x3be000, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3bde68 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | exact |
| 12 | 0x3bde6c | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 13 | 0x3bde74 | (unique, 0x1d00, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 14 | 0x3bde74 | if ((unique, 0x1d00, 1)) goto (ram, 0x3bdfe4, 1) |  | (ram, 0x3bdfe4, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x3bde7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 16 | 0x3bde84 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3bde84 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3bde88 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 19 | 0x3bde88 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3bde88 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3bde8c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 22 | 0x3bde8c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x56, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x56, 4) | inferred |
| 23 | 0x3bde8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x56, 4) | inferred |
| 24 | 0x3bde8c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x56, 4) | inferred |
| 25 | 0x3bde8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x56, 4) | inferred |
| 26 | 0x3bde8c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | inferred |
| 27 | 0x3bde8c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x56, 4) | inferred |
| 28 | 0x3bde8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 29 | 0x3bde94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 30 | 0x3bde9c | if ((register, 0x108, 1)) goto (ram, 0x3be004, 1) |  | (ram, 0x3be004, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3bdea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 32 | 0x3bdea8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 33 | 0x3bdeac | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 34 | 0x3bdeac | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x78, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x78, 4) | inferred |
| 35 | 0x3bdeac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x78, 4) | inferred |
| 36 | 0x3bdeac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | inferred |
| 37 | 0x3bdeac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | inferred |
| 38 | 0x3bdeac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | inferred |
| 39 | 0x3bdeac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 40 | 0x3bdeac | (unique, 0x10000433, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000433, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 41 | 0x3bdebc | (register, 0x4040, 8) = int_sext((ram, 0x99b160, 4)) | (register, 0x4040, 8) | (ram, 0x99b160, 4) | inferred |
| 42 | 0x3bdec8 | (unique, 0x10000457, 8) = (unique, 0x1000044f, 8) + (const, 0x268, 8) | (unique, 0x10000457, 8) | (unique, 0x1000044f, 8), (const, 0x268, 8) | exact |
| 43 | 0x3bdec8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x3bdec8 | (unique, 0x1000044f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000044f, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x3bdec8 | (unique, 0xc200, 8) = cast((unique, 0x10000457, 8)) | (unique, 0xc200, 8) | (unique, 0x10000457, 8) | inferred |
| 46 | 0x3bdecc | (unique, 0x10000467, 8) = (unique, 0x1000045f, 8) + (register, 0x4040, 8) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (register, 0x4040, 8) | exact |
| 47 | 0x3bdecc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x3bdecc | (unique, 0x1000045f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000045f, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3bdecc | (unique, 0xe300, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xe300, 8) | (unique, 0x10000467, 8) | inferred |
| 50 | 0x3bded0 | (unique, 0x1000046f, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000046f, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3bded0 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x8e, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x8e, 4) | inferred |
| 52 | 0x3bded0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | inferred |
| 53 | 0x3bded0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4) | inferred |
| 54 | 0x3bded0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4) | inferred |
| 55 | 0x3bded0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 56 | 0x3bded0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 57 | 0x3bded0 | (register, 0x4000, 8) = cast((unique, 0x1000046f, 8)) | (register, 0x4000, 8) | (unique, 0x1000046f, 8) | inferred |
| 58 | 0x3bded8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3bded8 | if ((unique, 0x31600, 1)) goto (ram, 0x3be004, 1) |  | (ram, 0x3be004, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x3bdee0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 61 | 0x3bdee0 | (unique, 0x74700, 1) = subpiece((unique, 0x100003eb, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100003eb, 8), (const, 0x0, 4) | inferred |
| 62 | 0x3bdee0 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x96, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x96, 4) | inferred |
| 63 | 0x3bdee0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 64 | 0x3bdee0 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3bdee0 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3bdee0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cd, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3bdee0 | (unique, 0x100003eb, 8) = int_right((unique, 0x10000477, 8), (const, 0x30, 4)) | (unique, 0x100003eb, 8) | (unique, 0x10000477, 8), (const, 0x30, 4) | inferred |
| 68 | 0x3bdee0 | (unique, 0x10000477, 8) = cast((unique, 0x10000433, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000433, 8) | inferred |
| 69 | 0x3bdefc | *((unique, 0xc200, 8)) = (unique, 0x100000dd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000dd, 8) | exact |
| 70 | 0x3bdefc | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xa9, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xa9, 4) | inferred |
| 71 | 0x3bdefc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 72 | 0x3bdefc | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x3be26c, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x3be26c, 8) | inferred |
| 73 | 0x3bdefc | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3bdefc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x20, 8) | inferred |
| 75 | 0x3bdf04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 76 | 0x3bdf04 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xae, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xae, 4) | inferred |
| 77 | 0x3bdf04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 78 | 0x3bdf04 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3bdf04 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3bdf04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e5, 8), (const, 0x3, 8) | inferred |
| 81 | 0x3bdf08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 82 | 0x3bdf0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x3bdf0c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xb9, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xb9, 4) | inferred |
| 84 | 0x3bdf0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 85 | 0x3bdf0c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3bdf0c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3bdf0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f5, 8), (const, 0x2, 8) | inferred |
| 88 | 0x3bdf10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 89 | 0x3bdf10 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xbc, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xbc, 4) | inferred |
| 90 | 0x3bdf10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 91 | 0x3bdf10 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3bdf10 | (unique, 0x10000305, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3bdf10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3bdf14 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 95 | 0x3bdf14 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xc0, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xc0, 4) | inferred |
| 96 | 0x3bdf14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 97 | 0x3bdf14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 98 | 0x3bdf18 | *((unique, 0x10000185, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 8) | exact |
| 99 | 0x3bdf18 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 100 | 0x3bdf18 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xc6, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xc6, 4) | inferred |
| 101 | 0x3bdf18 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xc8, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xc8, 4) | inferred |
| 102 | 0x3bdf18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 103 | 0x3bdf18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc8, 4) | inferred |
| 104 | 0x3bdf18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 105 | 0x3bdf18 | (unique, 0x10000185, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3bdf18 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 107 | 0x3bdf18 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 108 | 0x3bdf1c | *((unique, 0x100003bd, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x3, 1) | exact |
| 109 | 0x3bdf1c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xcb, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xcb, 4) | inferred |
| 110 | 0x3bdf1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 111 | 0x3bdf1c | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3bdf1c | (unique, 0x1000031d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3bdf1c | (unique, 0x100003bd, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3bdf20 | *((unique, 0x1000047f, 8)) = (const, 0x3f8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3f8000003f800... | exact |
| 115 | 0x3bdf20 | *((unique, 0x10000325, 8)) = (unique, 0x10000487, 8) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x10000487, 8) | exact |
| 116 | 0x3bdf20 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xcf, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xcf, 4) | inferred |
| 117 | 0x3bdf20 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xd1, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xd1, 4) | inferred |
| 118 | 0x3bdf20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcf, 4) | inferred |
| 119 | 0x3bdf20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 120 | 0x3bdf20 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x3bdf20 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 122 | 0x3bdf20 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3bdf20 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3bdf20 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a5, 8), (const, 0xc, 8) | inferred |
| 125 | 0x3bdf20 | (unique, 0x1000047f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000047f, 8) | (unique, 0xef00, 8) | inferred |
| 126 | 0x3bdf20 | (unique, 0x10000487, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000487, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 127 | 0x3bdf24 | *((unique, 0xc200, 8)) = (unique, 0x1000048f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048f, 8) | exact |
| 128 | 0x3bdf24 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xd3, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xd3, 4) | inferred |
| 129 | 0x3bdf24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd3, 4) | inferred |
| 130 | 0x3bdf24 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 131 | 0x3bdf24 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3bdf24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 133 | 0x3bdf24 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000048f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 134 | 0x3bdf28 | *((unique, 0x100003fb, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0x3f800000, 4) | exact |
| 135 | 0x3bdf28 | *((unique, 0x10000413, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0x0, 4) | exact |
| 136 | 0x3bdf28 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x22f, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x22f, 4) | inferred |
| 137 | 0x3bdf28 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x230, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x230, 4) | inferred |
| 138 | 0x3bdf28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22f, 4) | inferred |
| 139 | 0x3bdf28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x230, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x230, 4) | inferred |
| 140 | 0x3bdf28 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 141 | 0x3bdf28 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x4, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x4, 8) | inferred |
| 142 | 0x3bdf28 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 143 | 0x3bdf28 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x8, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3bdf28 | *((unique, 0x1000040b, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0x3f800000, 4) | exact |
| 145 | 0x3bdf28 | (unique, 0x10000413, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000413, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 146 | 0x3bdf28 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 147 | 0x3bdf28 | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3bdf28 | *((unique, 0x10000423, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0x3f800000, 4) | exact |
| 149 | 0x3bdf3c | (unique, 0x1000049f, 8) = (unique, 0x10000497, 8) + (const, 0x12, 8) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x12, 8) | exact |
| 150 | 0x3bdf3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x3bdf3c | (unique, 0x10000497, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000497, 8) | (ram, 0x99a358, 8) | inferred |
| 152 | 0x3bdf3c | (unique, 0xbe00, 8) = cast((unique, 0x1000049f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049f, 8) | inferred |
| 153 | 0x3bdf44 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 154 | 0x3bdf44 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xe9, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xe9, 4) | inferred |
| 155 | 0x3bdf44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 156 | 0x3bdf44 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3bdf44 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3bdf44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034d, 8), (const, 0x2, 8) | inferred |
| 159 | 0x3bdf48 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 160 | 0x3bdf4c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 161 | 0x3bdf4c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xf3, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xf3, 4) | inferred |
| 162 | 0x3bdf4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf3, 4) | inferred |
| 163 | 0x3bdf4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 164 | 0x3bdf50 | (ram, 0x32ece0, 8)((unique, 0x100000e5, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100000e5, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x3bdf50 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xf5, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xf5, 4) | inferred |
| 166 | 0x3bdf50 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4) | inferred |
| 167 | 0x3bdf50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4) | inferred |
| 168 | 0x3bdf50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf5, 4) | inferred |
| 169 | 0x3bdf50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf5, 4) | inferred |
| 170 | 0x3bdf50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 171 | 0x3bdf50 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 172 | 0x3bdf54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 173 | 0x3bdf5c | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 174 | 0x3bdf5c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0xff, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0xff, 4) | inferred |
| 175 | 0x3bdf5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xff, 4) | inferred |
| 176 | 0x3bdf5c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xff, 4) | inferred |
| 177 | 0x3bdf5c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xff, 4) | inferred |
| 178 | 0x3bdf5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xff, 4) | inferred |
| 179 | 0x3bdf5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 180 | 0x3bdf60 | (unique, 0x100004af, 8) = int_or((unique, 0x100004a7, 8), (const, 0x4, 8)) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8), (const, 0x4, 8) | inferred |
| 181 | 0x3bdf60 | (unique, 0x100004a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a7, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x3bdf60 | (register, 0x4000, 8) = cast((unique, 0x100004af, 8)) | (register, 0x4000, 8) | (unique, 0x100004af, 8) | inferred |
| 183 | 0x3bdf68 | (ram, 0x330e70, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 184 | 0x3bdf68 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x103, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x103, 4) | inferred |
| 185 | 0x3bdf68 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x103, 4) | inferred |
| 186 | 0x3bdf68 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x103, 4) | inferred |
| 187 | 0x3bdf68 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x103, 4) | inferred |
| 188 | 0x3bdf68 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | inferred |
| 189 | 0x3bdf68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x103, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x103, 4) | inferred |
| 190 | 0x3bdf6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 191 | 0x3bdf74 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 192 | 0x3bdf74 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x10d, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x10d, 4) | inferred |
| 193 | 0x3bdf74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4) | inferred |
| 194 | 0x3bdf74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10d, 4) | inferred |
| 195 | 0x3bdf74 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | inferred |
| 196 | 0x3bdf74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4) | inferred |
| 197 | 0x3bdf74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 198 | 0x3bdf78 | (unique, 0x10000215, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000215, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 199 | 0x3bdf78 | (unique, 0x100004bf, 8) = (unique, 0x100004b7, 8) + (const, 0x4, 8) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x4, 8) | exact |
| 200 | 0x3bdf78 | (unique, 0x100004b7, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x100004b7, 8) | (unique, 0x10000215, 8) | inferred |
| 201 | 0x3bdf78 | (unique, 0x23700, 8) = cast((unique, 0x100004bf, 8)) | (unique, 0x23700, 8) | (unique, 0x100004bf, 8) | inferred |
| 202 | 0x3bdf80 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 203 | 0x3bdf80 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x117, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x117, 4) | inferred |
| 204 | 0x3bdf80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | inferred |
| 205 | 0x3bdf80 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x117, 4) | inferred |
| 206 | 0x3bdf80 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x117, 4) | inferred |
| 207 | 0x3bdf80 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | inferred |
| 208 | 0x3bdf80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 209 | 0x3bdf84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 210 | 0x3bdf8c | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 211 | 0x3bdf8c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x121, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x121, 4) | inferred |
| 212 | 0x3bdf8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x121, 4) | inferred |
| 213 | 0x3bdf8c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x121, 4) | inferred |
| 214 | 0x3bdf8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x121, 4) | inferred |
| 215 | 0x3bdf8c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x121, 4) | inferred |
| 216 | 0x3bdf8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 217 | 0x3bdf90 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3bdf94 | *((unique, 0xc000, 8)) = (unique, 0x100004c7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004c7, 4) | exact |
| 219 | 0x3bdf94 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x126, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x126, 4) | inferred |
| 220 | 0x3bdf94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 221 | 0x3bdf94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 222 | 0x3bdf94 | (unique, 0x100004c7, 4) = cast((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100004c7, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 223 | 0x3bdf98 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 8) | inferred |
| 224 | 0x3bdf98 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x3bdf9c | *((unique, 0x1000023d, 8)) = (unique, 0x100004cb, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (unique, 0x100004cb, 4) | exact |
| 226 | 0x3bdf9c | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb0... | exact |
| 227 | 0x3bdf9c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x132, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x132, 4) | inferred |
| 228 | 0x3bdf9c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x134, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x134, 4) | inferred |
| 229 | 0x3bdf9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 230 | 0x3bdf9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 231 | 0x3bdf9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 232 | 0x3bdf9c | (unique, 0x1000023d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3bdf9c | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 234 | 0x3bdf9c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000245, 8), (const, 0x4, 8) | inferred |
| 235 | 0x3bdf9c | (unique, 0x100004cb, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x100004cb, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 236 | 0x3bdfa0 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 237 | 0x3bdfa4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 238 | 0x3bdfa4 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x139, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x139, 4) | inferred |
| 239 | 0x3bdfa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x139, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x139, 4) | inferred |
| 240 | 0x3bdfa4 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 241 | 0x3bdfa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000255, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3bdfac | (unique, 0x50c00, 4) = int_right((stack, 0xffffffffffffffc8, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8, 4) | inferred |
| 243 | 0x3bdfb4 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x303, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x303, 4) | inferred |
| 244 | 0x3bdfb4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3be01c, 1) |  | (ram, 0x3be01c, 1), (unique, 0x1d00, 1) | inferred |
| 245 | 0x3bdfb4 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x3bdfc0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 247 | 0x3bdfc0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 248 | 0x3bdfc4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x3bdfc8 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 250 | 0x3bdfc8 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x15f, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x15f, 4) | inferred |
| 251 | 0x3bdfc8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4) | inferred |
| 252 | 0x3bdfc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x15f, 4) | inferred |
| 253 | 0x3bdfc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4) | inferred |
| 254 | 0x3bdfc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15f, 4) | inferred |
| 255 | 0x3bdfcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 256 | 0x3bdfcc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x3bdfcc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 258 | 0x3bdfcc | (unique, 0x1000026d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3bdfcc | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 260 | 0x3bdfcc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000275, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3bdfd0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 262 | 0x3bdfd4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 263 | 0x3bdfd4 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x172, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x172, 4) | inferred |
| 264 | 0x3bdfd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x172, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x172, 4) | inferred |
| 265 | 0x3bdfd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 266 | 0x3bdfd8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 267 | 0x3bdfdc | if ((register, 0x101, 1)) goto (ram, 0x3be034, 1) |  | (ram, 0x3be034, 1), (register, 0x101, 1) | inferred |
| 268 | 0x3bdfdc | (unique, 0x1000043b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000043b, 4) | (register, 0x5020, 4) | inferred |
| 269 | 0x3bdfec | (unique, 0x10000447, 8) = int_left((unique, 0x100000d5, 8), (const, 0x20, 4)) | (unique, 0x10000447, 8) | (unique, 0x100000d5, 8), (const, 0x20, 4) | inferred |
| 270 | 0x3bdfec | (unique, 0x100000d5, 8) = int_zext((unique, 0x10000443, 4)) | (unique, 0x100000d5, 8) | (unique, 0x10000443, 4) | inferred |
| 271 | 0x3bdfec | (unique, 0x10000443, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x10000443, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 272 | 0x3bdfec | (stack, 0xffffffffffffffa8, 8) = cast((unique, 0x10000447, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000447, 8) | inferred |
| 273 | 0x3bdff0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 274 | 0x3bdff0 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x200, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x200, 4) | inferred |
| 275 | 0x3bdff0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x200, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x200, 4) | inferred |
| 276 | 0x3bdff0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x200, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x200, 4) | inferred |
| 277 | 0x3bdff4 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 278 | 0x3bdff4 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 279 | 0x3bdff4 | (stack, 0xffffffffffffffac, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4) | inferred |
| 280 | 0x3bdff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 281 | 0x3bdffc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x3bdffc | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x20b, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x20b, 4) | inferred |
| 283 | 0x3bdffc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x20b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x20b, 4) | inferred |
| 284 | 0x3bdffc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20b, 4) | inferred |
| 285 | 0x3be004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x3be004 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 287 | 0x3be004 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 288 | 0x3be004 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 289 | 0x3be004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 290 | 0x3be004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 291 | 0x3be004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 292 | 0x3be004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 293 | 0x3be018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 294 | 0x3be018 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 295 | 0x3be018 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 296 | 0x3be018 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 297 | 0x3be018 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 298 | 0x3be018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x3be018 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 300 | 0x3be018 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 301 | 0x3be018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x3be018 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 303 | 0x3be018 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 304 | 0x3be018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x3be018 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 306 | 0x3be018 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 307 | 0x3be018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x3be018 | (ram, 0x99b160, 4) = copy((ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4) | inferred |
| 309 | 0x3be018 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 310 | 0x3be018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x3be028 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 312 | 0x3be028 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x1e9, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x1e9, 4) | inferred |
| 313 | 0x3be028 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e9, 4) | inferred |
| 314 | 0x3be028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 315 | 0x3be02c | (register, 0x101, 1) = float_equal((unique, 0x100004cf, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x101, 1) | (unique, 0x100004cf, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 316 | 0x3be02c | (unique, 0x100004cf, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x100004cf, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 317 | 0x3be030 | if ((register, 0x101, 1)) goto (ram, 0x3be048, 1) |  | (ram, 0x3be048, 1), (register, 0x101, 1) | inferred |
| 318 | 0x3be030 | (unique, 0x1000043f, 4) = copy((unique, 0x100004d3, 4)) | (unique, 0x1000043f, 4) | (unique, 0x100004d3, 4) | inferred |
| 319 | 0x3be030 | (unique, 0x100004d3, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x100004d3, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 320 | 0x3be034 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x3be034 | (register, 0x5020, 4) = phi((unique, 0x1000043b, 4), (unique, 0x1000043f, 4)) | (register, 0x5020, 4) | (unique, 0x1000043b, 4), (unique, 0x1000043f, 4) | inferred |
| 322 | 0x3be034 | (ram, 0x99b160, 4) = phi((ram, 0x99b160, 4), (ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (ram, 0x99b160, 4) | inferred |
| 323 | 0x3be034 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 324 | 0x3be034 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 325 | 0x3be034 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 326 | 0x3be034 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 327 | 0x3be034 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 328 | 0x3be034 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029d, 8), (const, 0x8, 8) | inferred |
| 329 | 0x3be038 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x3be03c | if ((register, 0x101, 1)) goto (ram, 0x3be048, 1) |  | (ram, 0x3be048, 1), (register, 0x101, 1) | inferred |
| 331 | 0x3be040 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 332 | 0x3be044 | branch((ram, 0x3be04c, 1)) |  | (ram, 0x3be04c, 1) | inferred |
| 333 | 0x3be048 | (ram, 0x99b160, 4) = phi((ram, 0x99b160, 4), (ram, 0x99b160, 4), (ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (ram, 0x99b160, 4), (ram, 0x99b160, 4) | inferred |
| 334 | 0x3be048 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 335 | 0x3be048 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 336 | 0x3be048 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 337 | 0x3be048 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 338 | 0x3be048 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 339 | 0x3be04c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 340 | 0x3be04c | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x185, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x185, 4) | inferred |
| 341 | 0x3be04c | (ram, 0x99b160, 4) = phi((ram, 0x99b160, 4), (ram, 0x99b160, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (ram, 0x99b160, 4) | inferred |
| 342 | 0x3be04c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 343 | 0x3be04c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 344 | 0x3be04c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 345 | 0x3be04c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 346 | 0x3be04c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 347 | 0x3be04c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 348 | 0x3be04c | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3be04c | (unique, 0x1000037d, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 350 | 0x3be04c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037d, 8), (const, 0x3, 8) | inferred |
| 351 | 0x3be064 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 352 | 0x3be064 | (unique, 0x74700, 1) = subpiece((unique, 0x1000042b, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000042b, 8), (const, 0x0, 4) | inferred |
| 353 | 0x3be064 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x195, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x195, 4) | inferred |
| 354 | 0x3be064 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x195, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x195, 4) | inferred |
| 355 | 0x3be064 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x3be064 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 357 | 0x3be064 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x2, 8) | inferred |
| 358 | 0x3be064 | (unique, 0x1000042b, 8) = int_right((unique, 0x100004d7, 8), (const, 0x20, 4)) | (unique, 0x1000042b, 8) | (unique, 0x100004d7, 8), (const, 0x20, 4) | inferred |
| 359 | 0x3be064 | (unique, 0x100004d7, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x100004d7, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 360 | 0x3be068 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x100000ed, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x100000ed, 8), (register, 0x4000, 8),... | inferred |
| 361 | 0x3be068 | (ram, 0x99b160, 4) = indirect((ram, 0x99b160, 4), (const, 0x197, 4)) | (ram, 0x99b160, 4) | (ram, 0x99b160, 4), (const, 0x197, 4) | inferred |
| 362 | 0x3be068 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x197, 4) | inferred |
| 363 | 0x3be068 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x197, 4) | inferred |
| 364 | 0x3be068 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x197, 4) | inferred |
| 365 | 0x3be068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x197, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x197, 4) | inferred |
| 366 | 0x3be068 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x95bee0, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x95bee0, 8) | inferred |
| 367 | 0x3be06c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x3be070 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3bde34\n0x3bde60"]
    BB1["Block 1\n0x3be000\n0x3be018"]
    BB2["Block 2\n0x3bde64\n0x3bde74"]
    BB3["Block 3\n0x3bdfe4\n0x3be018"]
    BB4["Block 4\n0x3bde78\n0x3bde9c"]
    BB5["Block 5\n0x3be004\n0x3be018"]
    BB6["Block 6\n0x3bdea0\n0x3bded8"]
    BB7["Block 7\n0x3be004\n0x3be018"]
    BB8["Block 8\n0x3bdedc\n0x3bdfb4"]
    BB9["Block 9\n0x3be01c\n0x3be030"]
    BB10["Block 10\n0x3bdfb8\n0x3bdfdc"]
    BB11["Block 11\n0x3be034\n0x3be03c"]
    BB12["Block 12\n0x3be040\n0x3be044"]
    BB13["Block 13\n0x3be048\n0x3be048"]
    BB14["Block 14\n0x3be04c\n0x3be070"]
    BB15["Block 15\n0x3be004\n0x3be018"]
    BB16["Block 16\n0x3be004\n0x3be070"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bde34 | 0x3bde60 | 0 | 2 |
| 1 | 0x3be000 | 0x3be018 | 1 | 0 |
| 2 | 0x3bde64 | 0x3bde74 | 1 | 2 |
| 3 | 0x3bdfe4 | 0x3be018 | 1 | 0 |
| 4 | 0x3bde78 | 0x3bde9c | 1 | 2 |
| 5 | 0x3be004 | 0x3be018 | 1 | 0 |
| 6 | 0x3bdea0 | 0x3bded8 | 1 | 2 |
| 7 | 0x3be004 | 0x3be018 | 1 | 0 |
| 8 | 0x3bdedc | 0x3bdfb4 | 1 | 2 |
| 9 | 0x3be01c | 0x3be030 | 1 | 2 |
| 10 | 0x3bdfb8 | 0x3bdfdc | 1 | 2 |
| 11 | 0x3be034 | 0x3be03c | 2 | 2 |
| 12 | 0x3be040 | 0x3be044 | 1 | 1 |
| 13 | 0x3be048 | 0x3be048 | 3 | 1 |
| 14 | 0x3be04c | 0x3be070 | 2 | 2 |
| 15 | 0x3be004 | 0x3be018 | 1 | 0 |
| 16 | 0x3be004 | 0x3be070 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3bde34\n0x3bde63"]
    BB1["Block 1\n0x3bde64\n0x3bde77"]
    BB2["Block 2\n0x3bde78\n0x3bde9f"]
    BB3["Block 3\n0x3bdea0\n0x3bdedb"]
    BB4["Block 4\n0x3bdedc\n0x3bdfb7"]
    BB5["Block 5\n0x3bdfb8\n0x3bdfdf"]
    BB6["Block 6\n0x3bdfe0\n0x3bdfe3"]
    BB7["Block 7\n0x3bdfe4\n0x3bdfff"]
    BB8["Block 8\n0x3be000\n0x3be003"]
    BB9["Block 9\n0x3be004\n0x3be01b"]
    BB10["Block 10\n0x3be01c\n0x3be033"]
    BB11["Block 11\n0x3be034\n0x3be03f"]
    BB12["Block 12\n0x3be040\n0x3be047"]
    BB13["Block 13\n0x3be048\n0x3be04b"]
    BB14["Block 14\n0x3be04c\n0x3be077"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bde34 | 0x3bde63 | 12 |
| 1 | 0x3bde64 | 0x3bde77 | 5 |
| 2 | 0x3bde78 | 0x3bde9f | 10 |
| 3 | 0x3bdea0 | 0x3bdedb | 15 |
| 4 | 0x3bdedc | 0x3bdfb7 | 55 |
| 5 | 0x3bdfb8 | 0x3bdfdf | 10 |
| 6 | 0x3bdfe0 | 0x3bdfe3 | 1 |
| 7 | 0x3bdfe4 | 0x3bdfff | 7 |
| 8 | 0x3be000 | 0x3be003 | 1 |
| 9 | 0x3be004 | 0x3be01b | 6 |
| 10 | 0x3be01c | 0x3be033 | 6 |
| 11 | 0x3be034 | 0x3be03f | 3 |
| 12 | 0x3be040 | 0x3be047 | 2 |
| 13 | 0x3be048 | 0x3be04b | 1 |
| 14 | 0x3be04c | 0x3be077 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 8 | 13 |
| 8 | 14 |
| 4 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0x1000047f, 8) |
| global_write | addr: (unique, 0x10000325, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003fb, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0x1000040b, 8) |
| global_write | addr: (unique, 0x10000423, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |

## Call Graph

```mermaid
flowchart LR
    RpLightStreamRead["RpLightStreamRead"]
    RpLightStreamRead_caller["RpLightStreamRead"]
    RpLightStreamRead_caller --> RpLightStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpLightStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpLightStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpLightStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    RpLightStreamRead --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpLightStreamRead -->|"call"| _rwPluginRegistryInitObject_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpLightStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpLightStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpLightStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpLightStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpLightStreamRead -->|"call"| RwMemFloat32ToReal_callee
    _rwSqrt_callee["_rwSqrt"]
    RpLightStreamRead -->|"call"| _rwSqrt_callee
    _rwerror_callee["_rwerror"]
    RpLightStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpLightStreamRead -->|"call"| RwErrorSet_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RpLightStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightStreamRead` | `—` | `0x323a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bde5c` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bde8c` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bdeac` | No | Yes | RwMemNative32 |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3bded0` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3bdf50` | No | Yes | _rwPluginRegistryInitObject |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3bdf5c` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3bdf68` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3bdf74` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3bdf80` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3bdf8c` | No | Yes | RwMemFloat32ToReal |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3bdfc8` | No | Yes | _rwSqrt |
| `_rwerror` | `—` | `0x32c620` | `0x3bdff0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bdffc` | No | Yes | RwErrorSet |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x3be068` | No | Yes | _rwPluginRegistryReadDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942dd8` | — | — | DATA | No | Yes |
| `0x323a5c` | RpLightStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86b020` | — | — | INDIRECTION | No | Yes |
| `0x898af8` | — | — | DATA | No | Yes |
