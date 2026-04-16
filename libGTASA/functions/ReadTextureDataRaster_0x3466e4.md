# Function: `ReadTextureDataRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3466e4` |
| **Signature** | `RwRaster * ReadTextureDataRaster(RwUInt32 id, RwStream * stream, RwBool makeCubeMap)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x3466e4` .. `0x3468e7` |

## Function Metadata

**Comment:**

texcreate.cpp:416
DWARF DIE: 314aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3466e4
 * Signature: RwRaster * ReadTextureDataRaster(RwUInt32 id, RwStream * stream, RwBool makeCubeMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: Create @ 0x319260 | RQTexture
 * TYPE: char | char
 * TYPE: long * | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 * TYPE: byte[2] | byte[2
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: RwRaster * | RwRaster
 * TYPE: RQTexture * | RQTexture
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* texcreate.cpp:416
   DWARF DIE: 314aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * ReadTextureDataRaster(RwUInt32 id,RwStream *stream,RwBool makeCubeMap)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  RwUInt32 RVar5;
  RQTextureFormat f;
  RwRaster *pRVar6;
  RQTexture *pRVar7;
  RwInt32 flags;
  long lVar8;
  uint w;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  byte local_68 [2];
  char local_66;
  ushort local_64;
  ushort local_62;
  char local_60;
  uint local_5c;
  void *local_58;
  
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RQTextureFormat destFormat@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: RwUInt32 curWidth@[???]
                       Unresolved local var: RwUInt32 curMip@[???]
                       Unresolved local var: RwUInt32 curHeight@[???]
                       Unresolved local var: RwUInt8 * curData@[???]
                       Unresolved local var: NativeTextureInfo info@[???] */
  RVar5 = RwStreamRead(stream,local_68,0x14);
  if (RVar5 == 0x14) {
    local_58 = malloc((ulong)local_5c);
    RVar5 = RwStreamRead(stream,local_58,local_5c);
    if (local_5c == RVar5) {
      flags = 0x8504;
      if (local_66 == '\0') {
        flags = 0x8604;
      }
      pRVar6 = RwRasterCreate((uint)local_64,(uint)local_62,0x20,flags);
      pvVar9 = local_58;
      f = TF_RGB_565;
      plVar1 = (long *)((long)&pRVar6->parent + (long)RasterExtOffset);
      *(char *)(plVar1 + 3) = local_60;
      *(undefined1 *)((long)plVar1 + 0x19) = 0;
      *(char *)((long)plVar1 + 0x1a) = local_66;
      w = pRVar6->width;
      uVar10 = pRVar6->height;
      if (local_60 == '\0') {
        f = TF_RGB_565;
        if (local_66 != '\0') {
          f = TF_RGBA_4444;
        }
        lVar8 = *plVar1;
      }
      else {
        lVar8 = *plVar1;
      }
      if (lVar8 == 0) {
        pRVar7 = RQTexture::Create(f,w,uVar10,1 < local_68[0]);
        *plVar1 = (long)pRVar7;
        (*pRVar7->_vptr_RQTexture[3])(pRVar7,0,0);
      }
      uVar11 = 0;
      do {
        pvVar4 = local_58;
        if ((char)plVar1[3] == '\0') {
          if (makeCubeMap == 0) {
            (**(code **)(*(long *)*plVar1 + 0x28))((long *)*plVar1,uVar11,pvVar9);
          }
          uVar2 = w * uVar10 * 2;
        }
        else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 * mipSizes@[???]
                       Unresolved local var: GLenum compressedFormat@[???] */
          if (uVar11 == 0) {
            pvVar9 = (void *)((long)pvVar9 + (ulong)local_68[0] * 4);
          }
          (**(code **)(*(long *)*plVar1 + 0x28))((long *)*plVar1,uVar11,pvVar9);
          uVar2 = *(uint *)((long)pvVar4 + (ulong)uVar11 * 4);
        }
        if ((w == 1) && (uVar10 == 1)) break;
        uVar3 = uVar10 >> 1;
        if (uVar10 < 3) {
          uVar3 = 1;
        }
        uVar10 = w >> 1;
        uVar11 = uVar11 + 1;
        if (w < 3) {
          uVar10 = 1;
        }
        pvVar9 = (void *)((long)pvVar9 + (ulong)uVar2);
        w = uVar10;
        uVar10 = uVar3;
      } while (local_68[0] != 1);
      if (makeCubeMap == 0) {
        (**(code **)(*(long *)*plVar1 + 0x20))((long *)*plVar1,2);
      }
      free(local_58);
      return pRVar6;
    }
  }
  return (RwRaster *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x346708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x346714` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x346714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x346714` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x346714` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x346714` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x346714` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x346714` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x346714` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x346718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 10 | `0x34671c` | **CBRANCH** | `` | `(ram, 0x346878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x346720` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(stack, 0xffffffffffffffa4, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x346728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 13 | `0x346728` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x346728` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x346728` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x346728` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x346728` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x346728` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x346740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (st...` | Direct function call |
| 20 | `0x346740` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x346740` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x346740` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x346740` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x346740` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x346740` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x346740` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x346744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 28 | `0x346748` | **CBRANCH** | `` | `(ram, 0x346878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x34675c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x346764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x346764` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x346764` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8504, 4)` | Direct copy/assignment of a value |
| 33 | `0x346764` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8604, 4)` | Direct copy/assignment of a value |
| 34 | `0x34676c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 35 | `0x34676c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff9c, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x34676c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff9e, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x34676c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34676c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34676c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34676c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34676c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34676c` | **COPY** | `(unique, 0x10000108, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 43 | `0x346780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 44 | `0x346784` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x346788` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x346788` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8)` | Integer addition |
| 47 | `0x346788` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 48 | `0x346788` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 49 | `0x34678c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 50 | `0x34678c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34678c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x34678c` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 53 | `0x346794` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x19, 8)` | Integer addition |
| 54 | `0x346794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x346794` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x346794` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 57 | `0x346794` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 58 | `0x346798` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x1a, 8)` | Integer addition |
| 59 | `0x346798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1)` | Store value to memory address |
| 60 | `0x346798` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x346798` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 62 | `0x346798` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 63 | `0x34679c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x34679c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 65 | `0x34679c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x34679c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3467a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x3467a4` | **CBRANCH** | `` | `(ram, 0x34689c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3467a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 70 | `0x3467b0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x3467b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3467b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3467b0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3467b0` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 75 | `0x3467b0` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 76 | `0x3467b4` | **LOAD** | `(unique, 0x10000100, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x3467b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000108, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3467b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3467b4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3467b4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3467b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (unique, 0x100000eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3467b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x100000ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3467b4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3467b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3467b4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3467b4` | **COPY** | `(unique, 0x10000110, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 87 | `0x3467b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x3467b8` | **CBRANCH** | `` | `(ram, 0x3467f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3467c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x3467c0` | **CBRANCH** | `` | `(ram, 0x3467cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3467c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x3467c8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 93 | `0x3467c8` | **INT_ADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (unique, 0x8800, 8)` | Integer addition |
| 94 | `0x3467c8` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 95 | `0x3467c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 96 | `0x3467cc` | **LOAD** | `(unique, 0x10000188, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 97 | `0x3467cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3467cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 99 | `0x3467d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 100 | `0x3467dc` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 101 | `0x3467dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3467dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 103 | `0x3467e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 4), ...` | Indirect (virtual/computed) function call |
| 104 | `0x3467e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3467e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3467e0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3467e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x3467e4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 109 | `0x3467e4` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (unique, 0xd800, 8)` | Integer addition |
| 110 | `0x3467e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x3467e4` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 112 | `0x3467e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 113 | `0x3467f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x3467f4` | **CBRANCH** | `` | `(ram, 0x346810, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3467f8` | **LOAD** | `(unique, 0x10000168, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 116 | `0x3467f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 117 | `0x346804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 118 | `0x346808` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 119 | `0x346808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x346808` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 121 | `0x34680c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 4), ...` | Indirect (virtual/computed) function call |
| 122 | `0x34680c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x34680c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x34680c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x346810` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40a8, 4), (register, 0x40b8, 4)` | Integer multiplication |
| 126 | `0x346810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x346810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x346810` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x346814` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 130 | `0x346818` | **INT_EQUAL** | `(unique, 0x100000e2, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 131 | `0x34681c` | **CBRANCH** | `` | `(ram, 0x346828, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 132 | `0x34681c` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(unique, 0x4fd00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x34681c` | **MULTIEQUAL** | `(unique, 0x100000e3, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x34681c` | **MULTIEQUAL** | `(unique, 0x100000eb, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x34681c` | **MULTIEQUAL** | `(unique, 0x100000ec, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x34681c` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x346820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 138 | `0x346824` | **CBRANCH** | `` | `(ram, 0x346854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x34682c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x346834` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 141 | `0x346834` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x346834` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 143 | `0x346834` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x346838` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x346840` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x346844` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 147 | `0x346844` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x346844` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 149 | `0x346844` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x346848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000eb, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 151 | `0x34684c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x100000de, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x34684c` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (unique, 0xab00, 8)` | Integer addition |
| 153 | `0x34684c` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 154 | `0x34684c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 155 | `0x346850` | **CBRANCH** | `` | `(ram, 0x3467b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x346850` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 157 | `0x346850` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 158 | `0x346854` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 159 | `0x346854` | **CBRANCH** | `` | `(ram, 0x34686c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x346858` | **LOAD** | `(unique, 0x100001b8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 161 | `0x346858` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 162 | `0x346860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 163 | `0x346864` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 164 | `0x346864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x346864` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 166 | `0x346868` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 167 | `0x346868` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100000ec, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x346868` | **INDIRECT** | `(ram, 0x990108, 4)` | `(unique, 0x100000f4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x34686c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100000ec, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x34686c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(unique, 0x100000f4, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x346870` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffffa8, 8)` | Direct function call |
| 172 | `0x346870` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x346870` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x346878` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x34687c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x34687c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 177 | `0x34687c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 178 | `0x346898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 179 | `0x346898` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 180 | `0x346898` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 181 | `0x346898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 182 | `0x3468a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x3468a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3468a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3468a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 186 | `0x3468a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 187 | `0x3468ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 188 | `0x3468b0` | **INT_EQUAL** | `(unique, 0x10000099, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x3468b0` | **CBRANCH** | `` | `(ram, 0x3467b0, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3468b0` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x3b200, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3468b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3468c4` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x1, 1), (stack, 0xffffffffffffff98, 1)` | Unsigned integer less-than (<) |
| 193 | `0x3468c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319260, 8), (unique, 0x1000009a, 4), (unique, 0x47c00, 4), (u...` | Direct function call |
| 194 | `0x3468c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3468c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3468c8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3468cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000160, 8)` | Store value to memory address |
| 198 | `0x3468cc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3468cc` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x3468d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 201 | `0x3468d0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3468dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x3468dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3468e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 205 | `0x3468e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3468e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3468e0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3468e4` | **BRANCH** | `` | `(ram, 0x3467b0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1143 | 1143 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1143 | 1144 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1144 | 1145 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 103 | 1146 | 1043 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 147 | 1146 | 999 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 161 | 1519 | 1358 |
| id | (register, 0x4000, 4) | ? | — | — | — | — |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1162 | 1162 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1162 | 1163 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1163 | 1164 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 836 | 1164 | 328 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 201 | 1495 | 1294 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 368 | 1495 | 1127 |
| uVar2 | (unique, 0x100000de, 4) | ? | — | 273 | 1495 | 1222 |
| stream | (register, 0x4008, 8) | ? | — | 50 | 76 | 26 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 602 | 1513 | 911 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 235 | 602 | 367 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 218 | 602 | 384 |
| local_68 | (unique, 0x100000eb, 1) | ? | — | 268 | 1498 | 1230 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1124 | 1124 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1124 | 1125 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1125 | 1126 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1126 | 1127 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 398 | 1141 | 743 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1139 | 1141 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 177 | 1139 | 962 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1131 | 1498 | 367 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1130 | 1138 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1138 | 1498 | 360 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1128 | 1129 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1129 | 1141 | 12 |
| makeCubeMap | (register, 0x4010, 4) | ? | — | 285 | 353 | 68 |
| pvVar4 | (unique, 0x10000110, 8) | ? | — | 1509 | 1528 | 19 |
| RVar5 | (register, 0x4000, 4) | ? | — | 50 | 56 | 6 |
| RVar5 | (register, 0x4000, 4) | ? | — | 76 | 81 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1219 | 1219 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 65 | 1219 | 1154 |
| f | (unique, 0x3b200, 4) | ? | — | 594 | 1461 | 867 |
| f | (unique, 0x1000009a, 4) | ? | — | 401 | 1461 | 1060 |
| f | (register, 0x4000, 4) | ? | — | 594 | 833 | 239 |
| f | (register, 0x4000, 4) | ? | — | 1120 | 1461 | 341 |
| f | (register, 0x4040, 4) | ? | — | 594 | 943 | 349 |
| local_58 | (unique, 0x100000ec, 8) | ? | — | 1246 | 1499 | 253 |
| local_58 | (register, 0x4000, 8) | ? | — | 68 | 1240 | 1172 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1240 | 1241 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1241 | 1508 | 267 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1253 | 1255 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1244 | 1509 | 265 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1245 | 1499 | 254 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1244 | 1252 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1252 | 1499 | 247 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1246 | 1249 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 300 | 1249 | 949 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1247 | 1247 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1242 | 1243 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1243 | 1255 | 12 |
| local_62 | (stack, 0xffffffffffffff9e, 2) | ? | — | 1181 | 1181 | 0 |
| local_62 | (stack, 0xffffffffffffff9e, 2) | ? | — | 1181 | 1182 | 1 |
| local_62 | (stack, 0xffffffffffffff9e, 2) | ? | — | 1182 | 1183 | 1 |
| local_62 | (stack, 0xffffffffffffff9e, 2) | ? | — | 862 | 1183 | 321 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 116 | 1504 | 1388 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1200 | 1200 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1200 | 1201 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1201 | 1202 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1202 | 1203 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 137 | 1203 | 1066 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 401 | 1521 | 1120 |
| flags | (unique, 0x3b200, 4) | ? | — | 116 | 598 | 482 |
| flags | (register, 0x4040, 4) | ? | — | 598 | 932 | 334 |
| flags | (register, 0x4048, 4) | ? | — | 598 | 965 | 367 |
| lVar8 | (register, 0x4040, 8) | ? | — | 436 | 1486 | 1050 |
| lVar8 | (register, 0x4040, 8) | ? | — | 435 | 1486 | 1051 |
| lVar8 | (register, 0x4040, 8) | ? | — | 161 | 1486 | 1325 |
| w | (unique, 0x47c00, 4) | ? | — | 149 | 1510 | 1361 |
| w | (unique, 0x10000118, 4) | ? | — | 1094 | 1510 | 416 |
| w | (unique, 0x1000011c, 4) | ? | — | 1094 | 1511 | 417 |
| w | (register, 0x40a8, 4) | ? | — | 237 | 1094 | 857 |
| pvVar9 | (unique, 0x22800, 8) | ? | — | 1034 | 1531 | 497 |
| pvVar9 | (unique, 0x24100, 8) | ? | — | 1036 | 1525 | 489 |
| pvVar9 | (unique, 0x100000e3, 8) | ? | — | 1497 | 1530 | 33 |
| pvVar9 | (unique, 0x10000108, 8) | ? | — | 1034 | 1508 | 474 |
| pvVar9 | (register, 0x40b0, 8) | ? | — | 196 | 1497 | 1301 |
| pvVar9 | (register, 0x40b0, 8) | ? | — | 365 | 1524 | 1159 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 599 | 1511 | 912 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 261 | 599 | 338 |
| uVar10 | (unique, 0x48000, 4) | ? | — | 152 | 1512 | 1360 |
| uVar10 | (unique, 0x50c00, 4) | ? | — | 237 | 599 | 362 |
| uVar10 | (unique, 0x10000120, 4) | ? | — | 1098 | 1512 | 414 |
| uVar10 | (unique, 0x10000124, 4) | ? | — | 1098 | 1513 | 415 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 218 | 1098 | 880 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 252 | 1101 | 849 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 173 | 1101 | 928 |
| uVar11 | (register, 0x40c0, 4) | ? | — | 1100 | 1101 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef RwUInt32 dword | 1 |
| stream | RwStream * | 1 |
| makeCubeMap | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_58 | void * | (register, 0x4000, 8) |
| pRVar6 | RwRaster * | (register, 0x4000, 8) |
| pRVar7 | RQTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100000de, 4) | 0x34681c | INT_ZEXT@0x34684c |
| uVar3 | (unique, 0x3c500, 4) | 0x346834 | COPY@0x346850 |
| local_68 | (unique, 0x100000eb, 1) | 0x34681c | MULTIEQUAL@0x3467b4, INT_NOTEQUAL@0x346848 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x3467b0 | MULTIEQUAL@0x3467b4 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x3467b4 | INDIRECT@0x34680c, MULTIEQUAL@0x346810, INT_ZEXT@0x3467c4, INDIRECT@0x3467e0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x346810 | MULTIEQUAL@0x34681c |
| f | (unique, 0x3b200, 4) | 0x3468a8 | MULTIEQUAL@0x3468b0 |
| f | (unique, 0x1000009a, 4) | 0x3468b0 | CALL@0x3468c8 |
| local_58 | (unique, 0x100000ec, 8) | 0x34681c | MULTIEQUAL@0x3467b4, INDIRECT@0x346868, MULTIEQUAL@0x34686c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3467b0 | MULTIEQUAL@0x3467b4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3467b4 | COPY@0x3467b4, INDIRECT@0x34680c, MULTIEQUAL@0x346810, INDIRECT@0x3467e0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x346810 | MULTIEQUAL@0x34681c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x34686c | INDIRECT@0x346870, CALL@0x346870 |
| flags | (unique, 0x3b200, 4) | 0x346764 | CALL@0x34676c |
| lVar8 | (register, 0x4040, 8) | 0x3468b0 | INT_EQUAL@0x3468b0 |
| w | (register, 0x40a8, 4) | 0x3467b4 | INT_MULT@0x346810, INT_EQUAL@0x346818, INT_RIGHT@0x346838, INT_LESS@0x346844 |
| pvVar9 | (unique, 0x100000e3, 8) | 0x34681c | CAST@0x34684c |
| pvVar9 | (register, 0x40b0, 8) | 0x3467cc | CALLIND@0x3467e0, MULTIEQUAL@0x34681c |
| pvVar9 | (register, 0x40b0, 8) | 0x3467b4 | CALLIND@0x34680c, CAST@0x3467c8, MULTIEQUAL@0x3467cc, MULTIEQUAL@0x34681c |
| uVar10 | (unique, 0x3c500, 4) | 0x346844 | COPY@0x346850 |
| uVar10 | (register, 0x40b8, 4) | 0x3467b4 | INT_MULT@0x346810, INT_EQUAL@0x346820, INT_RIGHT@0x34682c, INT_LESS@0x346834 |
| uVar11 | (register, 0x40c0, 4) | 0x3467b4 | CALLIND@0x34680c, INT_EQUAL@0x3467c0, CALLIND@0x3467e0, INT_ZEXT@0x3467e4, INT_ADD@0x34... |

### SSA Def-Use Graph

Nodes: 93 | Edges: 227

## Decompiler AST

Nodes: 449 | Edges: 448

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3466e4 | — |
| block_1 | BlockNode | B1 | 0x346720 | — |
| block_2 | BlockNode | B2 | 0x34674c | — |
| block_3 | BlockNode | B3 | 0x346764 | — |
| block_4 | BlockNode | B4 | 0x346764 | — |
| block_5 | BlockNode | B5 | 0x34689c | — |
| block_6 | BlockNode | B6 | 0x3468a8 | — |
| block_7 | BlockNode | B7 | 0x3468a8 | — |
| block_8 | BlockNode | B8 | 0x3467a8 | — |
| block_9 | BlockNode | B9 | 0x3468b0 | — |
| block_10 | BlockNode | B10 | 0x3468b4 | — |
| block_11 | BlockNode | B11 | 0x3467b0 | — |
| block_12 | BlockNode | B12 | 0x3467b4 | — |
| block_13 | BlockNode | B13 | 0x3467f4 | — |
| block_14 | BlockNode | B14 | 0x3467f8 | — |
| block_15 | BlockNode | B15 | 0x346810 | — |
| block_16 | BlockNode | B16 | 0x3467bc | — |
| block_17 | BlockNode | B17 | 0x3467c4 | — |
| block_18 | BlockNode | B18 | 0x3467cc | — |
| block_19 | BlockNode | B19 | 0x34681c | — |
| block_20 | BlockNode | B20 | 0x346820 | — |
| block_21 | BlockNode | B21 | 0x346828 | — |
| block_22 | BlockNode | B22 | 0x346834 | — |
| block_23 | BlockNode | B23 | 0x346834 | — |
| block_24 | BlockNode | B24 | 0x346844 | — |
| block_25 | BlockNode | B25 | 0x346844 | — |
| block_26 | BlockNode | B26 | 0x346854 | — |
| block_27 | BlockNode | B27 | 0x346858 | — |
| block_28 | BlockNode | B28 | 0x34686c | — |
| block_29 | BlockNode | B29 | 0x346878 | — |
| stmt_0 | StmtNode | assignment | 0x346708 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_2 | StmtNode | call | 0x346714 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x346714 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x32, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x346714 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x346714 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x346714 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x346714 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x346714 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x346714 | 8 |
| expr_17 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x346718 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x34671c | 10 |
| expr_21 | ExprNode | None (ram, 0x346878, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x346720 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_24 | StmtNode | call | 0x346728 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x346728 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x346728 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x346728 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x346728 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x346728 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x346728 | 18 |
| expr_37 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | call | 0x346740 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x346740 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x346740 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x346740 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x346740 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x346740 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x346740 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4000, 8), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x346740 | 26 |
| expr_53 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x346744 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x346748 | 28 |
| expr_57 | ExprNode | None (ram, 0x346878, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x34675c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x346764 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x346764 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x346764 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x8504, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x346764 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (const, 0x8604, 4) | — | — |
| stmt_68 | StmtNode | call | 0x34676c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x34676c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x34676c | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffff9e, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x34676c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x74, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34676c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34676c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34676c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34676c | 41 |
| expr_83 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34676c | 42 |
| expr_85 | ExprNode | (unique, 0x10000108, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x346780 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x346784 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x346788 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x346788 | 46 |
| expr_93 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x346788 | 47 |
| expr_95 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x346788 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000130, 8) | — | — |
| stmt_98 | StmtNode | store | 0x34678c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x34678c | 50 |
| expr_101 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34678c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34678c | 52 |
| expr_105 | ExprNode | (unique, 0x10000138, 8) (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x346794 | 53 |
| expr_107 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x19, 8) | — | — |
| stmt_108 | StmtNode | store | 0x346794 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x346794 | 55 |
| expr_111 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x346794 | 56 |
| expr_113 | ExprNode | (unique, 0x10000140, 8) (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x346794 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x346798 | 58 |
| expr_117 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x1a, 8) | — | — |
| stmt_118 | StmtNode | store | 0x346798 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x346798 | 60 |
| expr_121 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x346798 | 61 |
| expr_123 | ExprNode | (unique, 0x10000150, 8) (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x346798 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8) | — | — |
| stmt_126 | StmtNode | load | 0x34679c | 63 |
| expr_127 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x34679c | 64 |
| expr_129 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34679c | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34679c | 66 |
| expr_133 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3467a4 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x3467a4 | 68 |
| expr_137 | ExprNode | None (ram, 0x34689c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | load | 0x3467a8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3467b0 | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3467b0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x3467b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3467b0 | 73 |
| expr_147 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3467b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000118, 4) (unique, 0x47c00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3467b0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000120, 4) (unique, 0x48000, 4) | — | — |
| stmt_152 | StmtNode | load | 0x3467b4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000100, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3467b4 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000108, 8), (unique, 0x22800, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3467b4 | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000118, 4), (unique, 0x1000011c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3467b4 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000120, 4), (unique, 0x10000124, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3467b4 | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3467b4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (unique, 0x100... | — | — |
| stmt_164 | StmtNode | assignment | 0x3467b4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (unique, 0x100... | — | — |
| stmt_166 | StmtNode | assignment | 0x3467b4 | 83 |
| expr_167 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3467b4 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3467b4 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000100, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3467b4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000110, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3467b8 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x3467b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x3467f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3467c0 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3467c0 | 90 |
| expr_181 | ExprNode | None (ram, 0x3467cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3467c4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3467c8 | 92 |
| expr_185 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3467c8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (unique, 0x8800, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3467c8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000178, 8) (register, 0x40b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3467c8 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000180, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3467cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000188, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3467cc | 97 |
| expr_195 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3467cc | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3467d8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3467dc | 100 |
| expr_201 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3467dc | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3467dc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8) | — | — |
| stmt_206 | StmtNode | call | 0x3467e0 | 103 |
| expr_207 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 4), (re... | — | — |
| stmt_208 | StmtNode | assignment | 0x3467e0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xc4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3467e0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3467e0 | 106 |
| expr_213 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3467e4 | 107 |
| expr_215 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3467e4 | 108 |
| expr_217 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3467e4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (unique, 0xd800, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3467e4 | 110 |
| expr_221 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3467e4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000110, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3467e4 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3467f4 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3467f4 | 114 |
| expr_229 | ExprNode | None (ram, 0x346810, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | load | 0x3467f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000168, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3467f8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (unique, 0x10000168, 8) | — | — |
| stmt_234 | StmtNode | load | 0x346804 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x346808 | 118 |
| expr_237 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | load | 0x346808 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x346808 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8) | — | — |
| stmt_242 | StmtNode | call | 0x34680c | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 4), (re... | — | — |
| stmt_244 | StmtNode | assignment | 0x34680c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x16d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34680c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x34680c | 124 |
| expr_249 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x16d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x346810 | 125 |
| expr_251 | ExprNode | (unique, 0x55e00, 4) (register, 0x40a8, 4), (register, 0x40b8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x346810 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x346810 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x346810 | 128 |
| expr_257 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x346814 | 129 |
| expr_259 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x346818 | 130 |
| expr_261 | ExprNode | (unique, 0x100000e2, 1) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x34681c | 131 |
| expr_263 | ExprNode | None (ram, 0x346828, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x34681c | 132 |
| expr_265 | ExprNode | (unique, 0x100000de, 4) (unique, 0x4fd00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34681c | 133 |
| expr_267 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x34681c | 134 |
| expr_269 | ExprNode | (unique, 0x100000eb, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xfffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x34681c | 135 |
| expr_271 | ExprNode | (unique, 0x100000ec, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x34681c | 136 |
| expr_273 | ExprNode | (unique, 0x100000f4, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x346820 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x346824 | 138 |
| expr_277 | ExprNode | None (ram, 0x346854, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x34682c | 139 |
| expr_279 | ExprNode | (unique, 0x50c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x346834 | 140 |
| expr_281 | ExprNode | (unique, 0x3600, 1) (register, 0x40b8, 4), (const, 0x3, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x346834 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x346834 | 142 |
| expr_285 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x346834 | 143 |
| expr_287 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x346838 | 144 |
| expr_289 | ExprNode | (unique, 0x50c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x346840 | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x346844 | 146 |
| expr_293 | ExprNode | (unique, 0x3600, 1) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x346844 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x346844 | 148 |
| expr_297 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x346844 | 149 |
| expr_299 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x346848 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x100000eb, 1), (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x34684c | 151 |
| expr_303 | ExprNode | (unique, 0xab00, 8) (unique, 0x100000de, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34684c | 152 |
| expr_305 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (unique, 0xab00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x34684c | 153 |
| expr_307 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x34684c | 154 |
| expr_309 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x346850 | 155 |
| expr_311 | ExprNode | None (ram, 0x3467b4, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x346850 | 156 |
| expr_313 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x3c500, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x346850 | 157 |
| expr_315 | ExprNode | (unique, 0x10000124, 4) (unique, 0x3c500, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x346854 | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x346854 | 159 |
| expr_319 | ExprNode | None (ram, 0x34686c, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | load | 0x346858 | 160 |
| expr_321 | ExprNode | (unique, 0x100001b8, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x346858 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x346860 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x346864 | 163 |
| expr_327 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | load | 0x346864 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x346864 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_332 | StmtNode | call | 0x346868 | 166 |
| expr_333 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x346868 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100000ec, 8), (const, 0x128, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x346868 | 168 |
| expr_337 | ExprNode | (ram, 0x990108, 4) (unique, 0x100000f4, 4), (const, 0x128, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x34686c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100000ec, 8), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x34686c | 170 |
| expr_341 | ExprNode | (ram, 0x990108, 4) (unique, 0x100000f4, 4), (ram, 0x990108, 4) | — | — |
| stmt_342 | StmtNode | call | 0x346870 | 171 |
| expr_343 | ExprNode | None (ram, 0x32dd10, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x346870 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x12c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x346870 | 173 |
| expr_347 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x12c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x346878 | 174 |
| expr_349 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x34687c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x34687c | 176 |
| expr_353 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x34687c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | return | 0x346898 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x346898 | 179 |
| expr_359 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x346898 | 180 |
| expr_361 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_362 | StmtNode | return | 0x346898 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3468a0 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x3468a8 | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3468a8 | 184 |
| expr_369 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3468a8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3468a8 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | load | 0x3468ac | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3468b0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000099, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3468b0 | 189 |
| expr_379 | ExprNode | None (ram, 0x3467b0, 1), (unique, 0x10000099, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3468b0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x3b200, 4), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3468b0 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3468c4 | 192 |
| expr_385 | ExprNode | (unique, 0x4f00, 1) (const, 0x1, 1), (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_386 | StmtNode | call | 0x3468c8 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x319260, 8), (unique, 0x1000009a, 4), (unique, 0... | — | — |
| stmt_388 | StmtNode | assignment | 0x3468c8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x191, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3468c8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x191, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3468c8 | 196 |
| expr_393 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x191, 4) | — | — |
| stmt_394 | StmtNode | store | 0x3468cc | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000160, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3468cc | 198 |
| expr_397 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x193, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3468cc | 199 |
| expr_399 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3468d0 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3468d0 | 201 |
| expr_403 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3468dc | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3468dc | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | call | 0x3468e0 | 204 |
| expr_409 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x3468e0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x19e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3468e0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x19e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3468e0 | 207 |
| expr_415 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x19e, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x3468e4 | 208 |
| expr_417 | ExprNode | None (ram, 0x3467b0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x346708 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 1 | 0x346714 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x14, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x346714 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x32, 4) | inferred |
| 3 | 0x346714 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x32, 4) | inferred |
| 4 | 0x346714 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x32, 4) | inferred |
| 5 | 0x346714 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x32, 4) | inferred |
| 6 | 0x346714 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x32, 4) | inferred |
| 7 | 0x346714 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x32, 4) | inferred |
| 8 | 0x346714 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x32, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x32, 4) | inferred |
| 9 | 0x346718 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 10 | 0x34671c | if ((register, 0x108, 1)) goto (ram, 0x346878, 1) |  | (ram, 0x346878, 1), (register, 0x108, 1) | inferred |
| 11 | 0x346720 | (register, 0x40a8, 8) = int_zext((stack, 0xffffffffffffffa4, 4)) | (register, 0x40a8, 8) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 12 | 0x346728 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x346728 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x44, 4) | inferred |
| 14 | 0x346728 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x44, 4) | inferred |
| 15 | 0x346728 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x44, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x44, 4) | inferred |
| 16 | 0x346728 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x44, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x44, 4) | inferred |
| 17 | 0x346728 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x44, 4) | inferred |
| 18 | 0x346728 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x44, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x44, 4) | inferred |
| 19 | 0x346740 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffa4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 20 | 0x346740 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x4c, 4) | inferred |
| 21 | 0x346740 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x4c, 4) | inferred |
| 22 | 0x346740 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x4c, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x4c, 4) | inferred |
| 23 | 0x346740 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x4c, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x4c, 4) | inferred |
| 24 | 0x346740 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x4c, 4) | inferred |
| 25 | 0x346740 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4000, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4000, 8), (const, 0x4c, 4) | inferred |
| 26 | 0x346740 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x4c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x4c, 4) | inferred |
| 27 | 0x346744 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa4, 4), (register, 0x4000, 4) | inferred |
| 28 | 0x346748 | if ((register, 0x108, 1)) goto (ram, 0x346878, 1) |  | (ram, 0x346878, 1), (register, 0x108, 1) | inferred |
| 29 | 0x34675c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff9a, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x0, 1) | inferred |
| 30 | 0x346764 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x346764 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 32 | 0x346764 | (register, 0x4040, 4) = copy((const, 0x8504, 4)) | (register, 0x4040, 4) | (const, 0x8504, 4) | inferred |
| 33 | 0x346764 | (register, 0x4048, 4) = copy((const, 0x8604, 4)) | (register, 0x4048, 4) | (const, 0x8604, 4) | inferred |
| 34 | 0x34676c | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x20, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 35 | 0x34676c | (register, 0x4000, 4) = int_zext((stack, 0xffffffffffffff9c, 2)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff9c, 2) | inferred |
| 36 | 0x34676c | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffff9e, 2)) | (register, 0x4008, 4) | (stack, 0xffffffffffffff9e, 2) | inferred |
| 37 | 0x34676c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x74, 4) | inferred |
| 38 | 0x34676c | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x74, 4) | inferred |
| 39 | 0x34676c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x74, 4) | inferred |
| 40 | 0x34676c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | inferred |
| 41 | 0x34676c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x74, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x74, 4) | inferred |
| 42 | 0x34676c | (unique, 0x10000108, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000108, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 43 | 0x346780 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 44 | 0x346784 | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 45 | 0x346788 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x346788 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (register, 0x4040, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8) | exact |
| 47 | 0x346788 | (unique, 0x10000128, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000a6, 8) | inferred |
| 48 | 0x346788 | (unique, 0x24100, 8) = cast((unique, 0x10000130, 8)) | (unique, 0x24100, 8) | (unique, 0x10000130, 8) | inferred |
| 49 | 0x34678c | *((unique, 0x10000138, 8)) = (stack, 0xffffffffffffffa0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (stack, 0xfffffffffffff... | exact |
| 50 | 0x34678c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x89, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x89, 4) | inferred |
| 51 | 0x34678c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x34678c | (unique, 0x10000138, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000138, 8) | (unique, 0xbc00, 8) | inferred |
| 53 | 0x346794 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (const, 0x19, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x19, 8) | exact |
| 54 | 0x346794 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x346794 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x90, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x90, 4) | inferred |
| 56 | 0x346794 | (unique, 0x10000140, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000140, 8) | (unique, 0x24100, 8) | inferred |
| 57 | 0x346794 | (unique, 0xbc00, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8) | inferred |
| 58 | 0x346798 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x1a, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x1a, 8) | exact |
| 59 | 0x346798 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1) | exact |
| 60 | 0x346798 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x93, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x93, 4) | inferred |
| 61 | 0x346798 | (unique, 0x10000150, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000150, 8) | (unique, 0x24100, 8) | inferred |
| 62 | 0x346798 | (unique, 0xbc00, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8) | inferred |
| 63 | 0x34679c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x34679c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 65 | 0x34679c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x34679c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x3467a4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffa0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x0, 1) | inferred |
| 68 | 0x3467a4 | if ((unique, 0x31500, 1)) goto (ram, 0x34689c, 1) |  | (ram, 0x34689c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x3467a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 70 | 0x3467b0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x3467b0 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 72 | 0x3467b0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 73 | 0x3467b0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 74 | 0x3467b0 | (unique, 0x10000118, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000118, 4) | (unique, 0x47c00, 4) | inferred |
| 75 | 0x3467b0 | (unique, 0x10000120, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000120, 4) | (unique, 0x48000, 4) | inferred |
| 76 | 0x3467b4 | (unique, 0x10000100, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000100, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x3467b4 | (register, 0x40b0, 8) = phi((unique, 0x10000108, 8), (unique, 0x22800, 8)) | (register, 0x40b0, 8) | (unique, 0x10000108, 8), (unique, 0x22800, 8) | inferred |
| 78 | 0x3467b4 | (register, 0x40a8, 4) = phi((unique, 0x10000118, 4), (unique, 0x1000011c, 4)) | (register, 0x40a8, 4) | (unique, 0x10000118, 4), (unique, 0x1000011c, 4) | inferred |
| 79 | 0x3467b4 | (register, 0x40b8, 4) = phi((unique, 0x10000120, 4), (unique, 0x10000124, 4)) | (register, 0x40b8, 4) | (unique, 0x10000120, 4), (unique, 0x10000124, 4) | inferred |
| 80 | 0x3467b4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 81 | 0x3467b4 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (unique, 0x100000eb, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (unique, 0x100000eb, 1) | inferred |
| 82 | 0x3467b4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (unique, 0x100000ec, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (unique, 0x100000ec, 8) | inferred |
| 83 | 0x3467b4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (unique, 0x100000f4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (unique, 0x100000f4, 4) | inferred |
| 84 | 0x3467b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3467b4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000100, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000100, 8), (const, 0x0, 4) | inferred |
| 86 | 0x3467b4 | (unique, 0x10000110, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000110, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 87 | 0x3467b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x3467b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3467f4, 1) |  | (ram, 0x3467f4, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x3467c0 | (unique, 0x31300, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 90 | 0x3467c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3467cc, 1) |  | (ram, 0x3467cc, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x3467c4 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff98, 1) | inferred |
| 92 | 0x3467c8 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3467c8 | (unique, 0x10000180, 8) = (unique, 0x10000178, 8) + (unique, 0x8800, 8) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (unique, 0x8800, 8) | exact |
| 94 | 0x3467c8 | (unique, 0x10000178, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000178, 8) | (register, 0x40b0, 8) | inferred |
| 95 | 0x3467c8 | (unique, 0x24100, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x24100, 8) | (unique, 0x10000180, 8) | inferred |
| 96 | 0x3467cc | (unique, 0x10000188, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000188, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 97 | 0x3467cc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 98 | 0x3467cc | (register, 0x4000, 8) = cast((unique, 0x10000188, 8)) | (register, 0x4000, 8) | (unique, 0x10000188, 8) | inferred |
| 99 | 0x3467d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 100 | 0x3467dc | (unique, 0x10000190, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 101 | 0x3467dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3467dc | (unique, 0xc200, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8) | inferred |
| 103 | 0x3467e0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40c0, 4), (register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 4)... | inferred |
| 104 | 0x3467e0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xc4, 4) | inferred |
| 105 | 0x3467e0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc4, 4) | inferred |
| 106 | 0x3467e0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc4, 4) | inferred |
| 107 | 0x3467e4 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 108 | 0x3467e4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3467e4 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (unique, 0xd800, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (unique, 0xd800, 8) | exact |
| 110 | 0x3467e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x3467e4 | (unique, 0x10000198, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000110, 8) | inferred |
| 112 | 0x3467e4 | (unique, 0xe300, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a0, 8) | inferred |
| 113 | 0x3467f4 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 114 | 0x3467f4 | if ((unique, 0x31300, 1)) goto (ram, 0x346810, 1) |  | (ram, 0x346810, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x3467f8 | (unique, 0x10000168, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000168, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 116 | 0x3467f8 | (register, 0x4000, 8) = cast((unique, 0x10000168, 8)) | (register, 0x4000, 8) | (unique, 0x10000168, 8) | inferred |
| 117 | 0x346804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 118 | 0x346808 | (unique, 0x10000170, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000170, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 119 | 0x346808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x346808 | (unique, 0xc200, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8) | inferred |
| 121 | 0x34680c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40c0, 4), (register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 4)... | inferred |
| 122 | 0x34680c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x16d, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x16d, 4) | inferred |
| 123 | 0x34680c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4) | inferred |
| 124 | 0x34680c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x16d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x16d, 4) | inferred |
| 125 | 0x346810 | (unique, 0x55e00, 4) = int_mult((register, 0x40a8, 4), (register, 0x40b8, 4)) | (unique, 0x55e00, 4) | (register, 0x40a8, 4), (register, 0x40b8, 4) | inferred |
| 126 | 0x346810 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 127 | 0x346810 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 128 | 0x346810 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 129 | 0x346814 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 130 | 0x346818 | (unique, 0x100000e2, 1) = int_equal((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x100000e2, 1) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 131 | 0x34681c | if ((unique, 0x100000e2, 1)) goto (ram, 0x346828, 1) |  | (ram, 0x346828, 1), (unique, 0x100000e2, 1) | inferred |
| 132 | 0x34681c | (unique, 0x100000de, 4) = phi((unique, 0x4fd00, 4), (unique, 0x49a00, 4)) | (unique, 0x100000de, 4) | (unique, 0x4fd00, 4), (unique, 0x49a00, 4) | inferred |
| 133 | 0x34681c | (unique, 0x100000e3, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x100000e3, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 134 | 0x34681c | (unique, 0x100000eb, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (unique, 0x100000eb, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 135 | 0x34681c | (unique, 0x100000ec, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100000ec, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 136 | 0x34681c | (unique, 0x100000f4, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (unique, 0x100000f4, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 137 | 0x346820 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 138 | 0x346824 | if ((register, 0x108, 1)) goto (ram, 0x346854, 1) |  | (ram, 0x346854, 1), (register, 0x108, 1) | inferred |
| 139 | 0x34682c | (unique, 0x50c00, 4) = int_right((register, 0x40b8, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 140 | 0x346834 | (unique, 0x3600, 1) = int_less((register, 0x40b8, 4), (const, 0x3, 4)) | (unique, 0x3600, 1) | (register, 0x40b8, 4), (const, 0x3, 4) | inferred |
| 141 | 0x346834 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 142 | 0x346834 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 143 | 0x346834 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 144 | 0x346838 | (unique, 0x50c00, 4) = int_right((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 145 | 0x346840 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 146 | 0x346844 | (unique, 0x3600, 1) = int_less((register, 0x40a8, 4), (const, 0x3, 4)) | (unique, 0x3600, 1) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 147 | 0x346844 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 148 | 0x346844 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 149 | 0x346844 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 150 | 0x346848 | (register, 0x108, 1) = int_notequal((unique, 0x100000eb, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x100000eb, 1), (const, 0x1, 1) | inferred |
| 151 | 0x34684c | (unique, 0xab00, 8) = int_zext((unique, 0x100000de, 4)) | (unique, 0xab00, 8) | (unique, 0x100000de, 4) | inferred |
| 152 | 0x34684c | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (unique, 0xab00, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (unique, 0xab00, 8) | exact |
| 153 | 0x34684c | (unique, 0x100001a8, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000e3, 8) | inferred |
| 154 | 0x34684c | (unique, 0x22800, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x22800, 8) | (unique, 0x100001b0, 8) | inferred |
| 155 | 0x346850 | if ((register, 0x108, 1)) goto (ram, 0x3467b4, 1) |  | (ram, 0x3467b4, 1), (register, 0x108, 1) | inferred |
| 156 | 0x346850 | (unique, 0x1000011c, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000011c, 4) | (unique, 0x3c500, 4) | inferred |
| 157 | 0x346850 | (unique, 0x10000124, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000124, 4) | (unique, 0x3c500, 4) | inferred |
| 158 | 0x346854 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 159 | 0x346854 | if ((unique, 0x31300, 1)) goto (ram, 0x34686c, 1) |  | (ram, 0x34686c, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x346858 | (unique, 0x100001b8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b8, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 161 | 0x346858 | (register, 0x4000, 8) = cast((unique, 0x100001b8, 8)) | (register, 0x4000, 8) | (unique, 0x100001b8, 8) | inferred |
| 162 | 0x346860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 163 | 0x346864 | (unique, 0x100001c0, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 164 | 0x346864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x346864 | (unique, 0xc200, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8) | inferred |
| 166 | 0x346868 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x2, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 167 | 0x346868 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100000ec, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100000ec, 8), (const, 0x128, 4) | inferred |
| 168 | 0x346868 | (ram, 0x990108, 4) = indirect((unique, 0x100000f4, 4), (const, 0x128, 4)) | (ram, 0x990108, 4) | (unique, 0x100000f4, 4), (const, 0x128, 4) | inferred |
| 169 | 0x34686c | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x100000ec, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100000ec, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 170 | 0x34686c | (ram, 0x990108, 4) = phi((unique, 0x100000f4, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (unique, 0x100000f4, 4), (ram, 0x990108, 4) | inferred |
| 171 | 0x346870 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffffa8, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 172 | 0x346870 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12c, 4) | inferred |
| 173 | 0x346870 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x12c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x12c, 4) | inferred |
| 174 | 0x346878 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 175 | 0x34687c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x34687c | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 177 | 0x34687c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x346898 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x346898 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 180 | 0x346898 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 181 | 0x346898 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x3468a0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff9a, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x0, 1) | inferred |
| 183 | 0x3468a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 184 | 0x3468a8 | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 185 | 0x3468a8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 186 | 0x3468a8 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 187 | 0x3468ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 188 | 0x3468b0 | (unique, 0x10000099, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3468b0 | if ((unique, 0x10000099, 1)) goto (ram, 0x3467b0, 1) |  | (ram, 0x3467b0, 1), (unique, 0x10000099, 1) | inferred |
| 190 | 0x3468b0 | (unique, 0x1000009a, 4) = phi((unique, 0x3b200, 4), (register, 0x4000, 4)) | (unique, 0x1000009a, 4) | (unique, 0x3b200, 4), (register, 0x4000, 4) | inferred |
| 191 | 0x3468b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 192 | 0x3468c4 | (unique, 0x4f00, 1) = int_less((const, 0x1, 1), (stack, 0xffffffffffffff98, 1)) | (unique, 0x4f00, 1) | (const, 0x1, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 193 | 0x3468c8 | (register, 0x4000, 8) = (ram, 0x319260, 8)((unique, 0x1000009a, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x4f00, 1)) | (register, 0x4000, 8) | (ram, 0x319260, 8), (unique, 0x1000009a, 4), (unique, 0x47c00, 4), ... | inferred |
| 194 | 0x3468c8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x191, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x191, 4) | inferred |
| 195 | 0x3468c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x191, 4) | inferred |
| 196 | 0x3468c8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x191, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x191, 4) | inferred |
| 197 | 0x3468cc | *((unique, 0x24100, 8)) = (unique, 0x10000160, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000160, 8) | exact |
| 198 | 0x3468cc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x193, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x193, 4) | inferred |
| 199 | 0x3468cc | (unique, 0x10000160, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x3468d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 201 | 0x3468d0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x3468dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x3468dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3468e0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 205 | 0x3468e0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x19e, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x19e, 4) | inferred |
| 206 | 0x3468e0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x19e, 4) | inferred |
| 207 | 0x3468e0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x19e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x19e, 4) | inferred |
| 208 | 0x3468e4 | branch((ram, 0x3467b0, 1)) |  | (ram, 0x3467b0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3466e4\n0x34671c"]
    BB1["Block 1\n0x346720\n0x346748"]
    BB2["Block 2\n0x34674c\n0x346764"]
    BB3["Block 3\n0x346764\n0x346764"]
    BB4["Block 4\n0x346764\n0x3467a4"]
    BB5["Block 5\n0x34689c\n0x3468a8"]
    BB6["Block 6\n0x3468a8\n0x3468a8"]
    BB7["Block 7\n0x3468a8\n0x3468b0"]
    BB8["Block 8\n0x3467a8\n0x3467ac"]
    BB9["Block 9\n0x3468b0\n0x3468b0"]
    BB10["Block 10\n0x3468b4\n0x3468e4"]
    BB11["Block 11\n0x3467b0\n0x3467b0"]
    BB12["Block 12\n0x3467b4\n0x3467b8"]
    BB13["Block 13\n0x3467f4\n0x3467f4"]
    BB14["Block 14\n0x3467f8\n0x34680c"]
    BB15["Block 15\n0x346810\n0x34681c"]
    BB16["Block 16\n0x3467bc\n0x3467c0"]
    BB17["Block 17\n0x3467c4\n0x3467c8"]
    BB18["Block 18\n0x3467cc\n0x3467ec"]
    BB19["Block 19\n0x34681c\n0x34681c"]
    BB20["Block 20\n0x346820\n0x346824"]
    BB21["Block 21\n0x346828\n0x346834"]
    BB22["Block 22\n0x346834\n0x346834"]
    BB23["Block 23\n0x346834\n0x346844"]
    BB24["Block 24\n0x346844\n0x346844"]
    BB25["Block 25\n0x346844\n0x346850"]
    BB26["Block 26\n0x346854\n0x346854"]
    BB27["Block 27\n0x346858\n0x346868"]
    BB28["Block 28\n0x34686c\n0x346898"]
    BB29["Block 29\n0x346878\n0x346898"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB12
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3466e4 | 0x34671c | 0 | 2 |
| 1 | 0x346720 | 0x346748 | 1 | 2 |
| 2 | 0x34674c | 0x346764 | 1 | 2 |
| 3 | 0x346764 | 0x346764 | 1 | 1 |
| 4 | 0x346764 | 0x3467a4 | 2 | 2 |
| 5 | 0x34689c | 0x3468a8 | 1 | 2 |
| 6 | 0x3468a8 | 0x3468a8 | 1 | 1 |
| 7 | 0x3468a8 | 0x3468b0 | 2 | 1 |
| 8 | 0x3467a8 | 0x3467ac | 1 | 1 |
| 9 | 0x3468b0 | 0x3468b0 | 2 | 2 |
| 10 | 0x3468b4 | 0x3468e4 | 1 | 1 |
| 11 | 0x3467b0 | 0x3467b0 | 2 | 1 |
| 12 | 0x3467b4 | 0x3467b8 | 2 | 2 |
| 13 | 0x3467f4 | 0x3467f4 | 1 | 2 |
| 14 | 0x3467f8 | 0x34680c | 1 | 1 |
| 15 | 0x346810 | 0x34681c | 2 | 1 |
| 16 | 0x3467bc | 0x3467c0 | 1 | 2 |
| 17 | 0x3467c4 | 0x3467c8 | 1 | 1 |
| 18 | 0x3467cc | 0x3467ec | 2 | 1 |
| 19 | 0x34681c | 0x34681c | 2 | 2 |
| 20 | 0x346820 | 0x346824 | 1 | 2 |
| 21 | 0x346828 | 0x346834 | 2 | 2 |
| 22 | 0x346834 | 0x346834 | 1 | 1 |
| 23 | 0x346834 | 0x346844 | 2 | 2 |
| 24 | 0x346844 | 0x346844 | 1 | 1 |
| 25 | 0x346844 | 0x346850 | 2 | 2 |
| 26 | 0x346854 | 0x346854 | 2 | 2 |
| 27 | 0x346858 | 0x346868 | 1 | 1 |
| 28 | 0x34686c | 0x346898 | 2 | 0 |
| 29 | 0x346878 | 0x346898 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3466e4\n0x34671f"]
    BB1["Block 1\n0x346720\n0x34674b"]
    BB2["Block 2\n0x34674c\n0x3467a7"]
    BB3["Block 3\n0x3467a8\n0x3467af"]
    BB4["Block 4\n0x3467b0\n0x3467b3"]
    BB5["Block 5\n0x3467b4\n0x3467bb"]
    BB6["Block 6\n0x3467bc\n0x3467c3"]
    BB7["Block 7\n0x3467c4\n0x3467cb"]
    BB8["Block 8\n0x3467cc\n0x3467ef"]
    BB9["Block 9\n0x3467f0\n0x3467f3"]
    BB10["Block 10\n0x3467f4\n0x3467f7"]
    BB11["Block 11\n0x3467f8\n0x34680f"]
    BB12["Block 12\n0x346810\n0x34681f"]
    BB13["Block 13\n0x346820\n0x346827"]
    BB14["Block 14\n0x346828\n0x346853"]
    BB15["Block 15\n0x346854\n0x346857"]
    BB16["Block 16\n0x346858\n0x34686b"]
    BB17["Block 17\n0x34686c\n0x346877"]
    BB18["Block 18\n0x346878\n0x34687b"]
    BB19["Block 19\n0x34687c\n0x34689b"]
    BB20["Block 20\n0x34689c\n0x3468b3"]
    BB21["Block 21\n0x3468b4\n0x3468e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3466e4 | 0x34671f | 15 |
| 1 | 0x346720 | 0x34674b | 11 |
| 2 | 0x34674c | 0x3467a7 | 23 |
| 3 | 0x3467a8 | 0x3467af | 2 |
| 4 | 0x3467b0 | 0x3467b3 | 1 |
| 5 | 0x3467b4 | 0x3467bb | 2 |
| 6 | 0x3467bc | 0x3467c3 | 2 |
| 7 | 0x3467c4 | 0x3467cb | 2 |
| 8 | 0x3467cc | 0x3467ef | 9 |
| 9 | 0x3467f0 | 0x3467f3 | 1 |
| 10 | 0x3467f4 | 0x3467f7 | 1 |
| 11 | 0x3467f8 | 0x34680f | 6 |
| 12 | 0x346810 | 0x34681f | 4 |
| 13 | 0x346820 | 0x346827 | 2 |
| 14 | 0x346828 | 0x346853 | 11 |
| 15 | 0x346854 | 0x346857 | 1 |
| 16 | 0x346858 | 0x34686b | 5 |
| 17 | 0x34686c | 0x346877 | 3 |
| 18 | 0x346878 | 0x34687b | 1 |
| 19 | 0x34687c | 0x34689b | 8 |
| 20 | 0x34689c | 0x3468b3 | 6 |
| 21 | 0x3468b4 | 0x3468e7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 8 |
| 9 | 10 |
| 9 | 11 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 12 | 19 |
| 19 | 20 |
| 19 | 21 |
| 26 | 27 |
| 26 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef RwUInt32 dword |
| parameter | stream | RwStream * |
| parameter | makeCubeMap | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319260, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ReadTextureDataRaster["ReadTextureDataRaster"]
    ReadTextureDataRaster_caller["ReadTextureDataRaster"]
    ReadTextureDataRaster_caller --> ReadTextureDataRaster
    RwStreamRead_callee["RwStreamRead"]
    ReadTextureDataRaster -->|"call"| RwStreamRead_callee
    malloc_callee["malloc"]
    ReadTextureDataRaster -->|"call"| malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    ReadTextureDataRaster -->|"call"| RwStreamRead_callee
    RwRasterCreate_callee["RwRasterCreate"]
    ReadTextureDataRaster -->|"call"| RwRasterCreate_callee
    None_callee[""]
    ReadTextureDataRaster --->|"indirect"| None_callee
    None_callee[""]
    ReadTextureDataRaster --->|"indirect"| None_callee
    None_callee[""]
    ReadTextureDataRaster --->|"indirect"| None_callee
    free_callee["free"]
    ReadTextureDataRaster -->|"call"| free_callee
    Create_callee["Create"]
    ReadTextureDataRaster -->|"call"| Create_callee
    None_callee[""]
    ReadTextureDataRaster --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadTextureDataRaster` | `—` | `0x32d6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x346714` | No | Yes | RwStreamRead |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x346728` | No | Yes | malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x346740` | No | Yes | RwStreamRead |
| `RwRasterCreate` | `—` | `0x31a980` | `0x34676c` | No | Yes | RwRasterCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3467e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34680c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x346868` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x346870` | No | Yes | free |
| `Create` | `RQTexture` | `0x319260` | `0x3468c8` | No | Yes | Create |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3468e0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c10` | — | — | DATA | No | Yes |
| `0x32d6cc` | ReadTextureDataRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x867198` | — | — | INDIRECTION | No | Yes |
| `0x888fa8` | — | — | DATA | No | Yes |
