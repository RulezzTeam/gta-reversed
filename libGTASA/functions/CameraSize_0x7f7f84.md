# Function: `CameraSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7f84` |
| **Signature** | `void CameraSize(RwCamera * camera, RwRect * rect, RwReal viewWindow, RwReal aspectRatio)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x7f7f84` .. `0x7f80bf` |

## Function Metadata

**Comment:**

RwCam.cpp:7
DWARF DIE: 12db460
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7f84
 * Signature: void CameraSize(RwCamera * camera, RwRect * rect, RwReal viewWindow, RwReal aspectRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetCurrentVideoMode @ 0x32d0b0 | (global)
 * CALLEE: RwEngineGetVideoModeInfo @ 0x32c8b0 | (global)
 * CALLEE: RwCameraSetViewWindow @ 0x31f8e0 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: /DWARF/badevice.h/RwVideoMode
pack()
Structure RwVideoMode {
   0   RwInt32   4   width   ""
   4    | /DWARF/badevice.h/RwVideoMode
pack()
Structure RwVideoMode {
   0   RwInt32   4   width   ""
   4   RwInt32   4   height   ""
   8   RwInt32   4   depth   ""
   12   RwVideoModeFlag   4   flags   ""
}
Length: 16 Alignment: 4
 * TYPE: /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y | /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y   ""
   8   RwInt32   4   w   ""
   12   RwInt32   4   h   ""
}
Length: 16 Alignment: 4
 * TYPE: int | int
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRect * | RwRect
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* RwCam.cpp:7
   DWARF DIE: 12db460
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CameraSize(RwCamera *camera,RwRect *rect,RwReal viewWindow,RwReal aspectRatio)

{
  int iVar1;
  int iVar2;
  RwInt32 RVar3;
  RwRaster *pRVar4;
  RwRaster *pRVar5;
  RwRect local_60;
  RwVideoMode local_50;
  RwV2d local_28;
  
  if (camera != (RwCamera *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwVideoMode videoMode@[???]
                       Unresolved local var: RwRect origSize@[???]
                       Unresolved local var: RwV2d vw@[???]
                       Unresolved local var: RwRect r@[???] */
    RVar3 = RwEngineGetCurrentVideoMode();
    RwEngineGetVideoModeInfo(&local_50,RVar3);
    pRVar4 = camera->frameBuffer;
    if (rect == (RwRect *)0x0) {
      local_60.x = 0;
      local_60.y = 0;
      iVar1 = pRVar4->width;
      local_60.h = pRVar4->height;
      if ((local_50.flags & rwVIDEOMODEEXCLUSIVE) != 0) {
        iVar1 = local_50.width;
        local_60.h = local_50.height;
      }
      local_60.w = iVar1;
      rect = &local_60;
    }
    else {
      iVar1 = rect->w;
    }
    if ((pRVar4->width != iVar1) || (pRVar4->height != rect->h)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwRaster * zRaster@[???] */
      pRVar5 = camera->zBuffer;
      pRVar5->width = iVar1;
      pRVar4->width = iVar1;
      RVar3 = rect->h;
      pRVar5->height = RVar3;
      pRVar4->height = RVar3;
    }
    local_28.x = viewWindow;
    if ((local_50.flags & rwVIDEOMODEEXCLUSIVE) == 0) {
      iVar2 = rect->h;
      iVar1 = rect->w;
      if (iVar2 < iVar1) {
        local_28.y = ((float)iVar2 * viewWindow) / (float)iVar1;
      }
      else {
        local_28.x = ((float)iVar1 * viewWindow) / (float)iVar2;
        local_28.y = viewWindow;
      }
    }
    else {
      local_28.y = viewWindow / aspectRatio;
    }
    RwCameraSetViewWindow(camera,&local_28);
    RsGlobal.screenHeight = rect->h;
    RsGlobal.screenWidth = rect->w;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7f84` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f7fac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x7f7fac` | **CBRANCH** | `` | `(ram, 0x7f80a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f7fb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d0b0, 8)` | Direct function call |
| 4 | `0x7f7fb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f7fb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f7fb0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f7fb0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f7fb0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f7fb0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f7fb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f7fb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f7fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f7fbc` | **CALL** | `` | `(ram, 0x32c8b0, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 14 | `0x7f7fbc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f7fbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f7fbc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f7fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f7fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f7fbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f7fbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f7fbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f7fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7f7fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f7fc4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x7f7fc4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 26 | `0x7f7fc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f7fc4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f7fc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x7f7fc8` | **CBRANCH** | `` | `(ram, 0x7f7fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7f7fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7f7fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f7fe8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 33 | `0x7f7fe8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7f7fe8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7f7fec` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x7f7fec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x7f7ff0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7f7ff0` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 39 | `0x7f7ff0` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 40 | `0x7f7ff4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000126, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f7ff4` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7f7ff4` | **COPY** | `(unique, 0x10000126, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7f7ff4` | **COPY** | `(unique, 0x10000136, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 44 | `0x7f7ff8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 45 | `0x7f7ff8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| 46 | `0x7f7ffc` | **INT_NOTEQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x47c00, 4), (unique, 0x100000fb, 4)` | Integer inequality comparison (!=) |
| 47 | `0x7f8000` | **CBRANCH** | `` | `(ram, 0x7f8010, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7f8000` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7f8000` | **MULTIEQUAL** | `(unique, 0x100000ff, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7f8000` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7f8000` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f8000` | **MULTIEQUAL** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000142, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7f8000` | **COPY** | `(unique, 0x10000142, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 54 | `0x7f8004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7f8004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f8008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 57 | `0x7f800c` | **CBRANCH** | `` | `(ram, 0x7f8028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7f8010` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x7f8010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f8014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000fb, 4)` | Store value to memory address |
| 61 | `0x7f8014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f8014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f8014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f8018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000fb, 4)` | Store value to memory address |
| 65 | `0x7f8018` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f8018` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f8018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f801c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7f801c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f8020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x7f8020` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f8020` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f8020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7f8024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x7f8024` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f8024` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f8024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7f8028` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7f8028` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7f802c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x7f802c` | **CBRANCH** | `` | `(ram, 0x7f805c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7f802c` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Bitwise AND |
| 83 | `0x7f802c` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 84 | `0x7f8034` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 85 | `0x7f8034` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000010f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f8038` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 87 | `0x7f8038` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f8040` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x49300, 4), (unique, 0x49100, 4)` | Signed integer less-than (<) |
| 89 | `0x7f8040` | **CBRANCH** | `` | `(ram, 0x7f806c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7f8044` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x49300, 4)` | P-code operation |
| 91 | `0x7f8048` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x7f804c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x49100, 4)` | P-code operation |
| 93 | `0x7f8054` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 94 | `0x7f8058` | **BRANCH** | `` | `(ram, 0x7f8080, 1)` | Unconditional jump to target address |
| 95 | `0x7f8058` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 96 | `0x7f8060` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 97 | `0x7f8068` | **BRANCH** | `` | `(ram, 0x7f8080, 1)` | Unconditional jump to target address |
| 98 | `0x7f806c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x49100, 4)` | P-code operation |
| 99 | `0x7f8070` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x7f8074` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x49300, 4)` | P-code operation |
| 101 | `0x7f8078` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 102 | `0x7f807c` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 103 | `0x7f8080` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7f8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000014a, 4), (register, 0x5000, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7f8080` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f8080` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000010f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7f808c` | **CALL** | `` | `(ram, 0x31f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 108 | `0x7f808c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000ff, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f808c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000107, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f808c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000010b, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f808c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f808c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5100, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f808c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f808c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f8094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7f8094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7f80a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 118 | `0x7f80a8` | **COPY** | `(ram, 0xd9b328, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 119 | `0x7f80a8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 120 | `0x7f80bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x7f80bc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 122 | `0x7f80bc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 123 | `0x7f80bc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 124 | `0x7f80bc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 125 | `0x7f80bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar5 | (register, 0x4048, 8) | ? | — | 75 | 894 | 819 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 733 | 733 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 733 | 734 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 734 | 922 | 188 |
| local_60 | (unique, 0x100000ff, 8) | ? | — | 696 | 910 | 214 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 694 | 694 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 694 | 695 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 695 | 910 | 215 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 910 | 918 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 696 | 696 | 0 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 272 | 909 | 637 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 61 | 909 | 848 |
| iVar1 | (unique, 0x49100, 4) | ? | — | 100 | 189 | 89 |
| iVar1 | (unique, 0x100000fb, 4) | ? | — | 77 | 909 | 832 |
| iVar1 | (unique, 0x10000122, 4) | ? | — | 340 | 921 | 581 |
| iVar1 | (unique, 0x10000126, 4) | ? | — | 340 | 922 | 582 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 97 | 199 | 102 |
| local_28 | (unique, 0x1000012a, 4) | ? | — | 684 | 923 | 239 |
| local_28 | (unique, 0x1000012e, 4) | ? | — | 684 | 924 | 240 |
| local_28 | (register, 0x5100, 4) | ? | — | 684 | 807 | 123 |
| local_28 | (register, 0x5100, 4) | ? | — | 213 | 684 | 471 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 807 | 807 | 0 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 81 | 86 | 5 |
| RVar3 | (register, 0x4000, 4) | ? | — | 37 | 47 | 10 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 49 | 895 | 846 |
| rect | (unique, 0x1000010f, 8) | ? | — | 889 | 913 | 24 |
| rect | (unique, 0x10000142, 8) | ? | — | 913 | 929 | 16 |
| rect | (register, 0x4008, 8) | ? | — | 58 | 913 | 855 |
| camera | (register, 0x4000, 8) | ? | — | 34 | 890 | 856 |
| aspectRatio | (register, 0x5020, 4) | ? | — | 213 | 213 | 0 |
| viewWindow | (register, 0x5000, 4) | ? | — | 119 | 930 | 811 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | RwRect * | 3 |
| camera | RwCamera * | 1 |
| aspectRatio | typedef RwReal float | 1 |
| viewWindow | typedef RwReal float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (unique, 0x100000ff, 8) | 0x7f8000 | INDIRECT@0x7f808c |
| iVar1 | (unique, 0x3b200, 4) | 0x7f7ff4 | COPY@0x7f7ff8, MULTIEQUAL@0x7f8000 |
| iVar1 | (unique, 0x100000fb, 4) | 0x7f8000 | INT_NOTEQUAL@0x7f7ffc, STORE@0x7f8014, STORE@0x7f8018 |
| local_28 | (register, 0x5100, 4) | 0x7f8080 | INDIRECT@0x7f808c |
| rect | (unique, 0x1000010f, 8) | 0x7f8000 | PTRSUB@0x7f8004, PTRSUB@0x7f801c, PTRSUB@0x7f8034, PTRSUB@0x7f8038, PTRSUB@0x7f8080, PT... |

### SSA Def-Use Graph

Nodes: 31 | Edges: 80

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7f84 | — |
| block_1 | BlockNode | B1 | 0x7f80a8 | — |
| block_2 | BlockNode | B2 | 0x7f7fb0 | — |
| block_3 | BlockNode | B3 | 0x7f7fdc | — |
| block_4 | BlockNode | B4 | 0x7f7ff0 | — |
| block_5 | BlockNode | B5 | 0x7f7ff4 | — |
| block_6 | BlockNode | B6 | 0x7f7fcc | — |
| block_7 | BlockNode | B7 | 0x7f8000 | — |
| block_8 | BlockNode | B8 | 0x7f8004 | — |
| block_9 | BlockNode | B9 | 0x7f8010 | — |
| block_10 | BlockNode | B10 | 0x7f8028 | — |
| block_11 | BlockNode | B11 | 0x7f805c | — |
| block_12 | BlockNode | B12 | 0x7f8030 | — |
| block_13 | BlockNode | B13 | 0x7f806c | — |
| block_14 | BlockNode | B14 | 0x7f8044 | — |
| block_15 | BlockNode | B15 | 0x7f8080 | — |
| stmt_0 | StmtNode | assignment | 0x7f7f84 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7fac | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7f7fac | 2 |
| expr_5 | ExprNode | None (ram, 0x7f80a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x7f7fb0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32d0b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7fb0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7fb0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7fb0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7fb0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7fb0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7fb0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7fb0 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7fb0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7fb8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7f7fbc | 13 |
| expr_27 | ExprNode | None (ram, 0x32c8b0, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7fbc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7fbc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7fbc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7fbc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7fbc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f7fbc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7fbc | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7fbc | 21 |
| expr_43 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7f7fc0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7fc0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f7fc4 | 24 |
| expr_49 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7f7fc4 | 25 |
| expr_51 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7fc4 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f7fc4 | 27 |
| expr_55 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7fc8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7f7fc8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7f7fdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7f7fcc | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f7fcc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f7fe8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7fe8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7fe8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7fec | 35 |
| expr_71 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7fec | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7f7ff0 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f7ff0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000122, 4) (unique, 0x47c00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f7ff0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 4) (unique, 0x48000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7ff4 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000122, 4), (unique, 0x10000126, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7ff4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000132, 4), (unique, 0x10000136, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7ff4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000126, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7ff4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000136, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f7ff8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f7ff8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000054, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f7ffc | 46 |
| expr_93 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x47c00, 4), (unique, 0x100000fb, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7f8000 | 47 |
| expr_95 | ExprNode | None (ram, 0x7f8010, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f8000 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x3b200, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8000 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ff, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x7f8000 | 50 |
| expr_101 | ExprNode | (unique, 0x10000107, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x7f8000 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010b, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8000 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000142, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f8000 | 53 |
| expr_107 | ExprNode | (unique, 0x10000142, 8) (register, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7f8004 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f8004 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f8008 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7f800c | 57 |
| expr_115 | ExprNode | None (ram, 0x7f8028, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7f8010 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8010 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7f8014 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000fb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8014 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f8014 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f8014 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7f8018 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000fb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f8018 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f8018 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f8018 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7f801c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f801c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7f8020 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f8020 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x54, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f8020 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x54, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f8020 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7f8024 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f8024 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f8024 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x56, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f8024 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f8028 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f8028 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f802c | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7f802c | 81 |
| expr_163 | ExprNode | None (ram, 0x7f805c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f802c | 82 |
| expr_165 | ExprNode | (unique, 0x1000005c, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f802c | 83 |
| expr_167 | ExprNode | (unique, 0x1000014a, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | load | 0x7f8034 | 84 |
| expr_169 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f8034 | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000010f, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7f8038 | 86 |
| expr_173 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f8038 | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f8040 | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (unique, 0x49300, 4), (unique, 0x49100, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x7f8040 | 89 |
| expr_179 | ExprNode | None (ram, 0x7f806c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f8044 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x49300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f8048 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f804c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (unique, 0x49100, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f8054 | 93 |
| expr_187 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7f8058 | 94 |
| expr_189 | ExprNode | None (ram, 0x7f8080, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f8058 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012a, 4) (register, 0x5100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f8060 | 96 |
| expr_193 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7f8068 | 97 |
| expr_195 | ExprNode | None (ram, 0x7f8080, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f806c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x49100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f8070 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f8074 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (unique, 0x49300, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f8078 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f807c | 102 |
| expr_205 | ExprNode | (unique, 0x1000012e, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f8080 | 103 |
| expr_207 | ExprNode | (register, 0x5100, 4) (unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (regi... | — | — |
| stmt_208 | StmtNode | assignment | 0x7f8080 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000014a, 4), (register, 0x5000, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x7f8080 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f8080 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000010f, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | call | 0x7f808c | 107 |
| expr_215 | ExprNode | None (ram, 0x31f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f808c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000ff, 8), (const, 0x8e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f808c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000107, 4), (const, 0x8e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f808c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x1000010b, 4), (const, 0x8e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f808c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f808c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5100, 4), (const, 0x8e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f808c | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f808c | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8e, 4) | — | — |
| stmt_230 | StmtNode | load | 0x7f8094 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f8094 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7f80a0 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f80a8 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f80a8 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | return | 0x7f80bc | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f80bc | 121 |
| expr_243 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f80bc | 122 |
| expr_245 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f80bc | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f80bc | 124 |
| expr_249 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_250 | StmtNode | return | 0x7f80bc | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7f84 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x7f7fac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f7fac | if ((unique, 0x31600, 1)) goto (ram, 0x7f80a8, 1) |  | (ram, 0x7f80a8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x7f7fb0 | (register, 0x4000, 4) = (ram, 0x32d0b0, 8)() | (register, 0x4000, 4) | (ram, 0x32d0b0, 8) | inferred |
| 4 | 0x7f7fb0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x25, 4) | inferred |
| 5 | 0x7f7fb0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x25, 4) | inferred |
| 6 | 0x7f7fb0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x25, 4) | inferred |
| 7 | 0x7f7fb0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x25, 4) | inferred |
| 8 | 0x7f7fb0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x25, 4) | inferred |
| 9 | 0x7f7fb0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | inferred |
| 10 | 0x7f7fb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25, 4) | inferred |
| 11 | 0x7f7fb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25, 4) | inferred |
| 12 | 0x7f7fb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 13 | 0x7f7fbc | (ram, 0x32c8b0, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) |  | (ram, 0x32c8b0, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x7f7fbc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2f, 4) | inferred |
| 15 | 0x7f7fbc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x7f7fbc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2f, 4) | inferred |
| 17 | 0x7f7fbc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4) | inferred |
| 18 | 0x7f7fbc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x7f7fbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4) | inferred |
| 20 | 0x7f7fbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f, 4) | inferred |
| 21 | 0x7f7fbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f, 4) | inferred |
| 22 | 0x7f7fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7f7fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 24 | 0x7f7fc4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x7f7fc4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 26 | 0x7f7fc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7f7fc4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x7f7fc8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7f7fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f7fdc, 1) |  | (ram, 0x7f7fdc, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7f7fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7f7fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7f7fe8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 33 | 0x7f7fe8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x7f7fe8 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7f7fec | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | inferred |
| 36 | 0x7f7fec | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 37 | 0x7f7ff0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7f7ff0 | (unique, 0x10000122, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000122, 4) | (unique, 0x47c00, 4) | inferred |
| 39 | 0x7f7ff0 | (unique, 0x10000132, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000132, 4) | (unique, 0x48000, 4) | inferred |
| 40 | 0x7f7ff4 | (unique, 0x3b200, 4) = phi((unique, 0x10000122, 4), (unique, 0x10000126, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000122, 4), (unique, 0x10000126, 4) | inferred |
| 41 | 0x7f7ff4 | (unique, 0x10000054, 4) = phi((unique, 0x10000132, 4), (unique, 0x10000136, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000132, 4), (unique, 0x10000136, 4) | inferred |
| 42 | 0x7f7ff4 | (unique, 0x10000126, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000126, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 43 | 0x7f7ff4 | (unique, 0x10000136, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000136, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 44 | 0x7f7ff8 | (stack, 0xffffffffffffffa8, 4) = copy((unique, 0x3b200, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x3b200, 4) | inferred |
| 45 | 0x7f7ff8 | (stack, 0xffffffffffffffac, 4) = copy((unique, 0x10000054, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000054, 4) | inferred |
| 46 | 0x7f7ffc | (unique, 0x100000fa, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x100000fb, 4)) | (unique, 0x100000fa, 1) | (unique, 0x47c00, 4), (unique, 0x100000fb, 4) | inferred |
| 47 | 0x7f8000 | if ((unique, 0x100000fa, 1)) goto (ram, 0x7f8010, 1) |  | (ram, 0x7f8010, 1), (unique, 0x100000fa, 1) | inferred |
| 48 | 0x7f8000 | (unique, 0x100000fb, 4) = phi((unique, 0x3b200, 4), (unique, 0x48f00, 4)) | (unique, 0x100000fb, 4) | (unique, 0x3b200, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x7f8000 | (unique, 0x100000ff, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x100000ff, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 50 | 0x7f8000 | (unique, 0x10000107, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000107, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 51 | 0x7f8000 | (unique, 0x1000010b, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x1000010b, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 52 | 0x7f8000 | (unique, 0x1000010f, 8) = phi((unique, 0x10000142, 8), (register, 0x4008, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000142, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x7f8000 | (unique, 0x10000142, 8) = copy((register, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x8, 8) | inferred |
| 54 | 0x7f8004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7f8004 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0xc, 8) | inferred |
| 56 | 0x7f8008 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x7f800c | if ((register, 0x108, 1)) goto (ram, 0x7f8028, 1) |  | (ram, 0x7f8028, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7f8010 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x7f8010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 60 | 0x7f8014 | *((unique, 0xc000, 8)) = (unique, 0x100000fb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000fb, 4) | exact |
| 61 | 0x7f8014 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d, 4) | inferred |
| 62 | 0x7f8014 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4d, 4) | inferred |
| 63 | 0x7f8014 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 64 | 0x7f8018 | *((unique, 0xc000, 8)) = (unique, 0x100000fb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000fb, 4) | exact |
| 65 | 0x7f8018 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4f, 4) | inferred |
| 66 | 0x7f8018 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4f, 4) | inferred |
| 67 | 0x7f8018 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 68 | 0x7f801c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7f801c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0xc, 8) | inferred |
| 70 | 0x7f8020 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x7f8020 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x54, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x54, 4) | inferred |
| 72 | 0x7f8020 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x54, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x54, 4) | inferred |
| 73 | 0x7f8020 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x7f8024 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x7f8024 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56, 4) | inferred |
| 76 | 0x7f8024 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x56, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x56, 4) | inferred |
| 77 | 0x7f8024 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x7f8028 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 79 | 0x7f8028 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 80 | 0x7f802c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 4), (const, 0x0, 4) | inferred |
| 81 | 0x7f802c | if ((unique, 0x30c00, 1)) goto (ram, 0x7f805c, 1) |  | (ram, 0x7f805c, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x7f802c | (unique, 0x1000005c, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)) | (unique, 0x1000005c, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | inferred |
| 83 | 0x7f802c | (unique, 0x1000014a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000014a, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x7f8034 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 85 | 0x7f8034 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0xc, 8)) | (register, 0x40a8, 8) | (unique, 0x1000010f, 8), (const, 0xc, 8) | inferred |
| 86 | 0x7f8038 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 87 | 0x7f8038 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 88 | 0x7f8040 | (unique, 0x2b00, 1) = int_sless((unique, 0x49300, 4), (unique, 0x49100, 4)) | (unique, 0x2b00, 1) | (unique, 0x49300, 4), (unique, 0x49100, 4) | inferred |
| 89 | 0x7f8040 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f806c, 1) |  | (ram, 0x7f806c, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x7f8044 | (register, 0x5000, 4) = int2float((unique, 0x49300, 4)) | (register, 0x5000, 4) | (unique, 0x49300, 4) | inferred |
| 91 | 0x7f8048 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7f804c | (register, 0x5020, 4) = int2float((unique, 0x49100, 4)) | (register, 0x5020, 4) | (unique, 0x49100, 4) | inferred |
| 93 | 0x7f8054 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x7f8058 | branch((ram, 0x7f8080, 1)) |  | (ram, 0x7f8080, 1) | inferred |
| 95 | 0x7f8058 | (unique, 0x1000012a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000012a, 4) | (register, 0x5100, 4) | inferred |
| 96 | 0x7f8060 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x7f8068 | branch((ram, 0x7f8080, 1)) |  | (ram, 0x7f8080, 1) | inferred |
| 98 | 0x7f806c | (register, 0x5000, 4) = int2float((unique, 0x49100, 4)) | (register, 0x5000, 4) | (unique, 0x49100, 4) | inferred |
| 99 | 0x7f8070 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x7f8074 | (register, 0x5020, 4) = int2float((unique, 0x49300, 4)) | (register, 0x5020, 4) | (unique, 0x49300, 4) | inferred |
| 101 | 0x7f8078 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x7f807c | (unique, 0x1000012e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000012e, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x7f8080 | (register, 0x5100, 4) = phi((unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000012a, 4), (unique, 0x1000012e, 4), (register, 0x5100... | inferred |
| 104 | 0x7f8080 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x1000014a, 4), (register, 0x5000, 4), (unique, 0x1000014a, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000014a, 4), (register, 0x5000, 4), (unique, 0x1000014a... | inferred |
| 105 | 0x7f8080 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 106 | 0x7f8080 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0xc, 8)) | (register, 0x40a8, 8) | (unique, 0x1000010f, 8), (const, 0xc, 8) | inferred |
| 107 | 0x7f808c | (ram, 0x31f8e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x7f808c | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000ff, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000ff, 8), (const, 0x8e, 4) | inferred |
| 109 | 0x7f808c | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000107, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000107, 4), (const, 0x8e, 4) | inferred |
| 110 | 0x7f808c | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x1000010b, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x1000010b, 4), (const, 0x8e, 4) | inferred |
| 111 | 0x7f808c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4) | inferred |
| 112 | 0x7f808c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5100, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5100, 4), (const, 0x8e, 4) | inferred |
| 113 | 0x7f808c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8e, 4) | inferred |
| 114 | 0x7f808c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8e, 4) | inferred |
| 115 | 0x7f8094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7f8094 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7f80a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 118 | 0x7f80a8 | (ram, 0xd9b328, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xd9b328, 4) | (unique, 0x48f00, 4) | inferred |
| 119 | 0x7f80a8 | (ram, 0xd9b32c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x7f80bc | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x7f80bc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 122 | 0x7f80bc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 123 | 0x7f80bc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 124 | 0x7f80bc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 125 | 0x7f80bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7f84\n0x7f7fac"]
    BB1["Block 1\n0x7f80a8\n0x7f80bc"]
    BB2["Block 2\n0x7f7fb0\n0x7f7fc8"]
    BB3["Block 3\n0x7f7fdc\n0x7f7ff0"]
    BB4["Block 4\n0x7f7ff0\n0x7f7ff4"]
    BB5["Block 5\n0x7f7ff4\n0x7f8000"]
    BB6["Block 6\n0x7f7fcc\n0x7f7fd4"]
    BB7["Block 7\n0x7f8000\n0x7f8000"]
    BB8["Block 8\n0x7f8004\n0x7f800c"]
    BB9["Block 9\n0x7f8010\n0x7f8024"]
    BB10["Block 10\n0x7f8028\n0x7f802c"]
    BB11["Block 11\n0x7f805c\n0x7f8068"]
    BB12["Block 12\n0x7f8030\n0x7f8040"]
    BB13["Block 13\n0x7f806c\n0x7f807c"]
    BB14["Block 14\n0x7f8044\n0x7f8058"]
    BB15["Block 15\n0x7f8080\n0x7f80bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7f84 | 0x7f7fac | 0 | 2 |
| 1 | 0x7f80a8 | 0x7f80bc | 1 | 0 |
| 2 | 0x7f7fb0 | 0x7f7fc8 | 1 | 2 |
| 3 | 0x7f7fdc | 0x7f7ff0 | 1 | 2 |
| 4 | 0x7f7ff0 | 0x7f7ff4 | 1 | 1 |
| 5 | 0x7f7ff4 | 0x7f8000 | 2 | 1 |
| 6 | 0x7f7fcc | 0x7f7fd4 | 1 | 1 |
| 7 | 0x7f8000 | 0x7f8000 | 2 | 2 |
| 8 | 0x7f8004 | 0x7f800c | 1 | 2 |
| 9 | 0x7f8010 | 0x7f8024 | 2 | 1 |
| 10 | 0x7f8028 | 0x7f802c | 2 | 2 |
| 11 | 0x7f805c | 0x7f8068 | 1 | 1 |
| 12 | 0x7f8030 | 0x7f8040 | 1 | 2 |
| 13 | 0x7f806c | 0x7f807c | 1 | 1 |
| 14 | 0x7f8044 | 0x7f8058 | 1 | 1 |
| 15 | 0x7f8080 | 0x7f80bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7f84\n0x7f7faf"]
    BB1["Block 1\n0x7f7fb0\n0x7f7fcb"]
    BB2["Block 2\n0x7f7fcc\n0x7f7fd7"]
    BB3["Block 3\n0x7f7fd8\n0x7f7fdb"]
    BB4["Block 4\n0x7f7fdc\n0x7f8003"]
    BB5["Block 5\n0x7f8004\n0x7f800f"]
    BB6["Block 6\n0x7f8010\n0x7f8027"]
    BB7["Block 7\n0x7f8028\n0x7f802f"]
    BB8["Block 8\n0x7f8030\n0x7f8043"]
    BB9["Block 9\n0x7f8044\n0x7f805b"]
    BB10["Block 10\n0x7f805c\n0x7f806b"]
    BB11["Block 11\n0x7f806c\n0x7f807f"]
    BB12["Block 12\n0x7f8080\n0x7f80a7"]
    BB13["Block 13\n0x7f80a8\n0x7f80bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7f84 | 0x7f7faf | 11 |
| 1 | 0x7f7fb0 | 0x7f7fcb | 7 |
| 2 | 0x7f7fcc | 0x7f7fd7 | 3 |
| 3 | 0x7f7fd8 | 0x7f7fdb | 1 |
| 4 | 0x7f7fdc | 0x7f8003 | 10 |
| 5 | 0x7f8004 | 0x7f800f | 3 |
| 6 | 0x7f8010 | 0x7f8027 | 6 |
| 7 | 0x7f8028 | 0x7f802f | 2 |
| 8 | 0x7f8030 | 0x7f8043 | 5 |
| 9 | 0x7f8044 | 0x7f805b | 6 |
| 10 | 0x7f805c | 0x7f806b | 4 |
| 11 | 0x7f806c | 0x7f807f | 5 |
| 12 | 0x7f8080 | 0x7f80a7 | 10 |
| 13 | 0x7f80a8 | 0x7f80bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | RwRect * |
| parameter | camera | RwCamera * |
| parameter | aspectRatio | typedef RwReal float |
| parameter | viewWindow | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d0b0, 8) |
| call_arg | callee: (ram, 0x32c8b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f8e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CameraSize["CameraSize"]
    CameraSize_caller["CameraSize"]
    CameraSize_caller --> CameraSize
    RwEngineGetCurrentVideoMode_callee["RwEngineGetCurrentVideoMode"]
    CameraSize -->|"call"| RwEngineGetCurrentVideoMode_callee
    RwEngineGetVideoModeInfo_callee["RwEngineGetVideoModeInfo"]
    CameraSize -->|"call"| RwEngineGetVideoModeInfo_callee
    RwCameraSetViewWindow_callee["RwCameraSetViewWindow"]
    CameraSize -->|"call"| RwCameraSetViewWindow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraSize` | `—` | `0x32f3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetCurrentVideoMode` | `—` | `0x32d0b0` | `0x7f7fb0` | No | Yes | RwEngineGetCurrentVideoMode |
| `RwEngineGetVideoModeInfo` | `—` | `0x32c8b0` | `0x7f7fbc` | No | Yes | RwEngineGetVideoModeInfo |
| `RwCameraSetViewWindow` | `—` | `0x31f8e0` | `0x7f808c` | No | Yes | RwCameraSetViewWindow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a88` | — | — | DATA | No | Yes |
| `0x32f3bc` | CameraSize | — | COMPUTED_CALL | Yes | Yes |
| `0x887560` | — | — | INDIRECTION | No | Yes |
| `0x90ea60` | — | — | DATA | No | Yes |
