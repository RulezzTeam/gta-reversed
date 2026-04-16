# Function: `DeleteOctTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ce14` |
| **Signature** | `void DeleteOctTree(rwPalQuant * pq, OctNode * root, int depth)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x33ce14` .. `0x33cf6f` |

## Function Metadata

**Comment:**

palquant.cpp:1132
DWARF DIE: d8af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ce14
 * Signature: void DeleteOctTree(rwPalQuant * pq, OctNode * root, int depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteOctTree @ 0x33ce14 | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: rwPalQuant * | rwPalQuant
 * TYPE: OctNode * | OctNode
 * TYPE: int | int
 */

/* palquant.cpp:1132
   DWARF DIE: d8af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DeleteOctTree(rwPalQuant *pq,OctNode *root,int depth)

{
  int depth_00;
  
                    /* Unresolved local var: int i@[???] */
  if (root != (OctNode *)0x0) {
    depth_00 = depth + -1;
    if (0 < depth) {
      DeleteOctTree(pq,(root->Branch).dir[0],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[1],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[2],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[3],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[4],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[5],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[6],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[7],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[8],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[9],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[10],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[0xb],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[0xc],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[0xd],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[0xe],depth_00);
      DeleteOctTree(pq,(root->Branch).dir[0xf],depth_00);
    }
                    /* WARNING: Could not recover jumptable at 0x0033cf5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((long)RwEngineInstance + 0x270))(pq->cubefreelist,root);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ce2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x33ce2c` | **CBRANCH** | `` | `(ram, 0x33cf60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x33ce30` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3 | `0x33ce34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 4 | `0x33ce34` | **CBRANCH** | `` | `(ram, 0x33cf38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x33ce38` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 6 | `0x33ce38` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x33ce38` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x33ce44` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 9 | `0x33ce44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x33ce48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x33ce48` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33ce48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x33ce48` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x33ce54` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 15 | `0x33ce54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33ce58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x33ce58` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x33ce58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x33ce58` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x33ce64` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 21 | `0x33ce64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x33ce68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x33ce68` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x33ce68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x33ce68` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x33ce74` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 27 | `0x33ce74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x33ce78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x33ce78` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x33ce78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x33ce78` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x33ce84` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 33 | `0x33ce84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33ce88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x33ce88` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x33ce88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x33ce88` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x33ce94` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 39 | `0x33ce94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x33ce98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x33ce98` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x33ce98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x33ce98` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x33cea4` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 45 | `0x33cea4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x33cea8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x33cea8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x33cea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x33cea8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x33ceb4` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 51 | `0x33ceb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x33ceb8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x33ceb8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x33ceb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x33ceb8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x33cec4` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 57 | `0x33cec4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x33cec8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x33cec8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x33cec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x33cec8` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x33ced4` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 63 | `0x33ced4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x33ced8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x33ced8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x33ced8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x33ced8` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x33cee4` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 69 | `0x33cee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x33cee8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x33cee8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x33cee8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x33cee8` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x33cef4` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 75 | `0x33cef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x33cef8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x33cef8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x33cef8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x33cef8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x33cf04` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 81 | `0x33cf04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x33cf08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x33cf08` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x33cf08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x33cf08` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x33cf14` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 87 | `0x33cf14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x33cf18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x33cf18` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x33cf18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x33cf18` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x33cf24` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 93 | `0x33cf24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x33cf28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x33cf28` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x33cf28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x33cf28` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x33cf34` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 99 | `0x33cf34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x33cf38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x33cf40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x33cf40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x33cf54` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x270, 8)` | Integer addition |
| 104 | `0x33cf54` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x33cf54` | **CAST** | `(unique, 0x10000297, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 106 | `0x33cf54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 107 | `0x33cf5c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x33cf5c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 109 | `0x33cf5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x33cf5c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 111 | `0x33cf6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x33cf6c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pq | (register, 0x4000, 8) | ? | — | 44 | 634 | 590 |
| root | (register, 0x4008, 8) | ? | — | 24 | 665 | 641 |
| depth | (register, 0x4010, 4) | ? | — | 29 | 37 | 8 |
| depth_00 | (unique, 0x7a800, 4) | ? | — | 29 | 134 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pq | rwPalQuant * | 1 |
| root | OctNode * | 1 |
| depth | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 54

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ce14 | — |
| block_1 | BlockNode | B1 | 0x33cf60 | — |
| block_2 | BlockNode | B2 | 0x33ce30 | — |
| block_3 | BlockNode | B3 | 0x33ce38 | — |
| block_4 | BlockNode | B4 | 0x33cf38 | — |
| stmt_0 | StmtNode | assignment | 0x33ce2c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x33ce2c | 1 |
| expr_3 | ExprNode | None (ram, 0x33cf60, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33ce30 | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ce34 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x33ce34 | 4 |
| expr_9 | ExprNode | None (ram, 0x33cf38, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x33ce38 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33ce38 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33ce38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000217, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x33ce44 | 8 |
| expr_17 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_18 | StmtNode | assignment | 0x33ce44 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | load | 0x33ce48 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33ce48 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33ce48 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33ce48 | 13 |
| expr_27 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x33ce54 | 14 |
| expr_29 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_30 | StmtNode | assignment | 0x33ce54 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | load | 0x33ce58 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33ce58 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33ce58 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33ce58 | 19 |
| expr_39 | ExprNode | (unique, 0x10000227, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x33ce64 | 20 |
| expr_41 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_42 | StmtNode | assignment | 0x33ce64 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | load | 0x33ce68 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33ce68 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33ce68 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33ce68 | 25 |
| expr_51 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x33ce74 | 26 |
| expr_53 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_54 | StmtNode | assignment | 0x33ce74 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | load | 0x33ce78 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33ce78 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33ce78 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33ce78 | 31 |
| expr_63 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x33ce84 | 32 |
| expr_65 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_66 | StmtNode | assignment | 0x33ce84 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | load | 0x33ce88 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33ce88 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33ce88 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33ce88 | 37 |
| expr_75 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x33ce94 | 38 |
| expr_77 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_78 | StmtNode | assignment | 0x33ce94 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | load | 0x33ce98 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33ce98 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ce98 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33ce98 | 43 |
| expr_87 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x33cea4 | 44 |
| expr_89 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_90 | StmtNode | assignment | 0x33cea4 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | load | 0x33cea8 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33cea8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33cea8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33cea8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x33ceb4 | 50 |
| expr_101 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_102 | StmtNode | assignment | 0x33ceb4 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_104 | StmtNode | load | 0x33ceb8 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33ceb8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33ceb8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33ceb8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000257, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x33cec4 | 56 |
| expr_113 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_114 | StmtNode | assignment | 0x33cec4 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_116 | StmtNode | load | 0x33cec8 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33cec8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33cec8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33cec8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x33ced4 | 62 |
| expr_125 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_126 | StmtNode | assignment | 0x33ced4 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | load | 0x33ced8 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33ced8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33ced8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33ced8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000267, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x33cee4 | 68 |
| expr_137 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_138 | StmtNode | assignment | 0x33cee4 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_140 | StmtNode | load | 0x33cee8 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33cee8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33cee8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33cee8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x33cef4 | 74 |
| expr_149 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_150 | StmtNode | assignment | 0x33cef4 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | load | 0x33cef8 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33cef8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33cef8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33cef8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000277, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x33cf04 | 80 |
| expr_161 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_162 | StmtNode | assignment | 0x33cf04 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_164 | StmtNode | load | 0x33cf08 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33cf08 | 83 |
| expr_167 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33cf08 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33cf08 | 85 |
| expr_171 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x33cf14 | 86 |
| expr_173 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_174 | StmtNode | assignment | 0x33cf14 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_176 | StmtNode | load | 0x33cf18 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33cf18 | 89 |
| expr_179 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33cf18 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33cf18 | 91 |
| expr_183 | ExprNode | (unique, 0x10000287, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x33cf24 | 92 |
| expr_185 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_186 | StmtNode | assignment | 0x33cf24 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_188 | StmtNode | load | 0x33cf28 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33cf28 | 95 |
| expr_191 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33cf28 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x33cf28 | 97 |
| expr_195 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x33cf34 | 98 |
| expr_197 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_198 | StmtNode | assignment | 0x33cf34 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33cf38 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | load | 0x33cf40 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33cf40 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33cf54 | 103 |
| expr_207 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x270, 8) | — | — |
| stmt_208 | StmtNode | load | 0x33cf54 | 104 |
| expr_209 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33cf54 | 105 |
| expr_211 | ExprNode | (unique, 0x10000297, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33cf54 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_214 | StmtNode | call | 0x33cf5c | 107 |
| expr_215 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | return | 0x33cf5c | 108 |
| expr_217 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33cf5c | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x33cf5c | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | return | 0x33cf6c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33cf6c | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ce2c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x33ce2c | if ((unique, 0x31600, 1)) goto (ram, 0x33cf60, 1) |  | (ram, 0x33cf60, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x33ce30 | (unique, 0x7a800, 4) = (register, 0x4010, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | exact |
| 3 | 0x33ce34 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 4 | 0x33ce34 | if ((unique, 0x2400, 1)) goto (ram, 0x33cf38, 1) |  | (ram, 0x33cf38, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x33ce38 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 6 | 0x33ce38 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 7 | 0x33ce38 | (unique, 0x10000217, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000217, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 8 | 0x33ce44 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x33ce44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 10 | 0x33ce48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x33ce48 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x33ce48 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x33ce48 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000021f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 14 | 0x33ce54 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x33ce54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 16 | 0x33ce58 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x33ce58 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 18 | 0x33ce58 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x33ce58 | (unique, 0x10000227, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000227, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 20 | 0x33ce64 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 21 | 0x33ce64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 22 | 0x33ce68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x33ce68 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x33ce68 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x33ce68 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000022f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 26 | 0x33ce74 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 27 | 0x33ce74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 28 | 0x33ce78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x33ce78 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 30 | 0x33ce78 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 31 | 0x33ce78 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 32 | 0x33ce84 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 33 | 0x33ce84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 34 | 0x33ce88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x33ce88 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x33ce88 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x33ce88 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 38 | 0x33ce94 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 39 | 0x33ce94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 40 | 0x33ce98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x33ce98 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 42 | 0x33ce98 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 43 | 0x33ce98 | (unique, 0x10000247, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 44 | 0x33cea4 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 45 | 0x33cea4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 46 | 0x33cea8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x33cea8 | (unique, 0x10000107, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 48 | 0x33cea8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000107, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 49 | 0x33cea8 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000024f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 50 | 0x33ceb4 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 51 | 0x33ceb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 52 | 0x33ceb8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x33ceb8 | (unique, 0x10000117, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 54 | 0x33ceb8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000117, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 55 | 0x33ceb8 | (unique, 0x10000257, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000257, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 56 | 0x33cec4 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 57 | 0x33cec4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 58 | 0x33cec8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x33cec8 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x33cec8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000127, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 61 | 0x33cec8 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 62 | 0x33ced4 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 63 | 0x33ced4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 64 | 0x33ced8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x33ced8 | (unique, 0x10000137, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 66 | 0x33ced8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000137, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 67 | 0x33ced8 | (unique, 0x10000267, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000267, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 68 | 0x33cee4 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 69 | 0x33cee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 70 | 0x33cee8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x33cee8 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x33cee8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000147, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 73 | 0x33cee8 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000026f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 74 | 0x33cef4 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 75 | 0x33cef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 76 | 0x33cef8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x33cef8 | (unique, 0x10000157, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 78 | 0x33cef8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000157, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 79 | 0x33cef8 | (unique, 0x10000277, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000277, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 80 | 0x33cf04 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 81 | 0x33cf04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 82 | 0x33cf08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x33cf08 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 84 | 0x33cf08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 85 | 0x33cf08 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 86 | 0x33cf14 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 87 | 0x33cf14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 88 | 0x33cf18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x33cf18 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 90 | 0x33cf18 | (unique, 0xc200, 8) = ptradd((unique, 0x10000177, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 91 | 0x33cf18 | (unique, 0x10000287, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000287, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 92 | 0x33cf24 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 93 | 0x33cf24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 94 | 0x33cf28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x33cf28 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 96 | 0x33cf28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 97 | 0x33cf28 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000028f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 98 | 0x33cf34 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x7a800, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 99 | 0x33cf34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 100 | 0x33cf38 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 101 | 0x33cf40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x33cf40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x33cf54 | (unique, 0x1000029f, 8) = (unique, 0x10000297, 8) + (const, 0x270, 8) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x270, 8) | exact |
| 104 | 0x33cf54 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x33cf54 | (unique, 0x10000297, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000297, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x33cf54 | (unique, 0xc200, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8) | inferred |
| 107 | 0x33cf5c | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x33cf5c | return  |  | (const, 0x1, 4) | inferred |
| 109 | 0x33cf5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 110 | 0x33cf5c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 111 | 0x33cf6c | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x33cf6c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x33ce14\n0x33ce2c"]
    BB1["Block 1\n0x33cf60\n0x33cf6c"]
    BB2["Block 2\n0x33ce30\n0x33ce34"]
    BB3["Block 3\n0x33ce38\n0x33cf34"]
    BB4["Block 4\n0x33cf38\n0x33cf5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ce14 | 0x33ce2c | 0 | 2 |
| 1 | 0x33cf60 | 0x33cf6c | 1 | 0 |
| 2 | 0x33ce30 | 0x33ce34 | 1 | 2 |
| 3 | 0x33ce38 | 0x33cf34 | 1 | 1 |
| 4 | 0x33cf38 | 0x33cf5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x33ce14\n0x33ce2f"]
    BB1["Block 1\n0x33ce30\n0x33ce37"]
    BB2["Block 2\n0x33ce38\n0x33cf37"]
    BB3["Block 3\n0x33cf38\n0x33cf5f"]
    BB4["Block 4\n0x33cf60\n0x33cf6f"]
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
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ce14 | 0x33ce2f | 7 |
| 1 | 0x33ce30 | 0x33ce37 | 2 |
| 2 | 0x33ce38 | 0x33cf37 | 64 |
| 3 | 0x33cf38 | 0x33cf5f | 10 |
| 4 | 0x33cf60 | 0x33cf6f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pq | rwPalQuant * |
| parameter | root | OctNode * |
| parameter | depth | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (ram, 0x33ce14, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteOctTree["DeleteOctTree"]
    _rwPalQuantTerm_caller["_rwPalQuantTerm"]
    _rwPalQuantTerm_caller --> DeleteOctTree
    DeleteOctTree_caller["DeleteOctTree"]
    DeleteOctTree_caller --> DeleteOctTree
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    DeleteOctTree_callee["DeleteOctTree"]
    DeleteOctTree -->|"call"| DeleteOctTree_callee
    None_callee[""]
    DeleteOctTree --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantTerm` | `—` | `0x33cdbc` |
| `DeleteOctTree` | `—` | `0x33ce14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ce44` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ce54` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ce64` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ce74` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ce84` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ce94` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cea4` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ceb4` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cec4` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33ced4` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cee4` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cef4` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cf04` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cf14` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cf24` | No | No |  |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cf34` | No | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x33cf5c` | Yes | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e40` | — | — | INDIRECTION | No | Yes |
| `0x8882c0` | — | — | DATA | No | Yes |
| `0x33cdd4` | _rwPalQuantTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ce44` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ce54` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ce64` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ce74` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ce84` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ce94` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cea4` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ceb4` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cec4` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ced4` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cee4` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cef4` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cf04` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cf14` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cf24` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cf34` | DeleteOctTree | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | DeleteOctTree | — | WRITE | Yes | Yes |
