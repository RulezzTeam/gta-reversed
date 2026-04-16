# Function: `LightsCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65bdcc` |
| **Signature** | `RpWorld * LightsCreate(RpWorld * world)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x65bdcc` .. `0x65bfeb` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1610
DWARF DIE: c2ed72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65bdcc
 * Signature: RpWorld * LightsCreate(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightCreate @ 0x32cf20 | (global)
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * CALLEE: RpLightSetRadius @ 0x318f00 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwFrameRotate @ 0x31c0f0 | (global)
 * CALLEE: RpWorldAddLight @ 0x324dd0 | (global)
 * TYPE: /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal | /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal   4   green   ""
   8   RwReal   4   blue   ""
   12   RwReal   4   alpha   ""
}
Length: 16 Alignment: 4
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
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwFrame * | RwFrame
 */

/* Init_overlay.cpp:1610
   DWARF DIE: c2ed72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * LightsCreate(RpWorld *world)

{
  RwFrame *pRVar1;
  RwV3d local_60;
  RwRGBAReal local_50;
  
                    /* Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: Int16 ExtraDirNum@[???] */
  if (world != (RpWorld *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRGBAReal color@[???]
                       Unresolved local var: RwV3d axis@[???] */
    pAmbient = RpLightCreate(2);
    (pAmbient->object).object.flags = '\x01';
    local_50.red = 0.25;
    local_50.green = 0.25;
    local_50.blue = 0.2;
    RpLightSetColor(pAmbient,&local_50);
    pDirect = RpLightCreate(1);
    (pDirect->object).object.flags = '\x01';
    local_50.red = 1.0;
    local_50.green = 0.85;
    local_50.blue = 0.45;
    RpLightSetColor(pDirect,&local_50);
    RpLightSetRadius(pDirect,2.0);
    pRVar1 = RwFrameCreate();
    _rwObjectHasFrameSetFrame(pDirect,pRVar1);
    local_60.x = 1.0;
    local_60.y = 1.0;
    local_60.z = 0.0;
    RwFrameRotate(pRVar1,&local_60,160.0,rwCOMBINEPRECONCAT);
    RpWorldAddLight(world,pAmbient);
    RpWorldAddLight(world,pDirect);
    pExtraDirectionals[0] = RpLightCreate(1);
    (pExtraDirectionals[0]->object).object.flags = '\0';
    local_50.red = 1.0;
    local_50.green = 0.5;
    local_50.blue = 0.0;
    RpLightSetColor(pExtraDirectionals[0],&local_50);
    RpLightSetRadius(pExtraDirectionals[0],2.0);
    pRVar1 = RwFrameCreate();
    _rwObjectHasFrameSetFrame(pExtraDirectionals[0],pRVar1);
    RpWorldAddLight(world,pExtraDirectionals[0]);
    pExtraDirectionals[1] = RpLightCreate(1);
    (pExtraDirectionals[1]->object).object.flags = '\0';
    local_50.red = 1.0;
    local_50.green = 0.5;
    local_50.blue = 0.0;
    RpLightSetColor(pExtraDirectionals[1],&local_50);
    RpLightSetRadius(pExtraDirectionals[1],2.0);
    pRVar1 = RwFrameCreate();
    _rwObjectHasFrameSetFrame(pExtraDirectionals[1],pRVar1);
    RpWorldAddLight(world,pExtraDirectionals[1]);
    pExtraDirectionals[2] = RpLightCreate(1);
    (pExtraDirectionals[2]->object).object.flags = '\0';
    local_50.red = 1.0;
    local_50.green = 0.5;
    local_50.blue = 0.0;
    RpLightSetColor(pExtraDirectionals[2],&local_50);
    RpLightSetRadius(pExtraDirectionals[2],2.0);
    pRVar1 = RwFrameCreate();
    _rwObjectHasFrameSetFrame(pExtraDirectionals[2],pRVar1);
    RpWorldAddLight(world,pExtraDirectionals[2]);
  }
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65bdcc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x65bde8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x65bde8` | **CBRANCH** | `` | `(ram, 0x65bfd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x65bdf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cf20, 8), (const, 0x2, 4)` | Direct function call |
| 4 | `0x65bdf0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65bdf0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65bdf0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65bdf0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65bdf0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65be0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x65be0c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(register, 0x4000, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65be0c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65be0c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65be0c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65be0c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65be0c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65be0c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x65be0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x65be14` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 19 | `0x65be14` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 20 | `0x65be14` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x65be20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x65be24` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 23 | `0x65be28` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x65be28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65be28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65be28` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65be28` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65be28` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65be28` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65be28` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65be30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cf20, 8), (const, 0x1, 4)` | Direct function call |
| 32 | `0x65be30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65be30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65be30` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65be30` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65be30` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65be30` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65be30` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65be4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x65be4c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65be4c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(register, 0x4000, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65be4c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65be4c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65be4c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65be4c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x65be4c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x65be4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x65be54` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 49 | `0x65be54` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 50 | `0x65be54` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 51 | `0x65be60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x65be64` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| 53 | `0x65be68` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x65be68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65be68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65be68` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65be68` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65be68` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65be68` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65be68` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65be78` | **CALL** | `` | `(ram, 0x318f00, 8), (ram, 0xe282b8, 8), (const, 0x40000000, 4)` | Direct function call |
| 62 | `0x65be78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65be78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65be78` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65be78` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65be78` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65be78` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65be78` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65be7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 70 | `0x65be7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65be7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65be7c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65be7c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65be7c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65be7c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65be7c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65be90` | **CALL** | `` | `(ram, 0x330330, 8), (ram, 0xe282b8, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x65be90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65be90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65be90` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65be90` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65be90` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65be90` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65be90` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65be98` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 86 | `0x65be98` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 87 | `0x65be98` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 88 | `0x65beb0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x65beb4` | **CALL** | `` | `(ram, 0x31c0f0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 90 | `0x65beb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65beb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65beb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65beb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65beb4` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65beb4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65beb4` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65beb4` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65beb4` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65bec0` | **CALL** | `` | `(ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282b0, 8)` | Direct function call |
| 100 | `0x65bec0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65bec0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65bec0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65bec0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65bec0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65bec0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65bec0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65bec0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65bec0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65becc` | **CALL** | `` | `(ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282b8, 8)` | Direct function call |
| 110 | `0x65becc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65becc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65becc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65becc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65becc` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x65becc` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x65becc` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65becc` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65becc` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65bed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cf20, 8), (const, 0x1, 4)` | Direct function call |
| 120 | `0x65bed4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65bed4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65bed4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x65bed4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65bed4` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65bed4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65bed4` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65bed4` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65bed4` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65bee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x65bef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x65bef0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65bef0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65bef0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(register, 0x4000, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65bef0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x65bef0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65bef0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x65bef0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x65bef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x65bef8` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 140 | `0x65bef8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 141 | `0x65bef8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 142 | `0x65befc` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x65bf00` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 144 | `0x65bf00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65bf00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65bf00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65bf00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65bf00` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65bf00` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65bf00` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65bf00` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65bf00` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x65bf0c` | **CALL** | `` | `(ram, 0x318f00, 8), (ram, 0xe282c0, 8), (const, 0x40000000, 4)` | Direct function call |
| 154 | `0x65bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65bf0c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65bf0c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65bf0c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x65bf0c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65bf0c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65bf10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 164 | `0x65bf10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65bf10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65bf10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x65bf10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x65bf10` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x65bf10` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65bf10` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65bf10` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65bf10` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65bf20` | **CALL** | `` | `(ram, 0x330330, 8), (ram, 0xe282c0, 8), (register, 0x4000, 8)` | Direct function call |
| 174 | `0x65bf20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x65bf20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65bf20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x65bf20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x65bf20` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65bf20` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65bf20` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65bf20` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65bf20` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x65bf2c` | **CALL** | `` | `(ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282c0, 8)` | Direct function call |
| 184 | `0x65bf2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x65bf2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x65bf2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65bf2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65bf2c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65bf2c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65bf2c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65bf2c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65bf2c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65bf34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cf20, 8), (const, 0x1, 4)` | Direct function call |
| 194 | `0x65bf34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65bf34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65bf34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65bf34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65bf34` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65bf34` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65bf34` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65bf34` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65bf34` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x65bf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x65bf3c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65bf3c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65bf3c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65bf3c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(register, 0x4000, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x65bf3c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x65bf3c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x65bf3c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x65bf3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x65bf44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x65bf48` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 214 | `0x65bf48` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 215 | `0x65bf48` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 216 | `0x65bf4c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x65bf50` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282c8, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x65bf50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x65bf50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x65bf50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x65bf50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x65bf50` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65bf50` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65bf50` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65bf50` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x65bf50` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x65bf5c` | **CALL** | `` | `(ram, 0x318f00, 8), (ram, 0xe282c8, 8), (const, 0x40000000, 4)` | Direct function call |
| 228 | `0x65bf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x65bf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x65bf5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x65bf5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x65bf5c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x65bf5c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x65bf5c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x65bf5c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x65bf5c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x65bf60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 238 | `0x65bf60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x65bf60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x65bf60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x65bf60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x65bf60` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x65bf60` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x65bf60` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x65bf60` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x65bf60` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x65bf70` | **CALL** | `` | `(ram, 0x330330, 8), (ram, 0xe282c8, 8), (register, 0x4000, 8)` | Direct function call |
| 248 | `0x65bf70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x65bf70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x65bf70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65bf70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65bf70` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x65bf70` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x65bf70` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65bf70` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65bf70` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x65bf7c` | **CALL** | `` | `(ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282c8, 8)` | Direct function call |
| 258 | `0x65bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x65bf7c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x65bf7c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x65bf7c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x65bf7c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x65bf7c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x65bf84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cf20, 8), (const, 0x1, 4)` | Direct function call |
| 268 | `0x65bf84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x65bf84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x65bf84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x65bf84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x65bf84` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x65bf84` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x65bf84` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x65bf84` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x65bf84` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x65bf8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x65bf8c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x65bf8c` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65bf8c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65bf8c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65bf8c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(register, 0x4000, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65bf8c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x65bf8c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x65bf8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x65bf94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x65bf98` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 288 | `0x65bf98` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 289 | `0x65bf98` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 290 | `0x65bf9c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x65bfa0` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 292 | `0x65bfa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65bfa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65bfa0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x65bfa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x65bfa0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x65bfa0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65bfa0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x65bfa0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x65bfa0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x65bfac` | **CALL** | `` | `(ram, 0x318f00, 8), (ram, 0xe282d0, 8), (const, 0x40000000, 4)` | Direct function call |
| 302 | `0x65bfac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x65bfac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x65bfac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x65bfac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x65bfac` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x65bfac` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x65bfac` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65bfac` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65bfac` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65bfb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 312 | `0x65bfb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x65bfb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65bfb0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65bfb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x65bfb0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x65bfb0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x65bfb0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x65bfb0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65bfb0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65bfc0` | **CALL** | `` | `(ram, 0x330330, 8), (ram, 0xe282d0, 8), (register, 0x4000, 8)` | Direct function call |
| 322 | `0x65bfc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65bfc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65bfc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65bfc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x65bfc0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65bfc0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65bfc0` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65bfc0` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65bfc0` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65bfcc` | **CALL** | `` | `(ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282d0, 8)` | Direct function call |
| 332 | `0x65bfcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x65bfcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x65bfcc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x65bfcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x65bfcc` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x65bfcc` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x65bfcc` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x65bfcc` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x65bfcc` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x65bfd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 342 | `0x65bfd0` | **MULTIEQUAL** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (ram, 0xe282b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x65bfd0` | **MULTIEQUAL** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (ram, 0xe282b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x65bfd0` | **MULTIEQUAL** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (ram, 0xe282c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x65bfd0` | **MULTIEQUAL** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (ram, 0xe282c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x65bfd0` | **MULTIEQUAL** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (ram, 0xe282d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x65bfe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 348 | `0x65bfe8` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 349 | `0x65bfe8` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 350 | `0x65bfe8` | **COPY** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8)` | Direct copy/assignment of a value |
| 351 | `0x65bfe8` | **COPY** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8)` | Direct copy/assignment of a value |
| 352 | `0x65bfe8` | **COPY** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 948 | 1415 | 467 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 948 | 949 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 949 | 949 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 950 | 1418 | 468 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 950 | 951 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 951 | 952 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 952 | 953 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 953 | 954 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 954 | 955 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 955 | 956 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 956 | 957 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 957 | 957 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 958 | 1424 | 466 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 958 | 959 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 959 | 960 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 960 | 961 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 961 | 962 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 962 | 963 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 963 | 963 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 964 | 1427 | 463 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 964 | 965 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 965 | 966 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 966 | 967 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 967 | 968 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 968 | 969 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 969 | 969 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 970 | 1430 | 460 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 970 | 971 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 971 | 972 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 972 | 973 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 973 | 974 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 974 | 974 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 896 | 1421 | 525 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 896 | 897 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 897 | 898 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 898 | 899 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 899 | 900 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 900 | 901 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 901 | 902 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 902 | 903 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 903 | 904 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 904 | 905 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 905 | 906 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 906 | 907 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 907 | 908 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 908 | 909 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 909 | 910 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 910 | 911 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 911 | 912 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 912 | 913 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 913 | 914 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 914 | 915 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 915 | 916 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 916 | 916 | 0 |
| world | (register, 0x4000, 8) | ? | — | 29 | 292 | 263 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 113 | 139 | 26 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 190 | 196 | 6 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 235 | 241 | 6 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 280 | 286 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 59 | Edges: 118

## Decompiler AST

Nodes: 710 | Edges: 709

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65bdcc | — |
| block_1 | BlockNode | B1 | 0x65bdec | — |
| block_2 | BlockNode | B2 | 0x65bfd0 | — |
| stmt_0 | StmtNode | assignment | 0x65bdcc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65bde8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x65bde8 | 2 |
| expr_5 | ExprNode | None (ram, 0x65bfd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x65bdf0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32cf20, 8), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65bdf0 | 4 |
| expr_9 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65bdf0 | 5 |
| expr_11 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65bdf0 | 6 |
| expr_13 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65bdf0 | 7 |
| expr_15 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65bdf0 | 8 |
| expr_17 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | store | 0x65be0c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x65be0c | 10 |
| expr_21 | ExprNode | (ram, 0xe282b0, 8) (register, 0x4000, 8), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65be0c | 11 |
| expr_23 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65be0c | 12 |
| expr_25 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65be0c | 13 |
| expr_27 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65be0c | 14 |
| expr_29 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65be0c | 15 |
| expr_31 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65be0c | 16 |
| expr_33 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65be0c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x65be14 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x65be14 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x3e800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65be14 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3e800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65be20 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65be24 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_46 | StmtNode | call | 0x65be28 | 23 |
| expr_47 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x65be28 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65be28 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65be28 | 26 |
| expr_53 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65be28 | 27 |
| expr_55 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65be28 | 28 |
| expr_57 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65be28 | 29 |
| expr_59 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65be28 | 30 |
| expr_61 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | call | 0x65be30 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32cf20, 8), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65be30 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65be30 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65be30 | 34 |
| expr_69 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65be30 | 35 |
| expr_71 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65be30 | 36 |
| expr_73 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65be30 | 37 |
| expr_75 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65be30 | 38 |
| expr_77 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | store | 0x65be4c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x65be4c | 40 |
| expr_81 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65be4c | 41 |
| expr_83 | ExprNode | (ram, 0xe282b8, 8) (register, 0x4000, 8), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65be4c | 42 |
| expr_85 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65be4c | 43 |
| expr_87 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65be4c | 44 |
| expr_89 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65be4c | 45 |
| expr_91 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65be4c | 46 |
| expr_93 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65be4c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x65be54 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x65be54 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65be54 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3f59999a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65be60 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65be64 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3ee66666, 4) | — | — |
| stmt_106 | StmtNode | call | 0x65be68 | 53 |
| expr_107 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x65be68 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x63, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65be68 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65be68 | 56 |
| expr_113 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x63, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65be68 | 57 |
| expr_115 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65be68 | 58 |
| expr_117 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x63, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65be68 | 59 |
| expr_119 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65be68 | 60 |
| expr_121 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | call | 0x65be78 | 61 |
| expr_123 | ExprNode | None (ram, 0x318f00, 8), (ram, 0xe282b8, 8), (const, 0x40000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65be78 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65be78 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65be78 | 64 |
| expr_129 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x6f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65be78 | 65 |
| expr_131 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65be78 | 66 |
| expr_133 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65be78 | 67 |
| expr_135 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65be78 | 68 |
| expr_137 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | call | 0x65be7c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x65be7c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65be7c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x71, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65be7c | 72 |
| expr_145 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x71, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65be7c | 73 |
| expr_147 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65be7c | 74 |
| expr_149 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65be7c | 75 |
| expr_151 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x71, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65be7c | 76 |
| expr_153 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x71, 4) | — | — |
| stmt_154 | StmtNode | call | 0x65be90 | 77 |
| expr_155 | ExprNode | None (ram, 0x330330, 8), (ram, 0xe282b8, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x65be90 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65be90 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x78, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65be90 | 80 |
| expr_161 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x78, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65be90 | 81 |
| expr_163 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x78, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65be90 | 82 |
| expr_165 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x78, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65be90 | 83 |
| expr_167 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x78, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65be90 | 84 |
| expr_169 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x78, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65be98 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x65be98 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65be98 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65beb0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | call | 0x65beb4 | 89 |
| expr_179 | ExprNode | None (ram, 0x31c0f0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x65beb4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65beb4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65beb4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65beb4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65beb4 | 94 |
| expr_189 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x8b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65beb4 | 95 |
| expr_191 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x8b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65beb4 | 96 |
| expr_193 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x8b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65beb4 | 97 |
| expr_195 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x8b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65beb4 | 98 |
| expr_197 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x8b, 4) | — | — |
| stmt_198 | StmtNode | call | 0x65bec0 | 99 |
| expr_199 | ExprNode | None (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282b0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65bec0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65bec0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65bec0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65bec0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65bec0 | 104 |
| expr_209 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x90, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65bec0 | 105 |
| expr_211 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x90, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65bec0 | 106 |
| expr_213 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x90, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65bec0 | 107 |
| expr_215 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x90, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65bec0 | 108 |
| expr_217 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x90, 4) | — | — |
| stmt_218 | StmtNode | call | 0x65becc | 109 |
| expr_219 | ExprNode | None (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x65becc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65becc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65becc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65becc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65becc | 114 |
| expr_229 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x95, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65becc | 115 |
| expr_231 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x95, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65becc | 116 |
| expr_233 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x95, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65becc | 117 |
| expr_235 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x95, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65becc | 118 |
| expr_237 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x95, 4) | — | — |
| stmt_238 | StmtNode | call | 0x65bed4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32cf20, 8), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65bed4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x98, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65bed4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65bed4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x98, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x65bed4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65bed4 | 124 |
| expr_249 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x98, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65bed4 | 125 |
| expr_251 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x98, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x65bed4 | 126 |
| expr_253 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x98, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65bed4 | 127 |
| expr_255 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x98, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65bed4 | 128 |
| expr_257 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x98, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65bee8 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x65bef0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x65bef0 | 131 |
| expr_263 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xac, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65bef0 | 132 |
| expr_265 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xac, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65bef0 | 133 |
| expr_267 | ExprNode | (ram, 0xe282c0, 8) (register, 0x4000, 8), (const, 0xac, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65bef0 | 134 |
| expr_269 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xac, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65bef0 | 135 |
| expr_271 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xac, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65bef0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x65bef0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x65bef0 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x65bef8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x65bef8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x65bef8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3f000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65befc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | call | 0x65bf00 | 143 |
| expr_287 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x65bf00 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65bf00 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65bf00 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65bf00 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65bf00 | 148 |
| expr_297 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xb5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65bf00 | 149 |
| expr_299 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xb5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65bf00 | 150 |
| expr_301 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xb5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65bf00 | 151 |
| expr_303 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xb5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65bf00 | 152 |
| expr_305 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xb5, 4) | — | — |
| stmt_306 | StmtNode | call | 0x65bf0c | 153 |
| expr_307 | ExprNode | None (ram, 0x318f00, 8), (ram, 0xe282c0, 8), (const, 0x40000000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65bf0c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xbc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65bf0c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x65bf0c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65bf0c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65bf0c | 158 |
| expr_317 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xbc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65bf0c | 159 |
| expr_319 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xbc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65bf0c | 160 |
| expr_321 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xbc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65bf0c | 161 |
| expr_323 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xbc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65bf0c | 162 |
| expr_325 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xbc, 4) | — | — |
| stmt_326 | StmtNode | call | 0x65bf10 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x65bf10 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65bf10 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65bf10 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x65bf10 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x65bf10 | 168 |
| expr_337 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xbe, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x65bf10 | 169 |
| expr_339 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xbe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65bf10 | 170 |
| expr_341 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xbe, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65bf10 | 171 |
| expr_343 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xbe, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65bf10 | 172 |
| expr_345 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xbe, 4) | — | — |
| stmt_346 | StmtNode | call | 0x65bf20 | 173 |
| expr_347 | ExprNode | None (ram, 0x330330, 8), (ram, 0xe282c0, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x65bf20 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65bf20 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65bf20 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x65bf20 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65bf20 | 178 |
| expr_357 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xc4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65bf20 | 179 |
| expr_359 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xc4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65bf20 | 180 |
| expr_361 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xc4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65bf20 | 181 |
| expr_363 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xc4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65bf20 | 182 |
| expr_365 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xc4, 4) | — | — |
| stmt_366 | StmtNode | call | 0x65bf2c | 183 |
| expr_367 | ExprNode | None (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282c0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x65bf2c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x65bf2c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65bf2c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65bf2c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65bf2c | 188 |
| expr_377 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xc9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x65bf2c | 189 |
| expr_379 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xc9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65bf2c | 190 |
| expr_381 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xc9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65bf2c | 191 |
| expr_383 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xc9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65bf2c | 192 |
| expr_385 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xc9, 4) | — | — |
| stmt_386 | StmtNode | call | 0x65bf34 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x32cf20, 8), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65bf34 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65bf34 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65bf34 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65bf34 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xcc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65bf34 | 198 |
| expr_397 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xcc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65bf34 | 199 |
| expr_399 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xcc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x65bf34 | 200 |
| expr_401 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xcc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65bf34 | 201 |
| expr_403 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xcc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65bf34 | 202 |
| expr_405 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xcc, 4) | — | — |
| stmt_406 | StmtNode | store | 0x65bf3c | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x65bf3c | 204 |
| expr_409 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xd2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65bf3c | 205 |
| expr_411 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xd2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65bf3c | 206 |
| expr_413 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xd2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x65bf3c | 207 |
| expr_415 | ExprNode | (ram, 0xe282c8, 8) (register, 0x4000, 8), (const, 0xd2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x65bf3c | 208 |
| expr_417 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xd2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65bf3c | 209 |
| expr_419 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x65bf3c | 210 |
| expr_421 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x65bf3c | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x2, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x65bf44 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x65bf48 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x65bf48 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65bf48 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x3f000000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x65bf4c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | call | 0x65bf50 | 217 |
| expr_435 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x65bf50 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65bf50 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65bf50 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65bf50 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x65bf50 | 222 |
| expr_445 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xe2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65bf50 | 223 |
| expr_447 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xe2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65bf50 | 224 |
| expr_449 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xe2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x65bf50 | 225 |
| expr_451 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xe2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x65bf50 | 226 |
| expr_453 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xe2, 4) | — | — |
| stmt_454 | StmtNode | call | 0x65bf5c | 227 |
| expr_455 | ExprNode | None (ram, 0x318f00, 8), (ram, 0xe282c8, 8), (const, 0x40000000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x65bf5c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x65bf5c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x65bf5c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x65bf5c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x65bf5c | 232 |
| expr_465 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xe9, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x65bf5c | 233 |
| expr_467 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xe9, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x65bf5c | 234 |
| expr_469 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xe9, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x65bf5c | 235 |
| expr_471 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xe9, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x65bf5c | 236 |
| expr_473 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xe9, 4) | — | — |
| stmt_474 | StmtNode | call | 0x65bf60 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x65bf60 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x65bf60 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x65bf60 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xeb, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x65bf60 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x65bf60 | 242 |
| expr_485 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0xeb, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x65bf60 | 243 |
| expr_487 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0xeb, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x65bf60 | 244 |
| expr_489 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xeb, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x65bf60 | 245 |
| expr_491 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xeb, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x65bf60 | 246 |
| expr_493 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xeb, 4) | — | — |
| stmt_494 | StmtNode | call | 0x65bf70 | 247 |
| expr_495 | ExprNode | None (ram, 0x330330, 8), (ram, 0xe282c8, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65bdcc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x65bde8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x65bde8 | if ((unique, 0x31600, 1)) goto (ram, 0x65bfd0, 1) |  | (ram, 0x65bfd0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x65bdf0 | (register, 0x4000, 8) = (ram, 0x32cf20, 8)((const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32cf20, 8), (const, 0x2, 4) | inferred |
| 4 | 0x65bdf0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x21, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x21, 4) | inferred |
| 5 | 0x65bdf0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x21, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x21, 4) | inferred |
| 6 | 0x65bdf0 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x21, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x21, 4) | inferred |
| 7 | 0x65bdf0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x21, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x21, 4) | inferred |
| 8 | 0x65bdf0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x21, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x21, 4) | inferred |
| 9 | 0x65be0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x65be0c | (ram, 0xe282b0, 8) = indirect((register, 0x4000, 8), (const, 0x2d, 4)) | (ram, 0xe282b0, 8) | (register, 0x4000, 8), (const, 0x2d, 4) | inferred |
| 11 | 0x65be0c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x2d, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x2d, 4) | inferred |
| 12 | 0x65be0c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x2d, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x2d, 4) | inferred |
| 13 | 0x65be0c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x2d, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x2d, 4) | inferred |
| 14 | 0x65be0c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x2d, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x65be0c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x65be0c | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x65be0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x2, 8) | inferred |
| 18 | 0x65be14 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 19 | 0x65be14 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x3e800000, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x3e800000, 4) | inferred |
| 20 | 0x65be14 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3e800000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3e800000, 4) | inferred |
| 21 | 0x65be20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 22 | 0x65be24 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 23 | 0x65be28 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x23700, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x65be28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | inferred |
| 25 | 0x65be28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x40, 4) | inferred |
| 26 | 0x65be28 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x40, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x40, 4) | inferred |
| 27 | 0x65be28 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x40, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x40, 4) | inferred |
| 28 | 0x65be28 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x40, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x40, 4) | inferred |
| 29 | 0x65be28 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x40, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x40, 4) | inferred |
| 30 | 0x65be28 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x40, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x40, 4) | inferred |
| 31 | 0x65be30 | (register, 0x4000, 8) = (ram, 0x32cf20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32cf20, 8), (const, 0x1, 4) | inferred |
| 32 | 0x65be30 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x43, 4) | inferred |
| 33 | 0x65be30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x43, 4) | inferred |
| 34 | 0x65be30 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x43, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x43, 4) | inferred |
| 35 | 0x65be30 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x43, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x43, 4) | inferred |
| 36 | 0x65be30 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x43, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x65be30 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x43, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x43, 4) | inferred |
| 38 | 0x65be30 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x43, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x43, 4) | inferred |
| 39 | 0x65be4c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 40 | 0x65be4c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x50, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x50, 4) | inferred |
| 41 | 0x65be4c | (ram, 0xe282b8, 8) = indirect((register, 0x4000, 8), (const, 0x50, 4)) | (ram, 0xe282b8, 8) | (register, 0x4000, 8), (const, 0x50, 4) | inferred |
| 42 | 0x65be4c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x50, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x50, 4) | inferred |
| 43 | 0x65be4c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x50, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x50, 4) | inferred |
| 44 | 0x65be4c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x50, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x50, 4) | inferred |
| 45 | 0x65be4c | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x65be4c | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 47 | 0x65be4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (const, 0x2, 8) | inferred |
| 48 | 0x65be54 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 49 | 0x65be54 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x3f800000, 4) | inferred |
| 50 | 0x65be54 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f59999a, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f59999a, 4) | inferred |
| 51 | 0x65be60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 52 | 0x65be64 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3ee66666, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3ee66666, 4) | inferred |
| 53 | 0x65be68 | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (unique, 0x23700, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x65be68 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x63, 4) | inferred |
| 55 | 0x65be68 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | inferred |
| 56 | 0x65be68 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x63, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x63, 4) | inferred |
| 57 | 0x65be68 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x63, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x63, 4) | inferred |
| 58 | 0x65be68 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x63, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x63, 4) | inferred |
| 59 | 0x65be68 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x63, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x63, 4) | inferred |
| 60 | 0x65be68 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x63, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x63, 4) | inferred |
| 61 | 0x65be78 | (ram, 0x318f00, 8)((ram, 0xe282b8, 8), (const, 0x40000000, 4)) |  | (ram, 0x318f00, 8), (ram, 0xe282b8, 8), (const, 0x40000000, 4) | inferred |
| 62 | 0x65be78 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4) | inferred |
| 63 | 0x65be78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | inferred |
| 64 | 0x65be78 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x6f, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x6f, 4) | inferred |
| 65 | 0x65be78 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x6f, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x6f, 4) | inferred |
| 66 | 0x65be78 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x6f, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x6f, 4) | inferred |
| 67 | 0x65be78 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x6f, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x6f, 4) | inferred |
| 68 | 0x65be78 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x6f, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x6f, 4) | inferred |
| 69 | 0x65be7c | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 70 | 0x65be7c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | inferred |
| 71 | 0x65be7c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x71, 4) | inferred |
| 72 | 0x65be7c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x71, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x71, 4) | inferred |
| 73 | 0x65be7c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x71, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x71, 4) | inferred |
| 74 | 0x65be7c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x71, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x71, 4) | inferred |
| 75 | 0x65be7c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x71, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x71, 4) | inferred |
| 76 | 0x65be7c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x71, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x71, 4) | inferred |
| 77 | 0x65be90 | (ram, 0x330330, 8)((ram, 0xe282b8, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (ram, 0xe282b8, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x65be90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | inferred |
| 79 | 0x65be90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x78, 4) | inferred |
| 80 | 0x65be90 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x78, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x78, 4) | inferred |
| 81 | 0x65be90 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x78, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x78, 4) | inferred |
| 82 | 0x65be90 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x78, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x78, 4) | inferred |
| 83 | 0x65be90 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x78, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x78, 4) | inferred |
| 84 | 0x65be90 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x78, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x78, 4) | inferred |
| 85 | 0x65be98 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 86 | 0x65be98 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x3f800000, 4) | inferred |
| 87 | 0x65be98 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f800000, 4) | inferred |
| 88 | 0x65beb0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x65beb4 | (ram, 0x31c0f0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x43200000, 4), (const, 0x1, 4)) |  | (ram, 0x31c0f0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 90 | 0x65beb4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4) | inferred |
| 91 | 0x65beb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4) | inferred |
| 92 | 0x65beb4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8b, 4) | inferred |
| 93 | 0x65beb4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8b, 4) | inferred |
| 94 | 0x65beb4 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x8b, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x8b, 4) | inferred |
| 95 | 0x65beb4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x8b, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x8b, 4) | inferred |
| 96 | 0x65beb4 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x8b, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x8b, 4) | inferred |
| 97 | 0x65beb4 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x8b, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x8b, 4) | inferred |
| 98 | 0x65beb4 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x8b, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x8b, 4) | inferred |
| 99 | 0x65bec0 | (ram, 0x324dd0, 8)((register, 0x4000, 8), (ram, 0xe282b0, 8)) |  | (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282b0, 8) | inferred |
| 100 | 0x65bec0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | inferred |
| 101 | 0x65bec0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | inferred |
| 102 | 0x65bec0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | inferred |
| 103 | 0x65bec0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 104 | 0x65bec0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x90, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x90, 4) | inferred |
| 105 | 0x65bec0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x90, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x90, 4) | inferred |
| 106 | 0x65bec0 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x90, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x90, 4) | inferred |
| 107 | 0x65bec0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x90, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x90, 4) | inferred |
| 108 | 0x65bec0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x90, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x90, 4) | inferred |
| 109 | 0x65becc | (ram, 0x324dd0, 8)((register, 0x4000, 8), (ram, 0xe282b8, 8)) |  | (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282b8, 8) | inferred |
| 110 | 0x65becc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | inferred |
| 111 | 0x65becc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | inferred |
| 112 | 0x65becc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | inferred |
| 113 | 0x65becc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x95, 4) | inferred |
| 114 | 0x65becc | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x95, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x95, 4) | inferred |
| 115 | 0x65becc | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x95, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x95, 4) | inferred |
| 116 | 0x65becc | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x95, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x95, 4) | inferred |
| 117 | 0x65becc | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x95, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x95, 4) | inferred |
| 118 | 0x65becc | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x95, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x95, 4) | inferred |
| 119 | 0x65bed4 | (register, 0x4000, 8) = (ram, 0x32cf20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32cf20, 8), (const, 0x1, 4) | inferred |
| 120 | 0x65bed4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x98, 4) | inferred |
| 121 | 0x65bed4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | inferred |
| 122 | 0x65bed4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x98, 4) | inferred |
| 123 | 0x65bed4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | inferred |
| 124 | 0x65bed4 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x98, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x98, 4) | inferred |
| 125 | 0x65bed4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x98, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x98, 4) | inferred |
| 126 | 0x65bed4 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x98, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x98, 4) | inferred |
| 127 | 0x65bed4 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x98, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x98, 4) | inferred |
| 128 | 0x65bed4 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x98, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x98, 4) | inferred |
| 129 | 0x65bee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 130 | 0x65bef0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 131 | 0x65bef0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xac, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xac, 4) | inferred |
| 132 | 0x65bef0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xac, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xac, 4) | inferred |
| 133 | 0x65bef0 | (ram, 0xe282c0, 8) = indirect((register, 0x4000, 8), (const, 0xac, 4)) | (ram, 0xe282c0, 8) | (register, 0x4000, 8), (const, 0xac, 4) | inferred |
| 134 | 0x65bef0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xac, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xac, 4) | inferred |
| 135 | 0x65bef0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xac, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xac, 4) | inferred |
| 136 | 0x65bef0 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x65bef0 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 138 | 0x65bef0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x2, 8) | inferred |
| 139 | 0x65bef8 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 140 | 0x65bef8 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x3f800000, 4) | inferred |
| 141 | 0x65bef8 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f000000, 4) | inferred |
| 142 | 0x65befc | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x65bf00 | (ram, 0x322900, 8)((ram, 0xe282c0, 8), (unique, 0x23700, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282c0, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x65bf00 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | inferred |
| 145 | 0x65bf00 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | inferred |
| 146 | 0x65bf00 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4) | inferred |
| 147 | 0x65bf00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4) | inferred |
| 148 | 0x65bf00 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xb5, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xb5, 4) | inferred |
| 149 | 0x65bf00 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xb5, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xb5, 4) | inferred |
| 150 | 0x65bf00 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xb5, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xb5, 4) | inferred |
| 151 | 0x65bf00 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xb5, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xb5, 4) | inferred |
| 152 | 0x65bf00 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xb5, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xb5, 4) | inferred |
| 153 | 0x65bf0c | (ram, 0x318f00, 8)((ram, 0xe282c0, 8), (const, 0x40000000, 4)) |  | (ram, 0x318f00, 8), (ram, 0xe282c0, 8), (const, 0x40000000, 4) | inferred |
| 154 | 0x65bf0c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbc, 4) | inferred |
| 155 | 0x65bf0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbc, 4) | inferred |
| 156 | 0x65bf0c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbc, 4) | inferred |
| 157 | 0x65bf0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | inferred |
| 158 | 0x65bf0c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xbc, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xbc, 4) | inferred |
| 159 | 0x65bf0c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xbc, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xbc, 4) | inferred |
| 160 | 0x65bf0c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xbc, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xbc, 4) | inferred |
| 161 | 0x65bf0c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xbc, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xbc, 4) | inferred |
| 162 | 0x65bf0c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xbc, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xbc, 4) | inferred |
| 163 | 0x65bf10 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 164 | 0x65bf10 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4) | inferred |
| 165 | 0x65bf10 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | inferred |
| 166 | 0x65bf10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | inferred |
| 167 | 0x65bf10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | inferred |
| 168 | 0x65bf10 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xbe, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xbe, 4) | inferred |
| 169 | 0x65bf10 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xbe, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xbe, 4) | inferred |
| 170 | 0x65bf10 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xbe, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xbe, 4) | inferred |
| 171 | 0x65bf10 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xbe, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xbe, 4) | inferred |
| 172 | 0x65bf10 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xbe, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xbe, 4) | inferred |
| 173 | 0x65bf20 | (ram, 0x330330, 8)((ram, 0xe282c0, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (ram, 0xe282c0, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x65bf20 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc4, 4) | inferred |
| 175 | 0x65bf20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | inferred |
| 176 | 0x65bf20 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc4, 4) | inferred |
| 177 | 0x65bf20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4) | inferred |
| 178 | 0x65bf20 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xc4, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xc4, 4) | inferred |
| 179 | 0x65bf20 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xc4, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xc4, 4) | inferred |
| 180 | 0x65bf20 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xc4, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xc4, 4) | inferred |
| 181 | 0x65bf20 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xc4, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xc4, 4) | inferred |
| 182 | 0x65bf20 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xc4, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xc4, 4) | inferred |
| 183 | 0x65bf2c | (ram, 0x324dd0, 8)((register, 0x4000, 8), (ram, 0xe282c0, 8)) |  | (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282c0, 8) | inferred |
| 184 | 0x65bf2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4) | inferred |
| 185 | 0x65bf2c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | inferred |
| 186 | 0x65bf2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | inferred |
| 187 | 0x65bf2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | inferred |
| 188 | 0x65bf2c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xc9, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xc9, 4) | inferred |
| 189 | 0x65bf2c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xc9, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xc9, 4) | inferred |
| 190 | 0x65bf2c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xc9, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xc9, 4) | inferred |
| 191 | 0x65bf2c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xc9, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xc9, 4) | inferred |
| 192 | 0x65bf2c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xc9, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xc9, 4) | inferred |
| 193 | 0x65bf34 | (register, 0x4000, 8) = (ram, 0x32cf20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32cf20, 8), (const, 0x1, 4) | inferred |
| 194 | 0x65bf34 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | inferred |
| 195 | 0x65bf34 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | inferred |
| 196 | 0x65bf34 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcc, 4) | inferred |
| 197 | 0x65bf34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcc, 4) | inferred |
| 198 | 0x65bf34 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xcc, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xcc, 4) | inferred |
| 199 | 0x65bf34 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xcc, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xcc, 4) | inferred |
| 200 | 0x65bf34 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xcc, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xcc, 4) | inferred |
| 201 | 0x65bf34 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xcc, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xcc, 4) | inferred |
| 202 | 0x65bf34 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xcc, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xcc, 4) | inferred |
| 203 | 0x65bf3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 204 | 0x65bf3c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xd2, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xd2, 4) | inferred |
| 205 | 0x65bf3c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xd2, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xd2, 4) | inferred |
| 206 | 0x65bf3c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xd2, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xd2, 4) | inferred |
| 207 | 0x65bf3c | (ram, 0xe282c8, 8) = indirect((register, 0x4000, 8), (const, 0xd2, 4)) | (ram, 0xe282c8, 8) | (register, 0x4000, 8), (const, 0xd2, 4) | inferred |
| 208 | 0x65bf3c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xd2, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xd2, 4) | inferred |
| 209 | 0x65bf3c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x65bf3c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 211 | 0x65bf3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x2, 8) | inferred |
| 212 | 0x65bf44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 213 | 0x65bf48 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 214 | 0x65bf48 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x3f800000, 4) | inferred |
| 215 | 0x65bf48 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f000000, 4) | inferred |
| 216 | 0x65bf4c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 217 | 0x65bf50 | (ram, 0x322900, 8)((ram, 0xe282c8, 8), (unique, 0x23700, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282c8, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x65bf50 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe2, 4) | inferred |
| 219 | 0x65bf50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe2, 4) | inferred |
| 220 | 0x65bf50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe2, 4) | inferred |
| 221 | 0x65bf50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4) | inferred |
| 222 | 0x65bf50 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xe2, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xe2, 4) | inferred |
| 223 | 0x65bf50 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xe2, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xe2, 4) | inferred |
| 224 | 0x65bf50 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xe2, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xe2, 4) | inferred |
| 225 | 0x65bf50 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xe2, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xe2, 4) | inferred |
| 226 | 0x65bf50 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xe2, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xe2, 4) | inferred |
| 227 | 0x65bf5c | (ram, 0x318f00, 8)((ram, 0xe282c8, 8), (const, 0x40000000, 4)) |  | (ram, 0x318f00, 8), (ram, 0xe282c8, 8), (const, 0x40000000, 4) | inferred |
| 228 | 0x65bf5c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe9, 4) | inferred |
| 229 | 0x65bf5c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4) | inferred |
| 230 | 0x65bf5c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe9, 4) | inferred |
| 231 | 0x65bf5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | inferred |
| 232 | 0x65bf5c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xe9, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xe9, 4) | inferred |
| 233 | 0x65bf5c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xe9, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xe9, 4) | inferred |
| 234 | 0x65bf5c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xe9, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xe9, 4) | inferred |
| 235 | 0x65bf5c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xe9, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xe9, 4) | inferred |
| 236 | 0x65bf5c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xe9, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xe9, 4) | inferred |
| 237 | 0x65bf60 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 238 | 0x65bf60 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4) | inferred |
| 239 | 0x65bf60 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4) | inferred |
| 240 | 0x65bf60 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xeb, 4) | inferred |
| 241 | 0x65bf60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4) | inferred |
| 242 | 0x65bf60 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xeb, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xeb, 4) | inferred |
| 243 | 0x65bf60 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xeb, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xeb, 4) | inferred |
| 244 | 0x65bf60 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xeb, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xeb, 4) | inferred |
| 245 | 0x65bf60 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xeb, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xeb, 4) | inferred |
| 246 | 0x65bf60 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xeb, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xeb, 4) | inferred |
| 247 | 0x65bf70 | (ram, 0x330330, 8)((ram, 0xe282c8, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (ram, 0xe282c8, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x65bf70 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf1, 4) | inferred |
| 249 | 0x65bf70 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf1, 4) | inferred |
| 250 | 0x65bf70 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf1, 4) | inferred |
| 251 | 0x65bf70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4) | inferred |
| 252 | 0x65bf70 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xf1, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xf1, 4) | inferred |
| 253 | 0x65bf70 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xf1, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xf1, 4) | inferred |
| 254 | 0x65bf70 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xf1, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xf1, 4) | inferred |
| 255 | 0x65bf70 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xf1, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xf1, 4) | inferred |
| 256 | 0x65bf70 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xf1, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xf1, 4) | inferred |
| 257 | 0x65bf7c | (ram, 0x324dd0, 8)((register, 0x4000, 8), (ram, 0xe282c8, 8)) |  | (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282c8, 8) | inferred |
| 258 | 0x65bf7c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4) | inferred |
| 259 | 0x65bf7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4) | inferred |
| 260 | 0x65bf7c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4) | inferred |
| 261 | 0x65bf7c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | inferred |
| 262 | 0x65bf7c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xf6, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xf6, 4) | inferred |
| 263 | 0x65bf7c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xf6, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xf6, 4) | inferred |
| 264 | 0x65bf7c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xf6, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xf6, 4) | inferred |
| 265 | 0x65bf7c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xf6, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xf6, 4) | inferred |
| 266 | 0x65bf7c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xf6, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xf6, 4) | inferred |
| 267 | 0x65bf84 | (register, 0x4000, 8) = (ram, 0x32cf20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32cf20, 8), (const, 0x1, 4) | inferred |
| 268 | 0x65bf84 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf9, 4) | inferred |
| 269 | 0x65bf84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | inferred |
| 270 | 0x65bf84 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4) | inferred |
| 271 | 0x65bf84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | inferred |
| 272 | 0x65bf84 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xf9, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xf9, 4) | inferred |
| 273 | 0x65bf84 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xf9, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xf9, 4) | inferred |
| 274 | 0x65bf84 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xf9, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xf9, 4) | inferred |
| 275 | 0x65bf84 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xf9, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xf9, 4) | inferred |
| 276 | 0x65bf84 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xf9, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xf9, 4) | inferred |
| 277 | 0x65bf8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 278 | 0x65bf8c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0xff, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0xff, 4) | inferred |
| 279 | 0x65bf8c | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0xff, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0xff, 4) | inferred |
| 280 | 0x65bf8c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xff, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xff, 4) | inferred |
| 281 | 0x65bf8c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xff, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xff, 4) | inferred |
| 282 | 0x65bf8c | (ram, 0xe282d0, 8) = indirect((register, 0x4000, 8), (const, 0xff, 4)) | (ram, 0xe282d0, 8) | (register, 0x4000, 8), (const, 0xff, 4) | inferred |
| 283 | 0x65bf8c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x65bf8c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 285 | 0x65bf8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x2, 8) | inferred |
| 286 | 0x65bf94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 287 | 0x65bf98 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 288 | 0x65bf98 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x3f800000, 4) | inferred |
| 289 | 0x65bf98 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x3f000000, 4) | inferred |
| 290 | 0x65bf9c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 291 | 0x65bfa0 | (ram, 0x322900, 8)((ram, 0xe282d0, 8), (unique, 0x23700, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282d0, 8), (unique, 0x23700, 8) | inferred |
| 292 | 0x65bfa0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10f, 4) | inferred |
| 293 | 0x65bfa0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10f, 4) | inferred |
| 294 | 0x65bfa0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10f, 4) | inferred |
| 295 | 0x65bfa0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10f, 4) | inferred |
| 296 | 0x65bfa0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x10f, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x10f, 4) | inferred |
| 297 | 0x65bfa0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x10f, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x10f, 4) | inferred |
| 298 | 0x65bfa0 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x10f, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x10f, 4) | inferred |
| 299 | 0x65bfa0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x10f, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x10f, 4) | inferred |
| 300 | 0x65bfa0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x10f, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x10f, 4) | inferred |
| 301 | 0x65bfac | (ram, 0x318f00, 8)((ram, 0xe282d0, 8), (const, 0x40000000, 4)) |  | (ram, 0x318f00, 8), (ram, 0xe282d0, 8), (const, 0x40000000, 4) | inferred |
| 302 | 0x65bfac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x116, 4) | inferred |
| 303 | 0x65bfac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x116, 4) | inferred |
| 304 | 0x65bfac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x116, 4) | inferred |
| 305 | 0x65bfac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x116, 4) | inferred |
| 306 | 0x65bfac | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x116, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x116, 4) | inferred |
| 307 | 0x65bfac | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x116, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x116, 4) | inferred |
| 308 | 0x65bfac | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x116, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x116, 4) | inferred |
| 309 | 0x65bfac | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x116, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x116, 4) | inferred |
| 310 | 0x65bfac | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x116, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x116, 4) | inferred |
| 311 | 0x65bfb0 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 312 | 0x65bfb0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x118, 4) | inferred |
| 313 | 0x65bfb0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x118, 4) | inferred |
| 314 | 0x65bfb0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x118, 4) | inferred |
| 315 | 0x65bfb0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x118, 4) | inferred |
| 316 | 0x65bfb0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x118, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x118, 4) | inferred |
| 317 | 0x65bfb0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x118, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x118, 4) | inferred |
| 318 | 0x65bfb0 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x118, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x118, 4) | inferred |
| 319 | 0x65bfb0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x118, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x118, 4) | inferred |
| 320 | 0x65bfb0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x118, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x118, 4) | inferred |
| 321 | 0x65bfc0 | (ram, 0x330330, 8)((ram, 0xe282d0, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (ram, 0xe282d0, 8), (register, 0x4000, 8) | inferred |
| 322 | 0x65bfc0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x11e, 4) | inferred |
| 323 | 0x65bfc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4) | inferred |
| 324 | 0x65bfc0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x11e, 4) | inferred |
| 325 | 0x65bfc0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4) | inferred |
| 326 | 0x65bfc0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x11e, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x11e, 4) | inferred |
| 327 | 0x65bfc0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x11e, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x11e, 4) | inferred |
| 328 | 0x65bfc0 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x11e, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x11e, 4) | inferred |
| 329 | 0x65bfc0 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x11e, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x11e, 4) | inferred |
| 330 | 0x65bfc0 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x11e, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x11e, 4) | inferred |
| 331 | 0x65bfcc | (ram, 0x324dd0, 8)((register, 0x4000, 8), (ram, 0xe282d0, 8)) |  | (ram, 0x324dd0, 8), (register, 0x4000, 8), (ram, 0xe282d0, 8) | inferred |
| 332 | 0x65bfcc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x123, 4) | inferred |
| 333 | 0x65bfcc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x123, 4) | inferred |
| 334 | 0x65bfcc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x123, 4) | inferred |
| 335 | 0x65bfcc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x123, 4) | inferred |
| 336 | 0x65bfcc | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x123, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x123, 4) | inferred |
| 337 | 0x65bfcc | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x123, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x123, 4) | inferred |
| 338 | 0x65bfcc | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x123, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x123, 4) | inferred |
| 339 | 0x65bfcc | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x123, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x123, 4) | inferred |
| 340 | 0x65bfcc | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x123, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x123, 4) | inferred |
| 341 | 0x65bfd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 342 | 0x65bfd0 | (ram, 0xe282b0, 8) = phi((ram, 0xe282b0, 8), (ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (ram, 0xe282b0, 8) | inferred |
| 343 | 0x65bfd0 | (ram, 0xe282b8, 8) = phi((ram, 0xe282b8, 8), (ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (ram, 0xe282b8, 8) | inferred |
| 344 | 0x65bfd0 | (ram, 0xe282c0, 8) = phi((ram, 0xe282c0, 8), (ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (ram, 0xe282c0, 8) | inferred |
| 345 | 0x65bfd0 | (ram, 0xe282c8, 8) = phi((ram, 0xe282c8, 8), (ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (ram, 0xe282c8, 8) | inferred |
| 346 | 0x65bfd0 | (ram, 0xe282d0, 8) = phi((ram, 0xe282d0, 8), (ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (ram, 0xe282d0, 8) | inferred |
| 347 | 0x65bfe8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 348 | 0x65bfe8 | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 349 | 0x65bfe8 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 350 | 0x65bfe8 | (ram, 0xe282c0, 8) = copy((ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8) | inferred |
| 351 | 0x65bfe8 | (ram, 0xe282c8, 8) = copy((ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8) | inferred |
| 352 | 0x65bfe8 | (ram, 0xe282d0, 8) = copy((ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65bdcc\n0x65bde8"]
    BB1["Block 1\n0x65bdec\n0x65bfcc"]
    BB2["Block 2\n0x65bfd0\n0x65bfe8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65bdcc | 0x65bde8 | 0 | 2 |
| 1 | 0x65bdec | 0x65bfcc | 1 | 1 |
| 2 | 0x65bfd0 | 0x65bfe8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65bdcc\n0x65bdeb"]
    BB1["Block 1\n0x65bdec\n0x65bfcf"]
    BB2["Block 2\n0x65bfd0\n0x65bfeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65bdcc | 0x65bdeb | 8 |
| 1 | 0x65bdec | 0x65bfcf | 121 |
| 2 | 0x65bfd0 | 0x65bfeb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cf20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x32cf20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x318f00, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31c0f0, 8) |
| call_arg | callee: (ram, 0x324dd0, 8) |
| call_arg | callee: (ram, 0x324dd0, 8) |
| call_arg | callee: (ram, 0x32cf20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x318f00, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x324dd0, 8) |
| call_arg | callee: (ram, 0x32cf20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x318f00, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x324dd0, 8) |
| call_arg | callee: (ram, 0x32cf20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x318f00, 8) |

## Call Graph

```mermaid
flowchart LR
    LightsCreate["LightsCreate"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> LightsCreate
    RpLightCreate_callee["RpLightCreate"]
    LightsCreate -->|"call"| RpLightCreate_callee
    RpLightSetColor_callee["RpLightSetColor"]
    LightsCreate -->|"call"| RpLightSetColor_callee
    RpLightCreate_callee["RpLightCreate"]
    LightsCreate -->|"call"| RpLightCreate_callee
    RpLightSetColor_callee["RpLightSetColor"]
    LightsCreate -->|"call"| RpLightSetColor_callee
    RpLightSetRadius_callee["RpLightSetRadius"]
    LightsCreate -->|"call"| RpLightSetRadius_callee
    RwFrameCreate_callee["RwFrameCreate"]
    LightsCreate -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    LightsCreate -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwFrameRotate_callee["RwFrameRotate"]
    LightsCreate -->|"call"| RwFrameRotate_callee
    RpWorldAddLight_callee["RpWorldAddLight"]
    LightsCreate -->|"call"| RpWorldAddLight_callee
    RpWorldAddLight_callee["RpWorldAddLight"]
    LightsCreate -->|"call"| RpWorldAddLight_callee
    RpLightCreate_callee["RpLightCreate"]
    LightsCreate -->|"call"| RpLightCreate_callee
    RpLightSetColor_callee["RpLightSetColor"]
    LightsCreate -->|"call"| RpLightSetColor_callee
    RpLightSetRadius_callee["RpLightSetRadius"]
    LightsCreate -->|"call"| RpLightSetRadius_callee
    RwFrameCreate_callee["RwFrameCreate"]
    LightsCreate -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    LightsCreate -->|"call"| _rwObjectHasFrameSetFrame_callee
    RpWorldAddLight_callee["RpWorldAddLight"]
    LightsCreate -->|"call"| RpWorldAddLight_callee
    RpLightCreate_callee["RpLightCreate"]
    LightsCreate -->|"call"| RpLightCreate_callee
    RpLightSetColor_callee["RpLightSetColor"]
    LightsCreate -->|"call"| RpLightSetColor_callee
    RpLightSetRadius_callee["RpLightSetRadius"]
    LightsCreate -->|"call"| RpLightSetRadius_callee
    RwFrameCreate_callee["RwFrameCreate"]
    LightsCreate -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    LightsCreate -->|"call"| _rwObjectHasFrameSetFrame_callee
    RpWorldAddLight_callee["RpWorldAddLight"]
    LightsCreate -->|"call"| RpWorldAddLight_callee
    RpLightCreate_callee["RpLightCreate"]
    LightsCreate -->|"call"| RpLightCreate_callee
    RpLightSetColor_callee["RpLightSetColor"]
    LightsCreate -->|"call"| RpLightSetColor_callee
    RpLightSetRadius_callee["RpLightSetRadius"]
    LightsCreate -->|"call"| RpLightSetRadius_callee
    RwFrameCreate_callee["RwFrameCreate"]
    LightsCreate -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    LightsCreate -->|"call"| _rwObjectHasFrameSetFrame_callee
    RpWorldAddLight_callee["RpWorldAddLight"]
    LightsCreate -->|"call"| RpWorldAddLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightCreate` | `—` | `0x32cf20` | `0x65bdf0` | No | Yes | RpLightCreate |
| `RpLightSetColor` | `—` | `0x322900` | `0x65be28` | No | Yes | RpLightSetColor |
| `RpLightCreate` | `—` | `0x32cf20` | `0x65be30` | No | Yes | RpLightCreate |
| `RpLightSetColor` | `—` | `0x322900` | `0x65be68` | No | Yes | RpLightSetColor |
| `RpLightSetRadius` | `—` | `0x318f00` | `0x65be78` | No | Yes | RpLightSetRadius |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x65be7c` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x65be90` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwFrameRotate` | `—` | `0x31c0f0` | `0x65beb4` | No | Yes | RwFrameRotate |
| `RpWorldAddLight` | `—` | `0x324dd0` | `0x65bec0` | No | Yes | RpWorldAddLight |
| `RpWorldAddLight` | `—` | `0x324dd0` | `0x65becc` | No | Yes | RpWorldAddLight |
| `RpLightCreate` | `—` | `0x32cf20` | `0x65bed4` | No | Yes | RpLightCreate |
| `RpLightSetColor` | `—` | `0x322900` | `0x65bf00` | No | Yes | RpLightSetColor |
| `RpLightSetRadius` | `—` | `0x318f00` | `0x65bf0c` | No | Yes | RpLightSetRadius |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x65bf10` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x65bf20` | No | Yes | _rwObjectHasFrameSetFrame |
| `RpWorldAddLight` | `—` | `0x324dd0` | `0x65bf2c` | No | Yes | RpWorldAddLight |
| `RpLightCreate` | `—` | `0x32cf20` | `0x65bf34` | No | Yes | RpLightCreate |
| `RpLightSetColor` | `—` | `0x322900` | `0x65bf50` | No | Yes | RpLightSetColor |
| `RpLightSetRadius` | `—` | `0x318f00` | `0x65bf5c` | No | Yes | RpLightSetRadius |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x65bf60` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x65bf70` | No | Yes | _rwObjectHasFrameSetFrame |
| `RpWorldAddLight` | `—` | `0x324dd0` | `0x65bf7c` | No | Yes | RpWorldAddLight |
| `RpLightCreate` | `—` | `0x32cf20` | `0x65bf84` | No | Yes | RpLightCreate |
| `RpLightSetColor` | `—` | `0x322900` | `0x65bfa0` | No | Yes | RpLightSetColor |
| `RpLightSetRadius` | `—` | `0x318f00` | `0x65bfac` | No | Yes | RpLightSetRadius |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x65bfb0` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x65bfc0` | No | Yes | _rwObjectHasFrameSetFrame |
| `RpWorldAddLight` | `—` | `0x324dd0` | `0x65bfcc` | No | Yes | RpWorldAddLight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b648` | — | — | INDIRECTION | No | Yes |
| `0x8dc808` | — | — | DATA | No | Yes |
| `0x65b7d8` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
