# Function: `LoadPlatecharsetDat`

> **Qualified Name:** `CCustomCarPlateMgr::LoadPlatecharsetDat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8d58` |
| **Signature** | `bool8 LoadPlatecharsetDat(char * pFilename, uint8 * pDstPal, int32 maxNumPalettes, int32 maxNumPalColors)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x7c8d58` .. `0x7c8ecb` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:797
DWARF DIE: 1219f75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8d58
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: bool8 LoadPlatecharsetDat(char * pFilename, uint8 * pDstPal, int32 maxNumPalettes, int32 maxNumPalColors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: char[4] | char[4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 */

/* CustomCarPlateMgr.cpp:797
   DWARF DIE: 1219f75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CCustomCarPlateMgr::LoadPlatecharsetDat
                (char *pFilename,uint8 *pDstPal,int32 maxNumPalettes,int32 maxNumPalColors)

{
  int iVar1;
  uint uVar2;
  u_native fid;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_w26;
  uint unaff_w27;
  uint unaff_w28;
  char local_64 [4];
  
                    /* Unresolved local var: u_native fid@[???]
                       Unresolved local var: int32 lineCount@[???]
                       Unresolved local var: uint32 tokenCount@[???]
                       Unresolved local var: uint32 pDestPalCount@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: uint32 maxDestPalCount@[???]
                       Unresolved local var: uint32 * pDestPal@[???] */
  CFileMgr::SetDir("DATA");
  fid = CFileMgr::OpenFile(pFilename,"r");
  CFileMgr::SetDir("");
  uVar5 = 0;
  while( true ) {
    do {
      pcVar3 = CFileLoader::LoadLine(fid);
      if ((pcVar3 == (char *)0x0) || (iVar1 = strcmp(pcVar3,";the end"), iVar1 == 0)) {
        CFileMgr::CloseFile(fid);
        return '\x01';
      }
    } while (*pcVar3 == ';');
    local_64[2] = 0;
    local_64[0] = ' ';
    local_64[1] = '\t';
    pcVar3 = strtok(pcVar3,local_64);
    uVar4 = 0;
    do {
      if (uVar4 == 2) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint16 b@[???] */
        uVar2 = atoi(pcVar3);
        unaff_w26 = uVar2 & 0xffff;
        if (0xfe < unaff_w26) {
          unaff_w26 = 0xff;
        }
      }
      else if (uVar4 == 1) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: uint16 g@[???] */
        uVar2 = atoi(pcVar3);
        unaff_w27 = uVar2 & 0xffff;
        if (0xfe < unaff_w27) {
          unaff_w27 = 0xff;
        }
      }
      else if (uVar4 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint16 r@[???] */
        uVar2 = atoi(pcVar3);
        unaff_w28 = uVar2 & 0xffff;
        if (0xfe < unaff_w28) {
          unaff_w28 = 0xff;
        }
      }
      pcVar3 = strtok((char *)0x0,local_64);
      uVar4 = uVar4 + 1;
    } while (pcVar3 != (char *)0x0);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[3] seps@[DW_OP_breg31(sp): +12]
                       Unresolved local var: char * token@[???]
                       Unresolved local var: uint32 elem@[???]
                       Unresolved local var: RwRGBA rgba@[???] */
    if (uVar4 < 3) break;
    *(uint *)(pDstPal + (ulong)uVar5 * 4) =
         (unaff_w27 & 0xff) << 8 | (unaff_w26 & 0xff) << 0x10 | unaff_w28 & 0xff | 0x80000000;
    uVar5 = uVar5 + 1;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8d88` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 1 | `0x7c8d88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c8d88` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c8d88` | **COPY** | `(unique, 0x100000bb, 8)` | `(const, 0x859e18, 8)` | Direct copy/assignment of a value |
| 4 | `0x7c8d98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 5 | `0x7c8d98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c8d98` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c8d98` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 8 | `0x7c8da8` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 9 | `0x7c8da8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c8da8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c8da8` | **COPY** | `(unique, 0x100000ab, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 12 | `0x7c8db0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7c8dc0` | **BRANCH** | `` | `(ram, 0x7c8df0, 1)` | Unconditional jump to target address |
| 14 | `0x7c8dc0` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7c8dc4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 16 | `0x7c8dc8` | **CBRANCH** | `` | `(ram, 0x7c8ec4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7c8dcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xff, 4)` | Bitwise AND |
| 18 | `0x7c8dd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d0, 4), (const, 0xff, 4)` | Bitwise AND |
| 19 | `0x7c8dd4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Left bit shift |
| 20 | `0x7c8dd8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Left bit shift |
| 21 | `0x7c8dd8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 22 | `0x7c8ddc` | **INT_AND** | `(unique, 0x2a400, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Bitwise AND |
| 23 | `0x7c8ddc` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x28400, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 24 | `0x7c8de0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x2a700, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 25 | `0x7c8de4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x7c8de8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7c8de8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 28 | `0x7c8de8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7c8de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 30 | `0x7c8de8` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 31 | `0x7c8dec` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 32 | `0x7c8df0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4), (unique, 0x100000db...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7c8df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c8df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c8df0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c8df0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7c8df0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7c8df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x7c8df4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c8df4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c8dfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x7c8dfc` | **CBRANCH** | `` | `(ram, 0x7c8e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7c8e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 44 | `0x7c8e08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c8e08` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c8e08` | **COPY** | `(unique, 0x100000b3, 8)` | `(const, 0x859aef, 8)` | Direct copy/assignment of a value |
| 47 | `0x7c8e0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x7c8e0c` | **CBRANCH** | `` | `(ram, 0x7c8e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7c8e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 50 | `0x7c8e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| 51 | `0x7c8e18` | **CBRANCH** | `` | `(ram, 0x7c8df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7c8e18` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 53 | `0x7c8e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c8e24` | **COPY** | `(stack, 0xffffffffffffff9e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x7c8e28` | **PIECE** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9c, 1)` | Concatenate two values into a larger one |
| 56 | `0x7c8e28` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 57 | `0x7c8e28` | **COPY** | `(stack, 0xffffffffffffff9d, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 58 | `0x7c8e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x7c8e2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c8e2c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c8e30` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7c8e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 63 | `0x7c8e34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c8e34` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c8e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c8e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c8e34` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7c8e34` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7c8e34` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7c8e38` | **CBRANCH** | `` | `(ram, 0x7c8e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7c8e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 72 | `0x7c8e40` | **CBRANCH** | `` | `(ram, 0x7c8e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7c8e44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x7c8e44` | **CBRANCH** | `` | `(ram, 0x7c8e80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7c8e48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x7c8e48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c8e48` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c8e4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 79 | `0x7c8e50` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 80 | `0x7c8e54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7c8e54` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 82 | `0x7c8e5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x7c8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c8e60` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 86 | `0x7c8e64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 87 | `0x7c8e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7c8e68` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 89 | `0x7c8e70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x7c8e70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c8e70` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c8e74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 93 | `0x7c8e78` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 94 | `0x7c8e7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7c8e7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 96 | `0x7c8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7c8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7c8e80` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7c8e80` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x24300, 4), (unique, 0x3b200, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7c8e80` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7c8e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7c8e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x23700, 8)` | Direct function call |
| 103 | `0x7c8e88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c8e88` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c8e8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x7c8e90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x7c8e90` | **CBRANCH** | `` | `(ram, 0x7c8e34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7c8e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7c8e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7c8e9c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x7c8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c8ec0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x7c8ec0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x7c8ec0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x7c8ec0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 843 | 843 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 843 | 844 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 844 | 845 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 845 | 857 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 846 | 857 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 846 | 858 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 847 | 858 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 849 | 1092 | 243 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 849 | 855 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 850 | 855 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 852 | 854 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 850 | 854 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 851 | 854 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 853 | 854 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 853 | 857 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 848 | 858 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 848 | 848 | 0 |
| maxNumPalettes | (register, 0x4010, 4) | ? | — | — | — | — |
| pDstPal | (register, 0x4008, 8) | ? | — | 258 | 258 | 0 |
| maxNumPalColors | (register, 0x4018, 4) | ? | — | — | — | — |
| unaff_w28 | (unique, 0x24300, 4) | ? | — | 164 | 1075 | 911 |
| unaff_w28 | (unique, 0x3b200, 4) | ? | — | 179 | 1075 | 896 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1076 | 1078 | 2 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1076 | 1076 | 0 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 240 | 1078 | 838 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 1075 | 1078 | 3 |
| unaff_w27 | (unique, 0x24300, 4) | ? | — | 311 | 1067 | 756 |
| unaff_w27 | (unique, 0x3b200, 4) | ? | — | 326 | 1067 | 741 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 1068 | 1070 | 2 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 1068 | 1068 | 0 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 214 | 1070 | 856 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 1067 | 1070 | 3 |
| unaff_w26 | (unique, 0x24300, 4) | ? | — | 330 | 1071 | 741 |
| unaff_w26 | (unique, 0x3b200, 4) | ? | — | 345 | 1071 | 726 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 1072 | 1074 | 2 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 1072 | 1072 | 0 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 216 | 1074 | 858 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 1071 | 1074 | 3 |
| uVar5 | (unique, 0x100000d3, 4) | ? | — | 803 | 1095 | 292 |
| uVar5 | (unique, 0x100000d7, 4) | ? | — | 803 | 1096 | 293 |
| uVar5 | (unique, 0x100000db, 4) | ? | — | 803 | 1097 | 294 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 250 | 1096 | 846 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 195 | 822 | 627 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 143 | 822 | 679 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 821 | 822 | 1 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 95 | 135 | 40 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 163 | 649 | 486 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 135 | 649 | 514 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 191 | 649 | 458 |
| fid | (register, 0x4000, 8) | ? | — | 66 | 350 | 284 |
| uVar2 | (register, 0x4000, 4) | ? | — | 329 | 330 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 310 | 311 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 163 | 164 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxNumPalettes | typedef int32 sdword | 1 |
| pDstPal | uint8 * | 1 |
| maxNumPalColors | typedef int32 sdword | 1 |
| pFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x7c8df0 | INDIRECT@0x7c8df4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x7c8e34 | INDIRECT@0x7c8e5c, INDIRECT@0x7c8e70, INDIRECT@0x7c8e48, MULTIEQUAL@0x7c8e80 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x7c8e80 | INDIRECT@0x7c8e88 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x7c8e98 | INDIRECT@0x7c8e9c |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c8df0 | MULTIEQUAL@0x7c8df0, MULTIEQUAL@0x7c8e34 |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c8e80 | MULTIEQUAL@0x7c8df0, MULTIEQUAL@0x7c8e34, INT_AND@0x7c8ddc |
| unaff_w28 | (register, 0x40e0, 4) | 0x7c8e34 | MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MUL... |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c8df0 | MULTIEQUAL@0x7c8df0, MULTIEQUAL@0x7c8e34 |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c8e80 | MULTIEQUAL@0x7c8df0, MULTIEQUAL@0x7c8e34, INT_AND@0x7c8dcc |
| unaff_w27 | (register, 0x40d8, 4) | 0x7c8e34 | MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MUL... |
| unaff_w26 | (register, 0x40d0, 4) | 0x7c8df0 | MULTIEQUAL@0x7c8df0, MULTIEQUAL@0x7c8e34 |
| unaff_w26 | (register, 0x40d0, 4) | 0x7c8e80 | MULTIEQUAL@0x7c8df0, MULTIEQUAL@0x7c8e34, INT_AND@0x7c8dd0 |
| unaff_w26 | (register, 0x40d0, 4) | 0x7c8e34 | MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MULTIEQUAL@0x7c8e80, MUL... |
| uVar5 | (register, 0x40c0, 4) | 0x7c8df0 | COPY@0x7c8e18, INT_ADD@0x7c8de4, INT_ZEXT@0x7c8de8 |
| uVar4 | (register, 0x40b0, 4) | 0x7c8e34 | INT_EQUAL@0x7c8e34, INT_EQUAL@0x7c8e3c, INT_EQUAL@0x7c8e44, INT_ADD@0x7c8e8c |
| pcVar3 | (register, 0x4000, 8) | 0x7c8e34 | CALL@0x7c8e5c, CALL@0x7c8e70, CALL@0x7c8e48 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 145

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8d58 | — |
| block_1 | BlockNode | B1 | 0x7c8df0 | — |
| block_2 | BlockNode | B2 | 0x7c8e00 | — |
| block_3 | BlockNode | B3 | 0x7c8e98 | — |
| block_4 | BlockNode | B4 | 0x7c8e10 | — |
| block_5 | BlockNode | B5 | 0x7c8e1c | — |
| block_6 | BlockNode | B6 | 0x7c8e34 | — |
| block_7 | BlockNode | B7 | 0x7c8e5c | — |
| block_8 | BlockNode | B8 | 0x7c8e68 | — |
| block_9 | BlockNode | B9 | 0x7c8e3c | — |
| block_10 | BlockNode | B10 | 0x7c8e70 | — |
| block_11 | BlockNode | B11 | 0x7c8e7c | — |
| block_12 | BlockNode | B12 | 0x7c8e44 | — |
| block_13 | BlockNode | B13 | 0x7c8e48 | — |
| block_14 | BlockNode | B14 | 0x7c8e54 | — |
| block_15 | BlockNode | B15 | 0x7c8e80 | — |
| block_16 | BlockNode | B16 | 0x7c8dc4 | — |
| block_17 | BlockNode | B17 | 0x7c8ea4 | — |
| block_18 | BlockNode | B18 | 0x7c8dcc | — |
| stmt_0 | StmtNode | call | 0x7c8d88 | 0 |
| expr_1 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c8d88 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x37, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c8d88 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x37, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8d88 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bb, 8) (const, 0x859e18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7c8d98 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x7c8d98 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c8d98 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c8d98 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a3, 8) (const, 0x845fd1, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7c8da8 | 8 |
| expr_17 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8da8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c8da8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c8da8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ab, 8) (const, 0x856ffd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c8db0 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7c8dc0 | 13 |
| expr_27 | ExprNode | None (ram, 0x7c8df0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c8dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d3, 4) (register, 0x40c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c8dc4 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7c8dc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7c8ec4, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c8dcc | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c8dd0 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x40d0, 4), (const, 0xff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c8dd4 | 19 |
| expr_39 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c8dd8 | 20 |
| expr_41 | ExprNode | (unique, 0x28200, 4) (unique, 0x24300, 4), (const, 0x10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c8dd8 | 21 |
| expr_43 | ExprNode | (unique, 0x28400, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c8ddc | 22 |
| expr_45 | ExprNode | (unique, 0x2a400, 4) (register, 0x40e0, 4), (const, 0xff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c8ddc | 23 |
| expr_47 | ExprNode | (unique, 0x2a700, 4) (unique, 0x28400, 4), (unique, 0x2a400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c8de0 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 4) (unique, 0x2a700, 4), (const, 0x80000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c8de4 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c8de8 | 26 |
| expr_53 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c8de8 | 27 |
| expr_55 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c8de8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7c8de8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (unique, 0x59b00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c8de8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000df, 8) (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c8dec | 31 |
| expr_63 | ExprNode | (unique, 0x100000db, 4) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c8df0 | 32 |
| expr_65 | ExprNode | (register, 0x40c0, 4) (unique, 0x100000d3, 4), (unique, 0x100000d7, 4), (uniq... | — | — |
| stmt_66 | StmtNode | assignment | 0x7c8df0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7c8df0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x7c8df0 | 35 |
| expr_71 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x7c8df0 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x7c8df0 | 37 |
| expr_75 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4), (register... | — | — |
| stmt_76 | StmtNode | call | 0x7c8df4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c8df4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c8df4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c8dfc | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7c8dfc | 42 |
| expr_85 | ExprNode | None (ram, 0x7c8e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x7c8e08 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x7c8e08 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x66, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c8e08 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x66, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c8e08 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b3, 8) (const, 0x859aef, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c8e0c | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7c8e0c | 48 |
| expr_97 | ExprNode | None (ram, 0x7c8e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7c8e10 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c8e14 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3b, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7c8e18 | 51 |
| expr_103 | ExprNode | None (ram, 0x7c8df0, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c8e18 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d7, 4) (register, 0x40c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c8e1c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c8e24 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff9e, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c8e28 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9d, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7c8e28 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff9c, 1) (const, 0x20, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c8e28 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff9d, 1) (const, 0x9, 1) | — | — |
| stmt_116 | StmtNode | call | 0x7c8e2c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_118 | StmtNode | assignment | 0x7c8e2c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c8e2c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c8e30 | 61 |
| expr_123 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c8e34 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c8e34 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c8e34 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c8e34 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x7c8e34 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x7c8e34 | 67 |
| expr_135 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c8e34 | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c8e34 | 69 |
| expr_139 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7c8e38 | 70 |
| expr_141 | ExprNode | None (ram, 0x7c8e5c, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c8e3c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7c8e40 | 72 |
| expr_145 | ExprNode | None (ram, 0x7c8e70, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c8e44 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7c8e44 | 74 |
| expr_149 | ExprNode | None (ram, 0x7c8e80, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | call | 0x7c8e48 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c8e48 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c8e48 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0xa3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c8e4c | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c8e50 | 79 |
| expr_159 | ExprNode | (register, 0x105, 1) (const, 0xfe, 4), (unique, 0x24300, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7c8e54 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c8e54 | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7c8e5c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c8e5c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x149, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c8e5c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x149, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c8e60 | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c8e64 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (const, 0xfe, 4), (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7c8e68 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c8e68 | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_178 | StmtNode | call | 0x7c8e70 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c8e70 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x136, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c8e70 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x136, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c8e74 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c8e78 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (const, 0xfe, 4), (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7c8e7c | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c8e7c | 95 |
| expr_191 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c8e80 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x7c8e80 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x7c8e80 | 98 |
| expr_197 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x7c8e80 | 99 |
| expr_199 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x24300, 4), (unique, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x7c8e80 | 100 |
| expr_201 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x7c8e80 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_204 | StmtNode | call | 0x7c8e88 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c8e88 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0xbf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c8e88 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0xbf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c8e8c | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c8e90 | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x7c8e90 | 107 |
| expr_215 | ExprNode | None (ram, 0x7c8e34, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c8e98 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c8e98 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | call | 0x7c8e9c | 110 |
| expr_221 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c8e9c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x15e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c8e9c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff9e, 1) (stack, 0xffffffffffffff9e, 1), (const, 0x15e, 4) | — | — |
| stmt_226 | StmtNode | return | 0x7c8ec0 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c8ec0 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c8ec0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | return | 0x7c8ec0 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8d88 | (ram, 0x319540, 8)((unique, 0x100000bb, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000bb, 8) | inferred |
| 1 | 0x7c8d88 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x37, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x37, 4) | inferred |
| 2 | 0x7c8d88 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x37, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x37, 4) | inferred |
| 3 | 0x7c8d88 | (unique, 0x100000bb, 8) = copy((const, 0x859e18, 8)) | (unique, 0x100000bb, 8) | (const, 0x859e18, 8) | inferred |
| 4 | 0x7c8d98 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x100000a3, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8) | inferred |
| 5 | 0x7c8d98 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x42, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x42, 4) | inferred |
| 6 | 0x7c8d98 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x42, 4) | inferred |
| 7 | 0x7c8d98 | (unique, 0x100000a3, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000a3, 8) | (const, 0x845fd1, 8) | inferred |
| 8 | 0x7c8da8 | (ram, 0x319540, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000ab, 8) | inferred |
| 9 | 0x7c8da8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x4d, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x4d, 4) | inferred |
| 10 | 0x7c8da8 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x4d, 4) | inferred |
| 11 | 0x7c8da8 | (unique, 0x100000ab, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000ab, 8) | (const, 0x856ffd, 8) | inferred |
| 12 | 0x7c8db0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7c8dc0 | branch((ram, 0x7c8df0, 1)) |  | (ram, 0x7c8df0, 1) | inferred |
| 14 | 0x7c8dc0 | (unique, 0x100000d3, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100000d3, 4) | (register, 0x40c0, 4) | inferred |
| 15 | 0x7c8dc4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x7c8dc8 | if ((register, 0x105, 1)) goto (ram, 0x7c8ec4, 1) |  | (ram, 0x7c8ec4, 1), (register, 0x105, 1) | inferred |
| 17 | 0x7c8dcc | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xff, 4) | inferred |
| 18 | 0x7c8dd0 | (unique, 0x24300, 4) = int_and((register, 0x40d0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40d0, 4), (const, 0xff, 4) | inferred |
| 19 | 0x7c8dd4 | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 20 | 0x7c8dd8 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x10, 4) | inferred |
| 21 | 0x7c8dd8 | (unique, 0x28400, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 22 | 0x7c8ddc | (unique, 0x2a400, 4) = int_and((register, 0x40e0, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (register, 0x40e0, 4), (const, 0xff, 4) | inferred |
| 23 | 0x7c8ddc | (unique, 0x2a700, 4) = int_or((unique, 0x28400, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x28400, 4), (unique, 0x2a400, 4) | inferred |
| 24 | 0x7c8de0 | (unique, 0x59b00, 4) = int_or((unique, 0x2a700, 4), (const, 0x80000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x2a700, 4), (const, 0x80000000, 4) | inferred |
| 25 | 0x7c8de4 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 26 | 0x7c8de8 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 27 | 0x7c8de8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7c8de8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 29 | 0x7c8de8 | *((unique, 0x100000df, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (unique, 0x59b00, 4) | exact |
| 30 | 0x7c8de8 | (unique, 0x100000df, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000df, 8) | (unique, 0xe300, 8) | inferred |
| 31 | 0x7c8dec | (unique, 0x100000db, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000db, 4) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x7c8df0 | (register, 0x40c0, 4) = phi((unique, 0x100000d3, 4), (unique, 0x100000d7, 4), (unique, 0x100000db, 4)) | (register, 0x40c0, 4) | (unique, 0x100000d3, 4), (unique, 0x100000d7, 4), (unique, 0x100000... | inferred |
| 33 | 0x7c8df0 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 34 | 0x7c8df0 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (st... | inferred |
| 35 | 0x7c8df0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 36 | 0x7c8df0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 37 | 0x7c8df0 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 38 | 0x7c8df4 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x7c8df4 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4) | inferred |
| 40 | 0x7c8df4 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x5f, 4) | inferred |
| 41 | 0x7c8dfc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7c8dfc | if ((unique, 0x31600, 1)) goto (ram, 0x7c8e98, 1) |  | (ram, 0x7c8e98, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x7c8e08 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100000b3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000b3, 8) | inferred |
| 44 | 0x7c8e08 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x66, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x66, 4) | inferred |
| 45 | 0x7c8e08 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x66, 4) | inferred |
| 46 | 0x7c8e08 | (unique, 0x100000b3, 8) = copy((const, 0x859aef, 8)) | (unique, 0x100000b3, 8) | (const, 0x859aef, 8) | inferred |
| 47 | 0x7c8e0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x7c8e0c | if ((unique, 0x31500, 1)) goto (ram, 0x7c8e98, 1) |  | (ram, 0x7c8e98, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x7c8e10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 50 | 0x7c8e14 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3b, 1) | inferred |
| 51 | 0x7c8e18 | if ((register, 0x108, 1)) goto (ram, 0x7c8df0, 1) |  | (ram, 0x7c8df0, 1), (register, 0x108, 1) | inferred |
| 52 | 0x7c8e18 | (unique, 0x100000d7, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100000d7, 4) | (register, 0x40c0, 4) | inferred |
| 53 | 0x7c8e1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 54 | 0x7c8e24 | (stack, 0xffffffffffffff9e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9e, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x7c8e28 | (stack, 0xffffffffffffff9c, 2) = piece((stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9d, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 56 | 0x7c8e28 | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x20, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x20, 1) | inferred |
| 57 | 0x7c8e28 | (stack, 0xffffffffffffff9d, 1) = copy((const, 0x9, 1)) | (stack, 0xffffffffffffff9d, 1) | (const, 0x9, 1) | inferred |
| 58 | 0x7c8e2c | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x7c8e2c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x87, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x87, 4) | inferred |
| 60 | 0x7c8e2c | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x87, 4) | inferred |
| 61 | 0x7c8e30 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7c8e34 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x2, 4) | inferred |
| 63 | 0x7c8e34 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x7c8e34 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 65 | 0x7c8e34 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 66 | 0x7c8e34 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 67 | 0x7c8e34 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 68 | 0x7c8e34 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 69 | 0x7c8e34 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 70 | 0x7c8e38 | if ((register, 0x108, 1)) goto (ram, 0x7c8e5c, 1) |  | (ram, 0x7c8e5c, 1), (register, 0x108, 1) | inferred |
| 71 | 0x7c8e3c | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 72 | 0x7c8e40 | if ((register, 0x108, 1)) goto (ram, 0x7c8e70, 1) |  | (ram, 0x7c8e70, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7c8e44 | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 74 | 0x7c8e44 | if ((unique, 0x31300, 1)) goto (ram, 0x7c8e80, 1) |  | (ram, 0x7c8e80, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x7c8e48 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x7c8e48 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0xa3, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0xa3, 4) | inferred |
| 77 | 0x7c8e48 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0xa3, 4) | inferred |
| 78 | 0x7c8e4c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 79 | 0x7c8e50 | (register, 0x105, 1) = int_less((const, 0xfe, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0xfe, 4), (unique, 0x24300, 4) | inferred |
| 80 | 0x7c8e54 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 81 | 0x7c8e54 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 82 | 0x7c8e5c | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x7c8e5c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x149, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x149, 4) | inferred |
| 84 | 0x7c8e5c | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x149, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x149, 4) | inferred |
| 85 | 0x7c8e60 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 86 | 0x7c8e64 | (register, 0x105, 1) = int_less((const, 0xfe, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0xfe, 4), (unique, 0x24300, 4) | inferred |
| 87 | 0x7c8e68 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 88 | 0x7c8e68 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 89 | 0x7c8e70 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x7c8e70 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x136, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x136, 4) | inferred |
| 91 | 0x7c8e70 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x136, 4) | inferred |
| 92 | 0x7c8e74 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 93 | 0x7c8e78 | (register, 0x105, 1) = int_less((const, 0xfe, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0xfe, 4), (unique, 0x24300, 4) | inferred |
| 94 | 0x7c8e7c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 95 | 0x7c8e7c | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 96 | 0x7c8e80 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 97 | 0x7c8e80 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1), (st... | inferred |
| 98 | 0x7c8e80 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x24300, 4), (unique, 0x3b200, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 99 | 0x7c8e80 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x24300, 4), (unique, 0x3b200, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x24300, 4), (unique, 0x3b200, 4), ... | inferred |
| 100 | 0x7c8e80 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (unique, 0x24300, 4), (unique, 0x3b200, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 101 | 0x7c8e80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 102 | 0x7c8e88 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x7c8e88 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0xbf, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0xbf, 4) | inferred |
| 104 | 0x7c8e88 | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0xbf, 4) | inferred |
| 105 | 0x7c8e8c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 106 | 0x7c8e90 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7c8e90 | if ((unique, 0x31400, 1)) goto (ram, 0x7c8e34, 1) |  | (ram, 0x7c8e34, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x7c8e98 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 109 | 0x7c8e98 | (stack, 0xffffffffffffff9e, 1) = phi((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 110 | 0x7c8e9c | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x7c8e9c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x15e, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x15e, 4) | inferred |
| 112 | 0x7c8e9c | (stack, 0xffffffffffffff9e, 1) = indirect((stack, 0xffffffffffffff9e, 1), (const, 0x15e, 4)) | (stack, 0xffffffffffffff9e, 1) | (stack, 0xffffffffffffff9e, 1), (const, 0x15e, 4) | inferred |
| 113 | 0x7c8ec0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x7c8ec0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 115 | 0x7c8ec0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x7c8ec0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined1 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x7c8d58\n0x7c8dc0"]
    BB1["Block 1\n0x7c8df0\n0x7c8dfc"]
    BB2["Block 2\n0x7c8e00\n0x7c8e0c"]
    BB3["Block 3\n0x7c8e98\n0x7c8ec0"]
    BB4["Block 4\n0x7c8e10\n0x7c8e18"]
    BB5["Block 5\n0x7c8e1c\n0x7c8e30"]
    BB6["Block 6\n0x7c8e34\n0x7c8e38"]
    BB7["Block 7\n0x7c8e5c\n0x7c8e68"]
    BB8["Block 8\n0x7c8e68\n0x7c8e68"]
    BB9["Block 9\n0x7c8e3c\n0x7c8e40"]
    BB10["Block 10\n0x7c8e70\n0x7c8e7c"]
    BB11["Block 11\n0x7c8e7c\n0x7c8e7c"]
    BB12["Block 12\n0x7c8e44\n0x7c8e44"]
    BB13["Block 13\n0x7c8e48\n0x7c8e54"]
    BB14["Block 14\n0x7c8e54\n0x7c8e54"]
    BB15["Block 15\n0x7c8e80\n0x7c8e90"]
    BB16["Block 16\n0x7c8dc4\n0x7c8e94"]
    BB17["Block 17\n0x7c8ea4\n0x7c8ec8"]
    BB18["Block 18\n0x7c8dcc\n0x7c8dec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB6
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8d58 | 0x7c8dc0 | 0 | 1 |
| 1 | 0x7c8df0 | 0x7c8dfc | 3 | 2 |
| 2 | 0x7c8e00 | 0x7c8e0c | 1 | 2 |
| 3 | 0x7c8e98 | 0x7c8ec0 | 2 | 0 |
| 4 | 0x7c8e10 | 0x7c8e18 | 1 | 2 |
| 5 | 0x7c8e1c | 0x7c8e30 | 1 | 1 |
| 6 | 0x7c8e34 | 0x7c8e38 | 2 | 2 |
| 7 | 0x7c8e5c | 0x7c8e68 | 1 | 2 |
| 8 | 0x7c8e68 | 0x7c8e68 | 1 | 1 |
| 9 | 0x7c8e3c | 0x7c8e40 | 1 | 2 |
| 10 | 0x7c8e70 | 0x7c8e7c | 1 | 2 |
| 11 | 0x7c8e7c | 0x7c8e7c | 1 | 1 |
| 12 | 0x7c8e44 | 0x7c8e44 | 1 | 2 |
| 13 | 0x7c8e48 | 0x7c8e54 | 1 | 2 |
| 14 | 0x7c8e54 | 0x7c8e54 | 1 | 1 |
| 15 | 0x7c8e80 | 0x7c8e90 | 7 | 2 |
| 16 | 0x7c8dc4 | 0x7c8e94 | 1 | 2 |
| 17 | 0x7c8ea4 | 0x7c8ec8 | 1 | 0 |
| 18 | 0x7c8dcc | 0x7c8dec | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8d58\n0x7c8dc3"]
    BB1["Block 1\n0x7c8dc4\n0x7c8dcb"]
    BB2["Block 2\n0x7c8dcc\n0x7c8def"]
    BB3["Block 3\n0x7c8df0\n0x7c8dff"]
    BB4["Block 4\n0x7c8e00\n0x7c8e0f"]
    BB5["Block 5\n0x7c8e10\n0x7c8e1b"]
    BB6["Block 6\n0x7c8e1c\n0x7c8e33"]
    BB7["Block 7\n0x7c8e34\n0x7c8e3b"]
    BB8["Block 8\n0x7c8e3c\n0x7c8e43"]
    BB9["Block 9\n0x7c8e44\n0x7c8e47"]
    BB10["Block 10\n0x7c8e48\n0x7c8e5b"]
    BB11["Block 11\n0x7c8e5c\n0x7c8e6f"]
    BB12["Block 12\n0x7c8e70\n0x7c8e7f"]
    BB13["Block 13\n0x7c8e80\n0x7c8e93"]
    BB14["Block 14\n0x7c8e94\n0x7c8e97"]
    BB15["Block 15\n0x7c8e98\n0x7c8ea3"]
    BB16["Block 16\n0x7c8ea4\n0x7c8ec3"]
    BB17["Block 17\n0x7c8ec4\n0x7c8ecb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB3
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8d58 | 0x7c8dc3 | 27 |
| 1 | 0x7c8dc4 | 0x7c8dcb | 2 |
| 2 | 0x7c8dcc | 0x7c8def | 9 |
| 3 | 0x7c8df0 | 0x7c8dff | 4 |
| 4 | 0x7c8e00 | 0x7c8e0f | 4 |
| 5 | 0x7c8e10 | 0x7c8e1b | 3 |
| 6 | 0x7c8e1c | 0x7c8e33 | 6 |
| 7 | 0x7c8e34 | 0x7c8e3b | 2 |
| 8 | 0x7c8e3c | 0x7c8e43 | 2 |
| 9 | 0x7c8e44 | 0x7c8e47 | 1 |
| 10 | 0x7c8e48 | 0x7c8e5b | 5 |
| 11 | 0x7c8e5c | 0x7c8e6f | 5 |
| 12 | 0x7c8e70 | 0x7c8e7f | 4 |
| 13 | 0x7c8e80 | 0x7c8e93 | 5 |
| 14 | 0x7c8e94 | 0x7c8e97 | 1 |
| 15 | 0x7c8e98 | 0x7c8ea3 | 3 |
| 16 | 0x7c8ea4 | 0x7c8ec3 | 8 |
| 17 | 0x7c8ec4 | 0x7c8ecb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxNumPalettes | typedef int32 sdword |
| parameter | pDstPal | uint8 * |
| parameter | maxNumPalColors | typedef int32 sdword |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadPlatecharsetDat["LoadPlatecharsetDat"]
    SetDir_callee["SetDir"]
    LoadPlatecharsetDat -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadPlatecharsetDat -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    LoadPlatecharsetDat -->|"call"| SetDir_callee
    LoadLine_callee["LoadLine"]
    LoadPlatecharsetDat -->|"call"| LoadLine_callee
    strcmp_callee["strcmp"]
    LoadPlatecharsetDat -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadPlatecharsetDat -->|"call"| strtok_callee
    atoi_callee["atoi"]
    LoadPlatecharsetDat -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadPlatecharsetDat -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadPlatecharsetDat -->|"call"| atoi_callee
    strtok_callee["strtok"]
    LoadPlatecharsetDat -->|"call"| strtok_callee
    CloseFile_callee["CloseFile"]
    LoadPlatecharsetDat -->|"call"| CloseFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDir` | `CFileMgr` | `0x319540` | `0x7c8d88` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x7c8d98` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x7c8da8` | No | Yes | SetDir |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7c8df4` | No | Yes | LoadLine |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7c8e08` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x7c8e2c` | No | Yes | strtok |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x7c8e48` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x7c8e5c` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x7c8e70` | No | Yes | atoi |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x7c8e88` | No | Yes | strtok |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x7c8e9c` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8861e8` | — | — | INDIRECTION | No | Yes |
| `0x909640` | — | — | DATA | No | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

