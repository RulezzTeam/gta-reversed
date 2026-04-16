# Function: `ExtractNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33c700` |
| **Signature** | `int ExtractNodes(OctNode * root, RwRGBA * palette, int nodeIndex, int depth)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x33c700` .. `0x33c91f` |

## Function Metadata

**Comment:**

palquant.cpp:761
DWARF DIE: d40d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33c700
 * Signature: int ExtractNodes(OctNode * root, RwRGBA * palette, int nodeIndex, int depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtractNodes @ 0x33c700 | (global)
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: OctNode * | OctNode
 */

/* palquant.cpp:761
   DWARF DIE: d40d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int ExtractNodes(OctNode *root,RwRGBA *palette,int nodeIndex,int depth)

{
  RwRGBA *pRVar1;
  int depth_00;
  int iVar2;
  float fVar3;
  
  while( true ) {
    if (root == (OctNode *)0x0) {
      return nodeIndex;
    }
    depth_00 = depth + -1;
    if (depth < 1) break;
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    iVar2 = ExtractNodes((root->Branch).dir[0],palette,nodeIndex,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[1],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[2],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[3],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[4],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[5],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[6],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[7],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[8],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[9],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[10],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[0xb],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[0xc],palette,iVar2,depth_00);
    iVar2 = ExtractNodes((root->Branch).dir[0xd],palette,iVar2,depth_00);
    nodeIndex = ExtractNodes((root->Branch).dir[0xe],palette,iVar2,depth_00);
    root = (root->Branch).dir[0xf];
    depth = depth_00;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwInt32 quantize@[???] */
  pRVar1 = palette + nodeIndex;
  fVar3 = 255.9999 / (root->Leaf).weight;
  if ((root->Leaf).weight <= 0.0) {
    fVar3 = 0.0;
  }
  (pRVar1->super_RwRGBA_Base).field_0.field_0.red = (RwUInt8)(int)((root->Leaf).ac.red * fVar3);
  (pRVar1->super_RwRGBA_Base).field_0.field_0.green = (RwUInt8)(int)(fVar3 * (root->Leaf).ac.green);
  (pRVar1->super_RwRGBA_Base).field_0.field_0.blue = (RwUInt8)(int)(fVar3 * (root->Leaf).ac.blue);
  (pRVar1->super_RwRGBA_Base).field_0.field_0.alpha = (RwUInt8)(int)(fVar3 * (root->Leaf).ac.alpha);
  (root->Leaf).palIndex = (RwUInt8)nodeIndex;
  return nodeIndex + 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33c700` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x33c700` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x1000030b, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x33c700` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x33c718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x33c718` | **CBRANCH** | `` | `(ram, 0x33c90c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x33c71c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x33c720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x33c720` | **CBRANCH** | `` | `(ram, 0x33c8a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x33c724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 9 | `0x33c724` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33c724` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x33c730` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 12 | `0x33c734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x33c734` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33c734` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x33c734` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x33c748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 17 | `0x33c74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x33c74c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x33c74c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x33c74c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x33c760` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 22 | `0x33c764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x33c764` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x33c764` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x33c764` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x33c778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 27 | `0x33c77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x33c77c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x33c77c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x33c77c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x33c790` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 32 | `0x33c794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x33c794` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x33c794` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x33c794` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x33c7a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 37 | `0x33c7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x33c7ac` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x33c7ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x33c7ac` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x33c7c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 42 | `0x33c7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x33c7c4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x33c7c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x33c7c4` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x33c7d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 47 | `0x33c7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x33c7dc` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x33c7dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x33c7dc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x33c7f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 52 | `0x33c7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x33c7f4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x33c7f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x33c7f4` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x33c808` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 57 | `0x33c80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x33c80c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x33c80c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x33c80c` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x33c820` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 62 | `0x33c824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x33c824` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x33c824` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x33c824` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x33c838` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 67 | `0x33c83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x33c83c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x33c83c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x33c83c` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x33c850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 72 | `0x33c854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x33c854` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x33c854` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x33c854` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x33c868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 77 | `0x33c86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x33c86c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x33c86c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x33c86c` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x33c880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 82 | `0x33c884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x33c884` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x33c884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x33c884` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x33c8a4` | **BRANCH** | `` | `(ram, 0x33c700, 1)` | Unconditional jump to target address |
| 87 | `0x33c8a4` | **COPY** | `(unique, 0x1000030b, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 88 | `0x33c8ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 89 | `0x33c8ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 90 | `0x33c8ac` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x33c8ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000317, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x33c8ac` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x33c8ac` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x33c8ac` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x33c8b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000087, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x33c8b4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x33c8bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x437ffff9, 4), (register, 0x5000, 4)` | Floating-point division |
| 98 | `0x33c8c4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 99 | `0x33c8c4` | **CBRANCH** | `` | `(ram, 0x33c8c8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x33c8c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x33c8c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x33c8c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x33c8cc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 104 | `0x33c8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 105 | `0x33c8d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x33c8d0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x33c8d0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x33c8d0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x33c8d0` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x33c8d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x33c8d4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000327, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x33c8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x33c8d4` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x33c8d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x33c8dc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 116 | `0x33c8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 117 | `0x33c8e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x33c8e0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x33c8e0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x33c8e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x33c8e0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x33c8e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x33c8e4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000337, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x33c8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x33c8e4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x33c8e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 127 | `0x33c8ec` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 128 | `0x33c8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 129 | `0x33c8f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x33c8f0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x33c8f0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x33c8f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x33c8f0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x33c8f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x33c8f4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000347, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x33c8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x33c8f4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x33c8f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 139 | `0x33c8fc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 140 | `0x33c900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 141 | `0x33c900` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x33c900` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x33c900` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x33c900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x33c900` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x33c904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 147 | `0x33c904` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x33c904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000357, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x33c904` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x33c908` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000087, 4), (const, 0x1, 4)` | Integer addition |
| 151 | `0x33c91c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 152 | `0x33c91c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000087, 4)` | Direct copy/assignment of a value |
| 153 | `0x33c91c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 154 | `0x33c91c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x22800, 8) | ? | — | 1252 | 1264 | 12 |
| depth_00 | (unique, 0x7a800, 4) | ? | — | 29 | 1299 | 1270 |
| iVar2 | (register, 0x4000, 4) | ? | — | 44 | 52 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 52 | 60 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 60 | 68 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 68 | 76 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 76 | 84 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 84 | 92 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 92 | 100 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 100 | 108 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 108 | 116 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 116 | 124 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 132 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 132 | 140 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 140 | 148 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 148 | 156 | 8 |
| fVar3 | (register, 0x5000, 4) | ? | — | 247 | 839 | 592 |
| fVar3 | (register, 0x5000, 4) | ? | — | 221 | 839 | 618 |
| fVar3 | (register, 0x5000, 4) | ? | — | 242 | 839 | 597 |
| root | (register, 0x4000, 8) | ? | — | 24 | 1325 | 1301 |
| root | (register, 0x4000, 8) | ? | — | 659 | 659 | 0 |
| root | (register, 0x4040, 8) | ? | — | 158 | 659 | 501 |
| palette | (register, 0x4008, 8) | ? | — | 44 | 1252 | 1208 |
| nodeIndex | (unique, 0x10000087, 4) | ? | — | 44 | 1091 | 1047 |
| nodeIndex | (register, 0x4000, 4) | ? | — | 156 | 1091 | 935 |
| nodeIndex | (register, 0x4010, 4) | ? | — | 1091 | 1091 | 0 |
| depth | (unique, 0x1000030b, 4) | ? | — | 1089 | 1299 | 210 |
| depth | (register, 0x4018, 4) | ? | — | 29 | 1089 | 1060 |
| depth | (register, 0x4018, 4) | ? | — | 1089 | 1089 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | OctNode * | 3 |
| palette | RwRGBA * | 1 |
| nodeIndex | int | 3 |
| depth | int | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| nodeIndex | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x33c8c8 | FLOAT_MULT@0x33c8c8, FLOAT_MULT@0x33c8d8, FLOAT_MULT@0x33c8e8, FLOAT_MULT@0x33c8f8 |
| root | (register, 0x4000, 8) | 0x33c700 | INT_EQUAL@0x33c718, PTRSUB@0x33c8ac, PTRSUB@0x33c8ac, PTRSUB@0x33c8d4, PTRSUB@0x33c8e4,... |
| nodeIndex | (unique, 0x10000087, 4) | 0x33c700 | COPY@0x33c91c, INT_SEXT@0x33c8b4, SUBPIECE@0x33c904, INT_ADD@0x33c908, CALL@0x33c730 |
| depth | (register, 0x4018, 4) | 0x33c700 | INT_ADD@0x33c71c, INT_SLESS@0x33c720 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 117

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33c700 | — |
| block_1 | BlockNode | B1 | 0x33c700 | — |
| block_2 | BlockNode | B2 | 0x33c90c | — |
| block_3 | BlockNode | B3 | 0x33c71c | — |
| block_4 | BlockNode | B4 | 0x33c8a8 | — |
| block_5 | BlockNode | B5 | 0x33c8c4 | — |
| block_6 | BlockNode | B6 | 0x33c8c8 | — |
| block_7 | BlockNode | B7 | 0x33c724 | — |
| stmt_0 | StmtNode | assignment | 0x33c700 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33c700 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 4) (unique, 0x1000030b, 4), (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33c700 | 2 |
| expr_5 | ExprNode | (unique, 0x10000087, 4) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33c718 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x33c718 | 4 |
| expr_9 | ExprNode | None (ram, 0x33c90c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x33c71c | 5 |
| expr_11 | ExprNode | (unique, 0x7a800, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33c720 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x33c720 | 7 |
| expr_15 | ExprNode | None (ram, 0x33c8a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x33c724 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33c724 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33c724 | 10 |
| expr_21 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x33c730 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | load | 0x33c734 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33c734 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33c734 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33c734 | 15 |
| expr_31 | ExprNode | (unique, 0x10000367, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x33c748 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | load | 0x33c74c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33c74c | 18 |
| expr_37 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33c74c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33c74c | 20 |
| expr_41 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x33c760 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | load | 0x33c764 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33c764 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33c764 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33c764 | 25 |
| expr_51 | ExprNode | (unique, 0x10000377, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x33c778 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | load | 0x33c77c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33c77c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33c77c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33c77c | 30 |
| expr_61 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x33c790 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_64 | StmtNode | load | 0x33c794 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33c794 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33c794 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33c794 | 35 |
| expr_71 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x33c7a8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | load | 0x33c7ac | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33c7ac | 38 |
| expr_77 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000038f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33c7ac | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33c7ac | 40 |
| expr_81 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x33c7c0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | load | 0x33c7c4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33c7c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33c7c4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33c7c4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000397, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x33c7d8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | load | 0x33c7dc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33c7dc | 48 |
| expr_97 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33c7dc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33c7dc | 50 |
| expr_101 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x33c7f0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_104 | StmtNode | load | 0x33c7f4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33c7f4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33c7f4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33c7f4 | 55 |
| expr_111 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x33c808 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_114 | StmtNode | load | 0x33c80c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33c80c | 58 |
| expr_117 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33c80c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33c80c | 60 |
| expr_121 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x33c820 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_124 | StmtNode | load | 0x33c824 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x33c824 | 63 |
| expr_127 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33c824 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33c824 | 65 |
| expr_131 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x33c838 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_134 | StmtNode | load | 0x33c83c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33c83c | 68 |
| expr_137 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100003bf, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33c83c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33c83c | 70 |
| expr_141 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x33c850 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_144 | StmtNode | load | 0x33c854 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33c854 | 73 |
| expr_147 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33c854 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33c854 | 75 |
| expr_151 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x33c868 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_154 | StmtNode | load | 0x33c86c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33c86c | 78 |
| expr_157 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33c86c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33c86c | 80 |
| expr_161 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x33c880 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_164 | StmtNode | load | 0x33c884 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33c884 | 83 |
| expr_167 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33c884 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33c884 | 85 |
| expr_171 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x33c8a4 | 86 |
| expr_173 | ExprNode | None (ram, 0x33c700, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x33c8a4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000030b, 4) (unique, 0x7a800, 4) | — | — |
| stmt_176 | StmtNode | load | 0x33c8ac | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_178 | StmtNode | load | 0x33c8ac | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33c8ac | 90 |
| expr_181 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33c8ac | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000317, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33c8ac | 92 |
| expr_185 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33c8ac | 93 |
| expr_187 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x33c8ac | 94 |
| expr_189 | ExprNode | (unique, 0x10000317, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33c8b4 | 95 |
| expr_191 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000087, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33c8b4 | 96 |
| expr_193 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x33c8bc | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x437ffff9, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33c8c4 | 98 |
| expr_197 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x33c8c4 | 99 |
| expr_199 | ExprNode | None (ram, 0x33c8c8, 1), (unique, 0x4100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x33c8c4 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33c8c8 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33c8c8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33c8cc | 103 |
| expr_207 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | store | 0x33c8d0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x74700, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x33c8d0 | 105 |
| expr_211 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x33c8d0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33c8d0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33c8d0 | 108 |
| expr_217 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33c8d0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000029b, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x33c8d4 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33c8d4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000327, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33c8d4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x33c8d4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x33c8d8 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33c8dc | 115 |
| expr_231 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | store | 0x33c8e0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x33c8e0 | 117 |
| expr_235 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33c8e0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33c8e0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33c8e0 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032f, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33c8e0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100002ab, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x33c8e4 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33c8e4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000337, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33c8e4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x33c8e4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x33c8e8 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x33c8ec | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | store | 0x33c8f0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x33c8f0 | 129 |
| expr_259 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x33c8f0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33c8f0 | 131 |
| expr_263 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33c8f0 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033f, 8), (const, 0x2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33c8f0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100002c3, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x33c8f4 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33c8f4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000347, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33c8f4 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0xc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33c8f4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33c8f8 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33c8fc | 139 |
| expr_279 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | store | 0x33c900 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x33c900 | 141 |
| expr_283 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33c900 | 142 |
| expr_285 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x33c900 | 143 |
| expr_287 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x33c900 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034f, 8), (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33c900 | 145 |
| expr_291 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100002db, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x33c904 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x33c904 | 147 |
| expr_295 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000087, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33c904 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000357, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33c904 | 149 |
| expr_299 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33c908 | 150 |
| expr_301 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000087, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | return | 0x33c91c | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33c91c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (unique, 0x10000087, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33c91c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_308 | StmtNode | return | 0x33c91c | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33c700 | (register, 0x4000, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33c700 | (register, 0x4018, 4) = phi((unique, 0x1000030b, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x1000030b, 4), (register, 0x4018, 4) | inferred |
| 2 | 0x33c700 | (unique, 0x10000087, 4) = phi((register, 0x4000, 4), (register, 0x4010, 4)) | (unique, 0x10000087, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 3 | 0x33c718 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x33c718 | if ((unique, 0x31600, 1)) goto (ram, 0x33c90c, 1) |  | (ram, 0x33c90c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x33c71c | (unique, 0x7a800, 4) = (register, 0x4018, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | exact |
| 6 | 0x33c720 | (unique, 0x2400, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 7 | 0x33c720 | if ((unique, 0x2400, 1)) goto (ram, 0x33c8a8, 1) |  | (ram, 0x33c8a8, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x33c724 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 9 | 0x33c724 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x33c724 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x33c730 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000087, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 12 | 0x33c734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x33c734 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 14 | 0x33c734 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x33c734 | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x33c748 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x33c74c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x33c74c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x33c74c | (unique, 0xc200, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x33c74c | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x33c760 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x33c764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x33c764 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 24 | 0x33c764 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x33c764 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x33c778 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 27 | 0x33c77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x33c77c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x33c77c | (unique, 0xc200, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 30 | 0x33c77c | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x33c790 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 32 | 0x33c794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x33c794 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 34 | 0x33c794 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 35 | 0x33c794 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x33c7a8 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 37 | 0x33c7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x33c7ac | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x33c7ac | (unique, 0xc200, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 40 | 0x33c7ac | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x33c7c0 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 42 | 0x33c7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x33c7c4 | (unique, 0x10000103, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 44 | 0x33c7c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000103, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x33c7c4 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x33c7d8 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x33c7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x33c7dc | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x33c7dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x33c7dc | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x33c7f0 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 52 | 0x33c7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x33c7f4 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 54 | 0x33c7f4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000123, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 55 | 0x33c7f4 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x33c808 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 57 | 0x33c80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x33c80c | (unique, 0x10000133, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 59 | 0x33c80c | (unique, 0xc200, 8) = ptradd((unique, 0x10000133, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 60 | 0x33c80c | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x33c820 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 62 | 0x33c824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x33c824 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 64 | 0x33c824 | (unique, 0xc200, 8) = ptradd((unique, 0x10000143, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 65 | 0x33c824 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x33c838 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 67 | 0x33c83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x33c83c | (unique, 0x10000153, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100003bf, 8), (const, 0x0, 8) | inferred |
| 69 | 0x33c83c | (unique, 0xc200, 8) = ptradd((unique, 0x10000153, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 70 | 0x33c83c | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x33c850 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 72 | 0x33c854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x33c854 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 74 | 0x33c854 | (unique, 0xc200, 8) = ptradd((unique, 0x10000163, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 75 | 0x33c854 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x33c868 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 77 | 0x33c86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x33c86c | (unique, 0x10000173, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 79 | 0x33c86c | (unique, 0xc200, 8) = ptradd((unique, 0x10000173, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 80 | 0x33c86c | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x33c880 | (register, 0x4000, 4) = (ram, 0x33c700, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4000, 4), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c700, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 82 | 0x33c884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x33c884 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 84 | 0x33c884 | (unique, 0xc200, 8) = ptradd((unique, 0x10000183, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 85 | 0x33c884 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x33c8a4 | branch((ram, 0x33c700, 1)) |  | (ram, 0x33c700, 1) | inferred |
| 87 | 0x33c8a4 | (unique, 0x1000030b, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x1000030b, 4) | (unique, 0x7a800, 4) | inferred |
| 88 | 0x33c8ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 89 | 0x33c8ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 90 | 0x33c8ac | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 91 | 0x33c8ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000317, 8), (const, 0x4, 8) | inferred |
| 92 | 0x33c8ac | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 93 | 0x33c8ac | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x33c8ac | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x33c8b4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000087, 4)) | (unique, 0xb700, 8) | (unique, 0x10000087, 4) | inferred |
| 96 | 0x33c8b4 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 97 | 0x33c8bc | (register, 0x5000, 4) = float_div((const, 0x437ffff9, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x437ffff9, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x33c8c4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 99 | 0x33c8c4 | if ((unique, 0x4100, 1)) goto (ram, 0x33c8c8, 1) |  | (ram, 0x33c8c8, 1), (unique, 0x4100, 1) | inferred |
| 100 | 0x33c8c4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x33c8c8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x33c8c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x33c8cc | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x33c8d0 | *((unique, 0x100002eb, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x74700, 1) | exact |
| 105 | 0x33c8d0 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 106 | 0x33c8d0 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 107 | 0x33c8d0 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 108 | 0x33c8d0 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 109 | 0x33c8d0 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 4)) | (unique, 0x1000031f, 8) | (unique, 0x1000029b, 8), (const, 0x0, 4) | inferred |
| 110 | 0x33c8d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x33c8d4 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x4, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000327, 8), (const, 0x4, 8) | inferred |
| 112 | 0x33c8d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 113 | 0x33c8d4 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x33c8d8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x33c8dc | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 116 | 0x33c8e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 117 | 0x33c8e0 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 118 | 0x33c8e0 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 119 | 0x33c8e0 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 120 | 0x33c8e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032f, 8), (const, 0x1, 8) | inferred |
| 121 | 0x33c8e0 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 4)) | (unique, 0x1000032f, 8) | (unique, 0x100002ab, 8), (const, 0x0, 4) | inferred |
| 122 | 0x33c8e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x33c8e4 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x4, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000337, 8), (const, 0x4, 8) | inferred |
| 124 | 0x33c8e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 125 | 0x33c8e4 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x33c8e8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x33c8ec | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 128 | 0x33c8f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 129 | 0x33c8f0 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 130 | 0x33c8f0 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 131 | 0x33c8f0 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 132 | 0x33c8f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033f, 8), (const, 0x2, 8) | inferred |
| 133 | 0x33c8f0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 4)) | (unique, 0x1000033f, 8) | (unique, 0x100002c3, 8), (const, 0x0, 4) | inferred |
| 134 | 0x33c8f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x33c8f4 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x4, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000347, 8), (const, 0x4, 8) | inferred |
| 136 | 0x33c8f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0xc, 8) | inferred |
| 137 | 0x33c8f4 | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x33c8f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x33c8fc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 140 | 0x33c900 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 141 | 0x33c900 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 142 | 0x33c900 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 143 | 0x33c900 | (unique, 0x100002db, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 144 | 0x33c900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034f, 8), (const, 0x3, 8) | inferred |
| 145 | 0x33c900 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 4)) | (unique, 0x1000034f, 8) | (unique, 0x100002db, 8), (const, 0x0, 4) | inferred |
| 146 | 0x33c904 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 147 | 0x33c904 | (unique, 0x74700, 1) = subpiece((unique, 0x10000087, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000087, 4), (const, 0x0, 4) | inferred |
| 148 | 0x33c904 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000357, 8), (const, 0x18, 8) | inferred |
| 149 | 0x33c904 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x33c908 | (unique, 0x22f00, 4) = (unique, 0x10000087, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000087, 4), (const, 0x1, 4) | exact |
| 151 | 0x33c91c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 152 | 0x33c91c | (register, 0x4000, 4) = copy((unique, 0x10000087, 4)) | (register, 0x4000, 4) | (unique, 0x10000087, 4) | inferred |
| 153 | 0x33c91c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 154 | 0x33c91c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x33c700\n0x33c700"]
    BB1["Block 1\n0x33c700\n0x33c718"]
    BB2["Block 2\n0x33c90c\n0x33c91c"]
    BB3["Block 3\n0x33c71c\n0x33c720"]
    BB4["Block 4\n0x33c8a8\n0x33c8c4"]
    BB5["Block 5\n0x33c8c4\n0x33c8c4"]
    BB6["Block 6\n0x33c8c8\n0x33c91c"]
    BB7["Block 7\n0x33c724\n0x33c8a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33c700 | 0x33c700 | 0 | 1 |
| 1 | 0x33c700 | 0x33c718 | 2 | 2 |
| 2 | 0x33c90c | 0x33c91c | 1 | 0 |
| 3 | 0x33c71c | 0x33c720 | 1 | 2 |
| 4 | 0x33c8a8 | 0x33c8c4 | 1 | 2 |
| 5 | 0x33c8c4 | 0x33c8c4 | 1 | 1 |
| 6 | 0x33c8c8 | 0x33c91c | 2 | 0 |
| 7 | 0x33c724 | 0x33c8a4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x33c700\n0x33c71b"]
    BB1["Block 1\n0x33c71c\n0x33c723"]
    BB2["Block 2\n0x33c724\n0x33c8a7"]
    BB3["Block 3\n0x33c8a8\n0x33c90b"]
    BB4["Block 4\n0x33c90c\n0x33c91f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL JUMP"| BB0
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33c700 | 0x33c71b | 7 |
| 1 | 0x33c71c | 0x33c723 | 2 |
| 2 | 0x33c724 | 0x33c8a7 | 97 |
| 3 | 0x33c8a8 | 0x33c90b | 25 |
| 4 | 0x33c90c | 0x33c91f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | OctNode * |
| parameter | palette | RwRGBA * |
| parameter | nodeIndex | int |
| parameter | depth | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| call_arg | callee: (ram, 0x33c700, 8) |
| global_write | addr: (unique, 0x100002eb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ExtractNodes["ExtractNodes"]
    ExtractNodes_caller["ExtractNodes"]
    ExtractNodes_caller --> ExtractNodes
    _rwPalQuantResolvePalette_caller["_rwPalQuantResolvePalette"]
    _rwPalQuantResolvePalette_caller --> ExtractNodes
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
    ExtractNodes_callee["ExtractNodes"]
    ExtractNodes -->|"call"| ExtractNodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtractNodes` | `—` | `0x33c700` |
| `_rwPalQuantResolvePalette` | `—` | `0x33c0d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c730` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c748` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c760` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c778` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c790` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c7a8` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c7c0` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c7d8` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c7f0` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c808` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c820` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c838` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c850` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c868` | No | No |  |
| `ExtractNodes` | `—` | `0x33c700` | `0x33c880` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e20` | — | — | INDIRECTION | No | Yes |
| `0x888248` | — | — | DATA | No | Yes |
| `0x33c534` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c730` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c748` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c760` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c778` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c790` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c7a8` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c7c0` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c7d8` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c7f0` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c808` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c820` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c838` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c850` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c868` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c880` | ExtractNodes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c8a4` | ExtractNodes | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ExtractNodes | — | WRITE | Yes | Yes |
