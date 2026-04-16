# Function: `_rpBuildMeshCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf88c` |
| **Signature** | `RpBuildMesh * _rpBuildMeshCreate(RwUInt32 bufferSize)` |
| **Return Type** | `RpBuildMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x3bf88c` .. `0x3bf977` |

## Function Metadata

**Comment:**

bamesh.cpp:251
DWARF DIE: 1bec2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf88c
 * Signature: RpBuildMesh * _rpBuildMeshCreate(RwUInt32 bufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: RpBuildMeshTriangle * | RpBuildMeshTriangle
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
 */

/* bamesh.cpp:251
   DWARF DIE: 1bec2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpBuildMesh * _rpBuildMeshCreate(RwUInt32 bufferSize)

{
  RpBuildMesh *pRVar1;
  RpBuildMeshTriangle *pRVar2;
  RwError local_38;
  
                    /* Unresolved local var: RpBuildMesh * mesh@[???] */
  pRVar1 = (RpBuildMesh *)(**(code **)((long)RwEngineInstance + 0x268))(_ZL10MeshStatic_0);
  if (pRVar1 == (RpBuildMesh *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(-0x7fffffed,0x10);
    RwErrorSet(&local_38);
  }
  else {
    pRVar1->numTriangles = 0;
    if (bufferSize == 0) {
      pRVar1->meshTriangles = (RpBuildMeshTriangle *)0x0;
      pRVar1->triangleBufferSize = 0;
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 size@[???] */
      pRVar2 = (RpBuildMeshTriangle *)
               (**(code **)((long)RwEngineInstance + 0x248))((ulong)(bufferSize << 4));
      pRVar1->meshTriangles = pRVar2;
      if (pRVar2 == (RpBuildMeshTriangle *)0x0) {
        (**(code **)((long)RwEngineInstance + 0x270))(_ZL10MeshStatic_0,pRVar1);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_38.pluginID = 0;
        local_38.errorCode = _rwerror(-0x7fffffed,(ulong)(bufferSize << 4));
        RwErrorSet(&local_38);
        pRVar1 = (RpBuildMesh *)0x0;
      }
      else {
        pRVar1->triangleBufferSize = bufferSize;
      }
    }
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf8b4` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x268, 8)` | Integer addition |
| 1 | `0x3bf8b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3bf8b4` | **CAST** | `(unique, 0x10000077, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3bf8b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 4 | `0x3bf8c0` | **CALLIND** | `(unique, 0x10000087, 8)` | `(register, 0x4048, 8), (ram, 0x99b1b0, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x3bf8c0` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bf8c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bf8c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 8 | `0x3bf8c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3bf8c8` | **CBRANCH** | `` | `(ram, 0x3bf8f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3bf8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x3bf8cc` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bf8cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bf8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bf8d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x3bf8d0` | **CBRANCH** | `` | `(ram, 0x3bf91c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3bf8d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Left bit shift |
| 17 | `0x3bf8d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3bf8e0` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x248, 8)` | Integer addition |
| 19 | `0x3bf8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3bf8e0` | **CAST** | `(unique, 0x1000008f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x3bf8e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 22 | `0x3bf8e4` | **CALLIND** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x3bf8e4` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3bf8e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3bf8e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 26 | `0x3bf8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x3bf8e8` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bf8e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bf8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3bf8ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x3bf8ec` | **CBRANCH** | `` | `(ram, 0x3bf928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3bf8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x4000, 4)` | Store value to memory address |
| 33 | `0x3bf8f0` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3bf8f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3bf8f0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3bf8f4` | **BRANCH** | `` | `(ram, 0x3bf960, 1)` | Unconditional jump to target address |
| 37 | `0x3bf904` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x3bf908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x10, 8)` | Direct function call |
| 39 | `0x3bf908` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bf908` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3bf908` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3bf910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3bf914` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x3bf914` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3bf914` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3bf914` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3bf914` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bf918` | **BRANCH** | `` | `(ram, 0x3bf960, 1)` | Unconditional jump to target address |
| 49 | `0x3bf91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x3bf91c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bf91c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bf91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3bf920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x3bf920` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3bf920` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3bf920` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3bf924` | **BRANCH** | `` | `(ram, 0x3bf960, 1)` | Unconditional jump to target address |
| 58 | `0x3bf934` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x270, 8)` | Integer addition |
| 59 | `0x3bf934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3bf934` | **CAST** | `(unique, 0x100000a7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 61 | `0x3bf934` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 62 | `0x3bf938` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x99b1b0, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x3bf938` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3bf938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3bf948` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x3bf94c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 67 | `0x3bf94c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3bf94c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3bf94c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bf954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3bf958` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x3bf958` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bf958` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3bf958` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3bf958` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bf95c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x3bf960` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 78 | `0x3bf960` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3bf960` | **MULTIEQUAL** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3bf960` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3bf974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x3bf974` | **COPY** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8)` | Direct copy/assignment of a value |
| 83 | `0x3bf974` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bufferSize | (register, 0x4000, 4) | ? | — | 49 | 66 | 17 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 44 | 389 | 345 |
| pRVar1 | (register, 0x4098, 8) | ? | — | 68 | 266 | 198 |
| pRVar1 | (register, 0x4098, 8) | ? | — | 123 | 266 | 143 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 62 | 392 | 330 |
| local_38 | (register, 0x4000, 4) | ? | — | 111 | 316 | 205 |
| local_38 | (register, 0x4000, 4) | ? | — | 140 | 312 | 172 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 312 | 312 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 316 | 316 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bufferSize | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpBuildMesh * | (register, 0x4000, 8) |
| pRVar2 | RpBuildMeshTriangle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4098, 8) | 0x3bf960 | COPY@0x3bf960 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf88c | — |
| block_1 | BlockNode | B1 | 0x3bf8f8 | — |
| block_2 | BlockNode | B2 | 0x3bf8cc | — |
| block_3 | BlockNode | B3 | 0x3bf91c | — |
| block_4 | BlockNode | B4 | 0x3bf8d4 | — |
| block_5 | BlockNode | B5 | 0x3bf928 | — |
| block_6 | BlockNode | B6 | 0x3bf8f0 | — |
| block_7 | BlockNode | B7 | 0x3bf960 | — |
| stmt_0 | StmtNode | assignment | 0x3bf8b4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x268, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3bf8b4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf8b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000077, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bf8b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3bf8c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (register, 0x4048, 8), (ram, 0x99b1b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bf8c0 | 5 |
| expr_11 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf8c0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf8c0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000087, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bf8c8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3bf8c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3bf8f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x3bf8cc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf8cc | 11 |
| expr_23 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bf8cc | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf8cc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf8d0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3bf8d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3bf91c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bf8d8 | 16 |
| expr_33 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf8d8 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bf8e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x248, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3bf8e0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bf8e0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bf8e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3bf8e4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bf8e4 | 23 |
| expr_47 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bf8e4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bf8e4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3bf8e8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bf8e8 | 27 |
| expr_55 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bf8e8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bf8e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bf8ec | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3bf8ec | 31 |
| expr_63 | ExprNode | None (ram, 0x3bf928, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | store | 0x3bf8f0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bf8f0 | 33 |
| expr_67 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bf8f0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bf8f0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3bf8f4 | 36 |
| expr_73 | ExprNode | None (ram, 0x3bf960, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bf904 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x3bf908 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x3bf908 | 39 |
| expr_79 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x8c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bf908 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bf908 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bf910 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3bf914 | 43 |
| expr_87 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bf914 | 44 |
| expr_89 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x97, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bf914 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x97, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bf914 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x97, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bf914 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3bf918 | 48 |
| expr_97 | ExprNode | None (ram, 0x3bf960, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3bf91c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bf91c | 50 |
| expr_101 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x7e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bf91c | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bf91c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3bf920 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bf920 | 54 |
| expr_109 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x81, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bf920 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bf920 | 56 |
| expr_113 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3bf924 | 57 |
| expr_115 | ExprNode | None (ram, 0x3bf960, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bf934 | 58 |
| expr_117 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x270, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3bf934 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bf934 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bf934 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3bf938 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (ram, 0x99b1b0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bf938 | 63 |
| expr_127 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bf938 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bf948 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x3bf94c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_134 | StmtNode | assignment | 0x3bf94c | 67 |
| expr_135 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bf94c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bf94c | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bf954 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x3bf958 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bf958 | 72 |
| expr_145 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bf958 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bf958 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bf958 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bf95c | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bf960 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bf960 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x3bf960 | 79 |
| expr_159 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x3bf960 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_162 | StmtNode | return | 0x3bf974 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bf974 | 82 |
| expr_165 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bf974 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf8b4 | (unique, 0x1000007f, 8) = (unique, 0x10000077, 8) + (const, 0x268, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x268, 8) | exact |
| 1 | 0x3bf8b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3bf8b4 | (unique, 0x10000077, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000077, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3bf8b4 | (unique, 0xc200, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8) | inferred |
| 4 | 0x3bf8c0 | (unique, 0x10000087, 8) = (register, 0x4048, 8)((ram, 0x99b1b0, 8)) | (unique, 0x10000087, 8) | (register, 0x4048, 8), (ram, 0x99b1b0, 8) | inferred |
| 5 | 0x3bf8c0 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x2a, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x2a, 4) | inferred |
| 6 | 0x3bf8c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 7 | 0x3bf8c0 | (register, 0x4000, 8) = cast((unique, 0x10000087, 8)) | (register, 0x4000, 8) | (unique, 0x10000087, 8) | inferred |
| 8 | 0x3bf8c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3bf8c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf8f8, 1) |  | (ram, 0x3bf8f8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3bf8cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x3bf8cc | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x30, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x30, 4) | inferred |
| 12 | 0x3bf8cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 13 | 0x3bf8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3bf8d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3bf8d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3bf91c, 1) |  | (ram, 0x3bf91c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3bf8d8 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 17 | 0x3bf8d8 | (register, 0x40a8, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4fd00, 4) | inferred |
| 18 | 0x3bf8e0 | (unique, 0x10000097, 8) = (unique, 0x1000008f, 8) + (const, 0x248, 8) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x248, 8) | exact |
| 19 | 0x3bf8e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3bf8e0 | (unique, 0x1000008f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008f, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3bf8e0 | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 22 | 0x3bf8e4 | (unique, 0x1000009f, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 23 | 0x3bf8e4 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x3c, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x3bf8e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x3bf8e4 | (register, 0x4000, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8) | inferred |
| 26 | 0x3bf8e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x3bf8e8 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x3e, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x3e, 4) | inferred |
| 28 | 0x3bf8e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 29 | 0x3bf8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3bf8ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3bf8ec | if ((unique, 0x31600, 1)) goto (ram, 0x3bf928, 1) |  | (ram, 0x3bf928, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3bf8f0 | *((unique, 0x1000004f, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x4000, 4) | exact |
| 33 | 0x3bf8f0 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x42, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x42, 4) | inferred |
| 34 | 0x3bf8f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 35 | 0x3bf8f0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3bf8f4 | branch((ram, 0x3bf960, 1)) |  | (ram, 0x3bf960, 1) | inferred |
| 37 | 0x3bf904 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x3bf908 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x10, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x10, 8) | inferred |
| 39 | 0x3bf908 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x8c, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x8c, 4) | inferred |
| 40 | 0x3bf908 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8c, 4) | inferred |
| 41 | 0x3bf908 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 42 | 0x3bf910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 43 | 0x3bf914 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x3bf914 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x97, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x97, 4) | inferred |
| 45 | 0x3bf914 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x97, 4) | inferred |
| 46 | 0x3bf914 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x97, 4) | inferred |
| 47 | 0x3bf914 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 48 | 0x3bf918 | branch((ram, 0x3bf960, 1)) |  | (ram, 0x3bf960, 1) | inferred |
| 49 | 0x3bf91c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 50 | 0x3bf91c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x7e, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x7e, 4) | inferred |
| 51 | 0x3bf91c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 52 | 0x3bf91c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3bf920 | *((unique, 0x10000067, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 4) | exact |
| 54 | 0x3bf920 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x81, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x81, 4) | inferred |
| 55 | 0x3bf920 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 56 | 0x3bf920 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3bf924 | branch((ram, 0x3bf960, 1)) |  | (ram, 0x3bf960, 1) | inferred |
| 58 | 0x3bf934 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x270, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x270, 8) | exact |
| 59 | 0x3bf934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3bf934 | (unique, 0x100000a7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a7, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x3bf934 | (unique, 0xc200, 8) = cast((unique, 0x100000af, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8) | inferred |
| 62 | 0x3bf938 | (register, 0x4040, 8)((ram, 0x99b1b0, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (ram, 0x99b1b0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3bf938 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x65, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x65, 4) | inferred |
| 64 | 0x3bf938 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 65 | 0x3bf948 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x3bf94c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 67 | 0x3bf94c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x6f, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x6f, 4) | inferred |
| 68 | 0x3bf94c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4) | inferred |
| 69 | 0x3bf94c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 70 | 0x3bf954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 71 | 0x3bf958 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x3bf958 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x7a, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x7a, 4) | inferred |
| 73 | 0x3bf958 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4) | inferred |
| 74 | 0x3bf958 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x7a, 4) | inferred |
| 75 | 0x3bf958 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 76 | 0x3bf95c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x3bf960 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 78 | 0x3bf960 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 79 | 0x3bf960 | (ram, 0x99b1b0, 8) = phi((ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8), (ram, 0... | inferred |
| 80 | 0x3bf960 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 81 | 0x3bf974 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x3bf974 | (ram, 0x99b1b0, 8) = copy((ram, 0x99b1b0, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8) | inferred |
| 83 | 0x3bf974 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf88c\n0x3bf8c8"]
    BB1["Block 1\n0x3bf8f8\n0x3bf918"]
    BB2["Block 2\n0x3bf8cc\n0x3bf8d0"]
    BB3["Block 3\n0x3bf91c\n0x3bf924"]
    BB4["Block 4\n0x3bf8d4\n0x3bf8ec"]
    BB5["Block 5\n0x3bf928\n0x3bf95c"]
    BB6["Block 6\n0x3bf8f0\n0x3bf8f4"]
    BB7["Block 7\n0x3bf960\n0x3bf974"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf88c | 0x3bf8c8 | 0 | 2 |
| 1 | 0x3bf8f8 | 0x3bf918 | 1 | 1 |
| 2 | 0x3bf8cc | 0x3bf8d0 | 1 | 2 |
| 3 | 0x3bf91c | 0x3bf924 | 1 | 1 |
| 4 | 0x3bf8d4 | 0x3bf8ec | 1 | 2 |
| 5 | 0x3bf928 | 0x3bf95c | 1 | 1 |
| 6 | 0x3bf8f0 | 0x3bf8f4 | 1 | 1 |
| 7 | 0x3bf960 | 0x3bf974 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf88c\n0x3bf8cb"]
    BB1["Block 1\n0x3bf8cc\n0x3bf8d3"]
    BB2["Block 2\n0x3bf8d4\n0x3bf8ef"]
    BB3["Block 3\n0x3bf8f0\n0x3bf8f7"]
    BB4["Block 4\n0x3bf8f8\n0x3bf91b"]
    BB5["Block 5\n0x3bf91c\n0x3bf927"]
    BB6["Block 6\n0x3bf928\n0x3bf95f"]
    BB7["Block 7\n0x3bf960\n0x3bf977"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf88c | 0x3bf8cb | 16 |
| 1 | 0x3bf8cc | 0x3bf8d3 | 2 |
| 2 | 0x3bf8d4 | 0x3bf8ef | 7 |
| 3 | 0x3bf8f0 | 0x3bf8f7 | 2 |
| 4 | 0x3bf8f8 | 0x3bf91b | 9 |
| 5 | 0x3bf91c | 0x3bf927 | 3 |
| 6 | 0x3bf928 | 0x3bf95f | 14 |
| 7 | 0x3bf960 | 0x3bf977 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bufferSize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpBuildMeshCreate["_rpBuildMeshCreate"]
    _rpBuildMeshCreate_caller["_rpBuildMeshCreate"]
    _rpBuildMeshCreate_caller --> _rpBuildMeshCreate
    None_callee[""]
    _rpBuildMeshCreate --->|"indirect"| None_callee
    None_callee[""]
    _rpBuildMeshCreate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpBuildMeshCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpBuildMeshCreate -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rpBuildMeshCreate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpBuildMeshCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpBuildMeshCreate -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpBuildMeshCreate` | `—` | `0x320d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3bf8c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf8e4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bf908` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bf914` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf938` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bf94c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bf958` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941760` | — | — | DATA | No | Yes |
| `0x320d6c` | _rpBuildMeshCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86b170` | — | — | INDIRECTION | No | Yes |
| `0x899000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rpBuildMeshCreate | — | WRITE | Yes | Yes |
