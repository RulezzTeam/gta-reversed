# Function: `_rpBuildMeshAddTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bfa48` |
| **Signature** | `RpBuildMesh * _rpBuildMeshAddTriangle(RpBuildMesh * mesh, RpMaterial * material, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)` |
| **Return Type** | `RpBuildMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x3bfa48` .. `0x3bfb5b` |

## Function Metadata

**Comment:**

bamesh.cpp:356
DWARF DIE: 1bed4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bfa48
 * Signature: RpBuildMesh * _rpBuildMeshAddTriangle(RpBuildMesh * mesh, RpMaterial * material, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: uint | uint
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
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpBuildMeshTriangle * | RpBuildMeshTriangle
 */

/* bamesh.cpp:356
   DWARF DIE: 1bed4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpBuildMesh *
_rpBuildMeshAddTriangle
          (RpBuildMesh *mesh,RpMaterial *material,RwInt32 vert1,RwInt32 vert2,RwInt32 vert3)

{
  uint uVar1;
  RpBuildMeshTriangle *pRVar2;
  uint uVar3;
  RwError local_48;
  
  uVar3 = mesh->numTriangles;
  if (uVar3 < mesh->triangleBufferSize) {
    pRVar2 = mesh->meshTriangles;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RpBuildMeshTriangle * newMeshTriangles@[???] */
    uVar1 = uVar3 * 0x10 + 0x10;
    if (uVar3 == 0) {
      pRVar2 = (RpBuildMeshTriangle *)(**(code **)((long)RwEngineInstance + 0x248))(0x10);
    }
    else {
      pRVar2 = (RpBuildMeshTriangle *)
               (**(code **)((long)RwEngineInstance + 600))(mesh->meshTriangles,uVar1);
    }
    if (pRVar2 == (RpBuildMeshTriangle *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_48.pluginID = 0;
      local_48.errorCode = _rwerror(-0x7fffffed,(ulong)uVar1);
      RwErrorSet(&local_48);
      return (RpBuildMesh *)0x0;
    }
    uVar3 = mesh->numTriangles;
    mesh->meshTriangles = pRVar2;
    mesh->triangleBufferSize = uVar3 + 1;
  }
  pRVar2[uVar3].material = material;
  mesh->meshTriangles[mesh->numTriangles].vertIndex[0] = (RwUInt16)vert1;
  mesh->meshTriangles[mesh->numTriangles].vertIndex[1] = (RwUInt16)vert2;
  mesh->meshTriangles[mesh->numTriangles].vertIndex[2] = (RwUInt16)vert3;
  mesh->numTriangles = mesh->numTriangles + 1;
  return mesh;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bfa64` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 1 | `0x3bfa64` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x3bfa64` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bfa64` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bfa74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x3bfa7c` | **CBRANCH** | `` | `(ram, 0x3bfa88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bfa80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3bfa80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bfa84` | **BRANCH** | `` | `(ram, 0x3bfac4, 1)` | Unconditional jump to target address |
| 9 | `0x3bfa90` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48000, 4), (const, 0x10, 4)` | Integer multiplication |
| 10 | `0x3bfa94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x3bfa9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3bfa9c` | **CBRANCH** | `` | `(ram, 0x3bfb0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3bfaa0` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x258, 8)` | Integer addition |
| 14 | `0x3bfaa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3bfaa0` | **CAST** | `(unique, 0x10000146, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 16 | `0x3bfaa0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 17 | `0x3bfaa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3bfaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3bfaac` | **CALLIND** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x3bfaac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3bfaac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 22 | `0x3bfab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x3bfab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3bfab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002e, 8)` | Store value to memory address |
| 25 | `0x3bfab8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bfab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3bfabc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x3bfac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x3bfac0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3bfac0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3bfac4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3bfac4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000002e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3bfac4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3bfac4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3bfac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 36 | `0x3bfac8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3bfac8` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3bfac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3bfacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3bfacc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3bfacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3bfad0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3bfad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3bfad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 45 | `0x3bfad8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x3bfad8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3bfad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3bfad8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3bfadc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3bfadc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3bfae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3bfae0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3bfae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3bfae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 55 | `0x3bfae8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x3bfae8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bfae8` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3bfae8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3bfae8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3bfaec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x3bfaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3bfaf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x3bfaf0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3bfaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3bfaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 66 | `0x3bfaf8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x3bfaf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3bfaf8` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3bfaf8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3bfaf8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3bfafc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x3bfafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3bfb00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x3bfb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 75 | `0x3bfb04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bfb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3bfb0c` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x248, 8)` | Integer addition |
| 78 | `0x3bfb0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x3bfb0c` | **CAST** | `(unique, 0x1000012e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 80 | `0x3bfb0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 81 | `0x3bfb14` | **CALLIND** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x3bfb14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bfb14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 84 | `0x3bfb18` | **INT_EQUAL** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x3bfb18` | **CBRANCH** | `` | `(ram, 0x3bfab4, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3bfb18` | **MULTIEQUAL** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3bfb18` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3bfb24` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3bfb28` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x3bfb2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 91 | `0x3bfb2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3bfb2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3bfb34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3bfb38` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 95 | `0x3bfb38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3bfb38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bfb38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3bfb40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x3bfb40` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 100 | `0x3bfb40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x3bfb58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x3bfb58` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 103 | `0x3bfb58` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 104 | `0x3bfb58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x48000, 4) | ? | — | 37 | 476 | 439 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 188 | 476 | 288 |
| uVar3 | (register, 0x4040, 4) | ? | — | 58 | 476 | 418 |
| local_48 | (register, 0x4000, 4) | ? | — | 210 | 497 | 287 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 497 | 497 | 0 |
| mesh | (register, 0x4000, 8) | ? | — | 127 | 617 | 490 |
| material | (register, 0x4008, 8) | ? | — | 69 | 69 | 0 |
| vert1 | (register, 0x4010, 4) | ? | — | 289 | 289 | 0 |
| vert2 | (register, 0x4018, 4) | ? | — | 286 | 286 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 169 | 205 | 36 |
| vert3 | (register, 0x4020, 4) | ? | — | 287 | 287 | 0 |
| pRVar2 | (unique, 0x1000002e, 8) | ? | — | 191 | 569 | 378 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 374 | 598 | 224 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 56 | 374 | 318 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 569 | 623 | 54 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 569 | 626 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpBuildMesh * | 1 |
| material | RpMaterial * | 1 |
| vert1 | typedef RwInt32 sdword | 1 |
| vert2 | typedef RwInt32 sdword | 1 |
| vert3 | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mesh | RpBuildMesh * | (register, 0x4000, 8) |
| pRVar2 | RpBuildMeshTriangle * | (register, 0x4000, 8) |
| pRVar2 | RpBuildMeshTriangle * | (register, 0x4000, 8) |
| pRVar2 | RpBuildMeshTriangle * | (register, 0x4000, 8) |
| pRVar2 | RpBuildMeshTriangle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x3bfac4 | INT_ZEXT@0x3bfac4 |
| pRVar2 | (unique, 0x1000002e, 8) | 0x3bfb18 | INT_EQUAL@0x3bfb18, STORE@0x3bfab8, MULTIEQUAL@0x3bfac4 |
| pRVar2 | (register, 0x4000, 8) | 0x3bfac4 | PTRADD@0x3bfac8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 48

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bfa48 | — |
| block_1 | BlockNode | B1 | 0x3bfa88 | — |
| block_2 | BlockNode | B2 | 0x3bfb0c | — |
| block_3 | BlockNode | B3 | 0x3bfaa0 | — |
| block_4 | BlockNode | B4 | 0x3bfb18 | — |
| block_5 | BlockNode | B5 | 0x3bfb1c | — |
| block_6 | BlockNode | B6 | 0x3bfab4 | — |
| block_7 | BlockNode | B7 | 0x3bfa80 | — |
| block_8 | BlockNode | B8 | 0x3bfac4 | — |
| stmt_0 | StmtNode | load | 0x3bfa64 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3bfa64 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bfa64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bfa64 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bfa74 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bfa7c | 5 |
| expr_11 | ExprNode | None (ram, 0x3bfa88, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3bfa80 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bfa80 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3bfa84 | 8 |
| expr_17 | ExprNode | None (ram, 0x3bfac4, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bfa90 | 9 |
| expr_19 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48000, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bfa94 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bfa9c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3bfa9c | 12 |
| expr_25 | ExprNode | None (ram, 0x3bfb0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bfaa0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x258, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3bfaa0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bfaa0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000146, 8) (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bfaa0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3bfaa4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bfaa4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3bfaac | 19 |
| expr_39 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_40 | StmtNode | assignment | 0x3bfaac | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bfaac | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000156, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3bfab4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bfab4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3bfab8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bfab8 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbf, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bfab8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bfabc | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x3bfac0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bfac0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bfac0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bfac4 | 31 |
| expr_63 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bfac4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bfac4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bfac4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3bfac8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bfac8 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bfac8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x3bfac8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3bfacc | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bfacc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bfacc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3bfad0 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bfad0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3bfad8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x74c00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bfad8 | 45 |
| expr_91 | ExprNode | (unique, 0x74c00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bfad8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bfad8 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x3bfad8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3bfadc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bfadc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3bfae0 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bfae0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bfae0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3bfae8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bfae8 | 55 |
| expr_111 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bfae8 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bfae8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x3bfae8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bfae8 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3bfaec | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bfaec | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3bfaf0 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bfaf0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bfaf0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3bfaf8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bfaf8 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bfaf8 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bfaf8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x3bfaf8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bfaf8 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3bfafc | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bfafc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bfb00 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | store | 0x3bfb04 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bfb04 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bfb04 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bfb0c | 77 |
| expr_155 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x248, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3bfb0c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bfb0c | 79 |
| expr_159 | ExprNode | (unique, 0x1000012e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bfb0c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8) | — | — |
| stmt_162 | StmtNode | call | 0x3bfb14 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bfb14 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bfb14 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bfb18 | 84 |
| expr_169 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3bfb18 | 85 |
| expr_171 | ExprNode | None (ram, 0x3bfab4, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bfb18 | 86 |
| expr_173 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bfb18 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bfb24 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bfb28 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3bfb2c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x3bfb2c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bfb2c | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bfb34 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3bfb38 | 94 |
| expr_189 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bfb38 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bfb38 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0xdd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bfb38 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bfb40 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bfb40 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bfb40 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | return | 0x3bfb58 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bfb58 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bfb58 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | return | 0x3bfb58 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bfa64 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 1 | 0x3bfa64 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x3bfa64 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bfa64 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3bfa74 | (register, 0x105, 1) = int_less((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 5 | 0x3bfa7c | if ((register, 0x105, 1)) goto (ram, 0x3bfa88, 1) |  | (ram, 0x3bfa88, 1), (register, 0x105, 1) | inferred |
| 6 | 0x3bfa80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3bfa80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3bfa84 | branch((ram, 0x3bfac4, 1)) |  | (ram, 0x3bfac4, 1) | inferred |
| 9 | 0x3bfa90 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48000, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48000, 4), (const, 0x10, 4) | inferred |
| 10 | 0x3bfa94 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x10, 4) | exact |
| 11 | 0x3bfa9c | (unique, 0x31500, 1) = int_equal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3bfa9c | if ((unique, 0x31500, 1)) goto (ram, 0x3bfb0c, 1) |  | (ram, 0x3bfb0c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3bfaa0 | (unique, 0x1000014e, 8) = (unique, 0x10000146, 8) + (const, 0x258, 8) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x258, 8) | exact |
| 14 | 0x3bfaa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3bfaa0 | (unique, 0x10000146, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000146, 8) | (ram, 0x99a358, 8) | inferred |
| 16 | 0x3bfaa0 | (unique, 0xc200, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8) | inferred |
| 17 | 0x3bfaa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3bfaa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3bfaac | (unique, 0x10000156, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x22f00, 4)) | (unique, 0x10000156, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x22f00, 4) | inferred |
| 20 | 0x3bfaac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb8, 4) | inferred |
| 21 | 0x3bfaac | (register, 0x4000, 8) = cast((unique, 0x10000156, 8)) | (register, 0x4000, 8) | (unique, 0x10000156, 8) | inferred |
| 22 | 0x3bfab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x3bfab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x3bfab8 | *((unique, 0xc200, 8)) = (unique, 0x1000002e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000002e, 8) | exact |
| 25 | 0x3bfab8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |
| 26 | 0x3bfab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3bfabc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 28 | 0x3bfac0 | *((unique, 0x10000066, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x3bfac0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc8, 4) | inferred |
| 30 | 0x3bfac0 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3bfac4 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 32 | 0x3bfac4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000002e, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000002e, 8) | inferred |
| 33 | 0x3bfac4 | (register, 0x4040, 4) = phi((unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x3bfac4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x3bfac8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 36 | 0x3bfac8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 37 | 0x3bfac8 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 38 | 0x3bfac8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3bfacc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3bfacc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x3bfacc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3bfad0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3bfad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3bfad8 | *((unique, 0x1000009e, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x74c00, 2) | exact |
| 45 | 0x3bfad8 | (unique, 0x74c00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3bfad8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 47 | 0x3bfad8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3bfad8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3bfadc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3bfadc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3bfae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3bfae0 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x3bfae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 54 | 0x3bfae8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 55 | 0x3bfae8 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3bfae8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 57 | 0x3bfae8 | (unique, 0x100000be, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000be, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 58 | 0x3bfae8 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3bfae8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 60 | 0x3bfaec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x3bfaec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3bfaf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x3bfaf0 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x3bfaf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x3bfaf8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 66 | 0x3bfaf8 | (unique, 0x74a00, 2) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3bfaf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 68 | 0x3bfaf8 | (unique, 0x100000ee, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000ee, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 69 | 0x3bfaf8 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3bfaf8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 71 | 0x3bfafc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x3bfafc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3bfb00 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 74 | 0x3bfb04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 75 | 0x3bfb04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 76 | 0x3bfb04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 77 | 0x3bfb0c | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (const, 0x248, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x248, 8) | exact |
| 78 | 0x3bfb0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x3bfb0c | (unique, 0x1000012e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012e, 8) | (ram, 0x99a358, 8) | inferred |
| 80 | 0x3bfb0c | (unique, 0xc200, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8) | inferred |
| 81 | 0x3bfb14 | (unique, 0x1000013e, 8) = (register, 0x4040, 8)((const, 0x10, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 82 | 0x3bfb14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 83 | 0x3bfb14 | (register, 0x4000, 8) = cast((unique, 0x1000013e, 8)) | (register, 0x4000, 8) | (unique, 0x1000013e, 8) | inferred |
| 84 | 0x3bfb18 | (unique, 0x1000002d, 1) = int_equal((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 1) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3bfb18 | if ((unique, 0x1000002d, 1)) goto (ram, 0x3bfab4, 1) |  | (ram, 0x3bfab4, 1), (unique, 0x1000002d, 1) | inferred |
| 86 | 0x3bfb18 | (unique, 0x1000002e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x3bfb18 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 88 | 0x3bfb24 | (register, 0x4008, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4008, 8) | (unique, 0x22f00, 4) | inferred |
| 89 | 0x3bfb28 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x3bfb2c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 91 | 0x3bfb2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4) | inferred |
| 92 | 0x3bfb2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 93 | 0x3bfb34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 94 | 0x3bfb38 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x3bfb38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4) | inferred |
| 96 | 0x3bfb38 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0xdd, 4) | inferred |
| 97 | 0x3bfb38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 98 | 0x3bfb40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3bfb40 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 100 | 0x3bfb40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x3bfb58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x3bfb58 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 103 | 0x3bfb58 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x3bfb58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfa48\n0x3bfa7c"]
    BB1["Block 1\n0x3bfa88\n0x3bfa9c"]
    BB2["Block 2\n0x3bfb0c\n0x3bfb18"]
    BB3["Block 3\n0x3bfaa0\n0x3bfab0"]
    BB4["Block 4\n0x3bfb18\n0x3bfb18"]
    BB5["Block 5\n0x3bfb1c\n0x3bfb58"]
    BB6["Block 6\n0x3bfab4\n0x3bfac0"]
    BB7["Block 7\n0x3bfa80\n0x3bfa84"]
    BB8["Block 8\n0x3bfac4\n0x3bfb58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bfa48 | 0x3bfa7c | 0 | 2 |
| 1 | 0x3bfa88 | 0x3bfa9c | 1 | 2 |
| 2 | 0x3bfb0c | 0x3bfb18 | 1 | 1 |
| 3 | 0x3bfaa0 | 0x3bfab0 | 1 | 1 |
| 4 | 0x3bfb18 | 0x3bfb18 | 2 | 2 |
| 5 | 0x3bfb1c | 0x3bfb58 | 1 | 0 |
| 6 | 0x3bfab4 | 0x3bfac0 | 1 | 1 |
| 7 | 0x3bfa80 | 0x3bfa84 | 1 | 1 |
| 8 | 0x3bfac4 | 0x3bfb58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfa48\n0x3bfa7f"]
    BB1["Block 1\n0x3bfa80\n0x3bfa87"]
    BB2["Block 2\n0x3bfa88\n0x3bfa9f"]
    BB3["Block 3\n0x3bfaa0\n0x3bfab3"]
    BB4["Block 4\n0x3bfab4\n0x3bfac3"]
    BB5["Block 5\n0x3bfac4\n0x3bfb0b"]
    BB6["Block 6\n0x3bfb0c\n0x3bfb1b"]
    BB7["Block 7\n0x3bfb1c\n0x3bfb3f"]
    BB8["Block 8\n0x3bfb40\n0x3bfb5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bfa48 | 0x3bfa7f | 14 |
| 1 | 0x3bfa80 | 0x3bfa87 | 2 |
| 2 | 0x3bfa88 | 0x3bfa9f | 6 |
| 3 | 0x3bfaa0 | 0x3bfab3 | 5 |
| 4 | 0x3bfab4 | 0x3bfac3 | 4 |
| 5 | 0x3bfac4 | 0x3bfb0b | 18 |
| 6 | 0x3bfb0c | 0x3bfb1b | 4 |
| 7 | 0x3bfb1c | 0x3bfb3f | 9 |
| 8 | 0x3bfb40 | 0x3bfb5b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpBuildMesh * |
| parameter | material | RpMaterial * |
| parameter | vert1 | typedef RwInt32 sdword |
| parameter | vert2 | typedef RwInt32 sdword |
| parameter | vert3 | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpBuildMeshAddTriangle["_rpBuildMeshAddTriangle"]
    _rpBuildMeshAddTriangle_caller["_rpBuildMeshAddTriangle"]
    _rpBuildMeshAddTriangle_caller --> _rpBuildMeshAddTriangle
    None_callee[""]
    _rpBuildMeshAddTriangle --->|"indirect"| None_callee
    None_callee[""]
    _rpBuildMeshAddTriangle --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpBuildMeshAddTriangle -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpBuildMeshAddTriangle -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpBuildMeshAddTriangle` | `—` | `0x32c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bfaac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bfb14` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bfb2c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bfb38` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471c0` | — | — | DATA | No | Yes |
| `0x32c22c` | _rpBuildMeshAddTriangle | — | COMPUTED_CALL | Yes | Yes |
| `0x86b188` | — | — | INDIRECTION | No | Yes |
| `0x899068` | — | — | DATA | No | Yes |
