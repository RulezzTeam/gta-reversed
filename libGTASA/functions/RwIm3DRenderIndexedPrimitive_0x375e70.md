# Function: `RwIm3DRenderIndexedPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375e70` |
| **Signature** | `RwBool RwIm3DRenderIndexedPrimitive(RwPrimitiveType primType, RwImVertexIndex * indices, RwInt32 numIndices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x375e70` .. `0x375fd7` |

## Function Metadata

**Comment:**

baim3d.cpp:351
DWARF DIE: f8072
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375e70
 * Signature: RwBool RwIm3DRenderIndexedPrimitive(RwPrimitiveType primType, RwImVertexIndex * indices, RwInt32 numIndices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RxPipelineExecute @ 0x330f40 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: uint | uint
 * TYPE: RxPipeline * | RxPipeline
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

/* baim3d.cpp:351
   DWARF DIE: f8072
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwIm3DRenderIndexedPrimitive
                 (RwPrimitiveType primType,RwImVertexIndex *indices,RwInt32 numIndices)

{
  void *data;
  void *pvVar1;
  RwInt32 RVar2;
  RwBool RVar3;
  RxPipeline *pRVar4;
  uint uVar5;
  RwError local_18;
  
  RVar2 = _rwIm3DModule.globalsOffset;
                    /* Unresolved local var: RwBool im3dactive@[???] */
  pvVar1 = RwEngineInstance;
  if (*(long *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x78) == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x23);
    RwErrorSet(&local_18);
    goto LAB_00375fc8;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: _rwIm3DPoolStash * stash@[???] */
  data = (void *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x88);
  *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 200) = 0;
  *(RwPrimitiveType *)((long)pvVar1 + (long)RVar2 + 0xd0) = primType;
  *(RwImVertexIndex **)((long)pvVar1 + (long)RVar2 + 0xd8) = indices;
  *(RwInt32 *)((long)pvVar1 + (long)RVar2 + 0xe0) = numIndices;
  switch(primType) {
  case rwPRIMTYPELINELIST:
    pRVar4 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x20);
    if (numIndices < 0) {
      numIndices = numIndices + 1;
    }
    uVar5 = numIndices & 0xfffffffe;
    goto LAB_00375f7c;
  case rwPRIMTYPEPOLYLINE:
    pRVar4 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x28);
    break;
  case rwPRIMTYPETRILIST:
    pRVar4 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 8);
    uVar5 = (numIndices / 3) * 3;
LAB_00375f7c:
    *(RxPipeline **)((long)pvVar1 + (long)RVar2 + 200) = pRVar4;
    *(uint *)((long)pvVar1 + (long)RVar2 + 0xe0) = uVar5;
    goto LAB_00375fb0;
  case rwPRIMTYPETRISTRIP:
    pRVar4 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x18);
    break;
  case rwPRIMTYPETRIFAN:
    pRVar4 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x10);
    break;
  default:
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x25,(ulong)primType);
    RwErrorSet(&local_18);
    pRVar4 = *(RxPipeline **)((long)pvVar1 + (long)RVar2 + 200);
    goto LAB_00375fb0;
  }
  *(RxPipeline **)((long)pvVar1 + (long)RVar2 + 200) = pRVar4;
LAB_00375fb0:
  pRVar4 = RxPipelineExecute(pRVar4,data,0);
  if (pRVar4 == (RxPipeline *)0x0) {
LAB_00375fc8:
    RVar3 = 0;
  }
  else {
    RVar3 = 1;
  }
  return RVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375e70` | **COPY** | `(unique, 0x100000d6, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x375e70` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 2 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000de, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000de, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000de, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000de, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000de, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000de, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x375e90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000de, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x375e98` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (unique, 0x1000004e, 8)` | Integer addition |
| 13 | `0x375e98` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x375e98` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4058, 8), (const, 0x78, 8)` | Integer addition |
| 15 | `0x375e98` | **CAST** | `(unique, 0x100000e2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 16 | `0x375e98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 17 | `0x375e9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x375ea0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x375ea0` | **CBRANCH** | `` | `(ram, 0x375efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x375eac` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (unique, 0x10000076, 8)` | Integer addition |
| 21 | `0x375eac` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(register, 0x4058, 8), (const, 0x88, 8)` | Integer addition |
| 22 | `0x375eac` | **CAST** | `(unique, 0x100000f2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x375eac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 24 | `0x375eb4` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (unique, 0x10000056, 8)` | Integer addition |
| 25 | `0x375eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x375eb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x375eb4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x375eb4` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(register, 0x4058, 8), (const, 0xc8, 8)` | Integer addition |
| 29 | `0x375eb4` | **CAST** | `(unique, 0x10000102, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x375eb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 31 | `0x375eb8` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (unique, 0x1000005e, 8)` | Integer addition |
| 32 | `0x375eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 33 | `0x375eb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x375eb8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x375eb8` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4058, 8), (const, 0xd0, 8)` | Integer addition |
| 36 | `0x375eb8` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 37 | `0x375eb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 38 | `0x375ebc` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (unique, 0x10000066, 8)` | Integer addition |
| 39 | `0x375ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 40 | `0x375ebc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x375ebc` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x375ebc` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(register, 0x4058, 8), (const, 0xd8, 8)` | Integer addition |
| 43 | `0x375ebc` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 44 | `0x375ebc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 45 | `0x375ec0` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (unique, 0x1000006e, 8)` | Integer addition |
| 46 | `0x375ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 47 | `0x375ec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x375ec0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x375ec0` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(register, 0x4058, 8), (const, 0xe0, 8)` | Integer addition |
| 50 | `0x375ec0` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 51 | `0x375ec0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 52 | `0x375ed8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 53 | `0x375ee0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x375ee4` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 55 | `0x375eec` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (unique, 0x1000009e, 8)` | Integer addition |
| 56 | `0x375eec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x375eec` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 58 | `0x375eec` | **CAST** | `(unique, 0x100001a2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 59 | `0x375eec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 60 | `0x375ef0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 61 | `0x375ef0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x375ef0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4010, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x375ef4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x34700, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 64 | `0x375ef8` | **BRANCH** | `` | `(ram, 0x375f7c, 1)` | Unconditional jump to target address |
| 65 | `0x375f00` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x375f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x23, 4)` | Direct function call |
| 67 | `0x375f04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x375f04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x375f04` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x375f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x375f10` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x375f10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x375f10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x375f10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x375f10` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x375f14` | **BRANCH** | `` | `(ram, 0x375fc8, 1)` | Unconditional jump to target address |
| 77 | `0x375f20` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x375f24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x4040, 8)` | Direct function call |
| 79 | `0x375f24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x375f24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x375f24` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x375f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x375f30` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x375f30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x375f30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x375f30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x375f30` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x375f34` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (unique, 0x1000007e, 8)` | Integer addition |
| 89 | `0x375f34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x375f34` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4058, 8), (const, 0xc8, 8)` | Integer addition |
| 91 | `0x375f34` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 92 | `0x375f34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 93 | `0x375f38` | **BRANCH** | `` | `(ram, 0x375fb0, 1)` | Unconditional jump to target address |
| 94 | `0x375f40` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x375f48` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (unique, 0x100000b6, 8)` | Integer addition |
| 96 | `0x375f48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x375f48` | **INT_ADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 98 | `0x375f48` | **CAST** | `(unique, 0x10000182, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 99 | `0x375f48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 100 | `0x375f4c` | **BRANCH** | `` | `(ram, 0x375fac, 1)` | Unconditional jump to target address |
| 101 | `0x375f54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x375f68` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (unique, 0x100000be, 8)` | Integer addition |
| 103 | `0x375f68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x375f68` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 105 | `0x375f68` | **CAST** | `(unique, 0x10000172, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 106 | `0x375f68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 107 | `0x375f74` | **INT_SDIV** | `(unique, 0x10000045, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Signed integer division |
| 108 | `0x375f78` | **INT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000045, 4), (const, 0x3, 4)` | Integer multiplication |
| 109 | `0x375f7c` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (unique, 0x10000086, 8)` | Integer addition |
| 110 | `0x375f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 111 | `0x375f7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x375f7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000041, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x375f7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x375f7c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x375f7c` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(register, 0x4058, 8), (const, 0xc8, 8)` | Integer addition |
| 116 | `0x375f7c` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 117 | `0x375f7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 118 | `0x375f80` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (unique, 0x1000008e, 8)` | Integer addition |
| 119 | `0x375f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 120 | `0x375f80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x375f80` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x375f80` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4058, 8), (const, 0xe0, 8)` | Integer addition |
| 123 | `0x375f80` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 124 | `0x375f80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 125 | `0x375f84` | **BRANCH** | `` | `(ram, 0x375fb0, 1)` | Unconditional jump to target address |
| 126 | `0x375f8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x375f94` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (unique, 0x100000c6, 8)` | Integer addition |
| 128 | `0x375f94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x375f94` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 130 | `0x375f94` | **CAST** | `(unique, 0x10000162, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 131 | `0x375f94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 132 | `0x375f98` | **BRANCH** | `` | `(ram, 0x375fac, 1)` | Unconditional jump to target address |
| 133 | `0x375fa0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x375fa8` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (unique, 0x100000ce, 8)` | Integer addition |
| 135 | `0x375fa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x375fa8` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 137 | `0x375fa8` | **CAST** | `(unique, 0x10000152, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 138 | `0x375fa8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 139 | `0x375fac` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (unique, 0x10000096, 8)` | Integer addition |
| 140 | `0x375fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x375fac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x375fac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x375fac` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x375fac` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(register, 0x4058, 8), (const, 0xc8, 8)` | Integer addition |
| 145 | `0x375fac` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 146 | `0x375fac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 147 | `0x375fb0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x375fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x375fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x375fb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x375fb0` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x375fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 153 | `0x375fb8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x375fb8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x375fb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x375fb8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x375fbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x375fbc` | **CBRANCH** | `` | `(ram, 0x375fc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x375fc0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 160 | `0x375fc4` | **BRANCH** | `` | `(ram, 0x375fcc, 1)` | Unconditional jump to target address |
| 161 | `0x375fc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x375fc8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x375fc8` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x375fcc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x375fcc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x375fcc` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x375fd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 168 | `0x375fd4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 169 | `0x375fd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 170 | `0x375fd4` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (register, 0x4000, 4) | ? | — | 500 | 628 | 128 |
| RVar3 | (register, 0x4000, 4) | ? | — | 628 | 629 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 627 | 628 | 1 |
| RVar2 | (unique, 0x100000de, 4) | ? | — | 718 | 734 | 16 |
| pvVar1 | (unique, 0x100000d6, 8) | ? | — | 733 | 763 | 30 |
| data | (unique, 0x23700, 8) | ? | — | 125 | 738 | 613 |
| primType | (register, 0x4000, 4) | ? | — | 36 | 99 | 63 |
| indices | (register, 0x4008, 8) | ? | — | 71 | 71 | 0 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 280 | 616 | 336 |
| uVar5 | (unique, 0x10000041, 4) | ? | — | 616 | 630 | 14 |
| uVar5 | (register, 0x4040, 4) | ? | — | 233 | 616 | 383 |
| numIndices | (unique, 0x34700, 4) | ? | — | 280 | 373 | 93 |
| numIndices | (unique, 0x34700, 4) | ? | — | 278 | 373 | 95 |
| numIndices | (register, 0x4010, 4) | ? | — | 73 | 631 | 558 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 125 | 513 | 388 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 119 | 513 | 394 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 176 | 513 | 337 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 174 | 512 | 338 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 190 | 512 | 322 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 248 | 512 | 264 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 231 | 514 | 283 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 212 | 514 | 302 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 273 | 514 | 241 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 125 | 126 | 1 |
| local_18 | (register, 0x4000, 4) | ? | — | 106 | 652 | 546 |
| local_18 | (register, 0x4000, 4) | ? | — | 148 | 650 | 502 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 656 | 656 | 0 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 650 | 650 | 0 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 652 | 656 | 4 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 653 | 656 | 3 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 653 | 653 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |
| indices | RwImVertexIndex * | 1 |
| numIndices | typedef RwInt32 sdword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| primType | RwPrimitiveType | (register, 0x4000, 4) |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x4000, 4) | 0x375fcc | COPY@0x375fd4 |
| uVar5 | (register, 0x4040, 4) | 0x375f7c | STORE@0x375f80 |
| numIndices | (unique, 0x34700, 4) | 0x375ef0 | INT_AND@0x375ef4 |
| pRVar4 | (register, 0x4000, 8) | 0x375fb0 | CALL@0x375fb8 |
| pRVar4 | (register, 0x4000, 8) | 0x375fac | STORE@0x375fac, MULTIEQUAL@0x375fb0 |
| pRVar4 | (register, 0x4000, 8) | 0x375f7c | STORE@0x375f7c, MULTIEQUAL@0x375fb0 |
| local_18 | (stack, 0xffffffffffffffec, 4) | 0x375fb0 | INDIRECT@0x375fb8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 77

## Decompiler AST

Nodes: 360 | Edges: 359

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375e70 | — |
| block_1 | BlockNode | B1 | 0x375efc | — |
| block_2 | BlockNode | B2 | 0x375ea4 | — |
| block_3 | BlockNode | B3 | 0x375f18 | — |
| block_4 | BlockNode | B4 | 0x375f9c | — |
| block_5 | BlockNode | B5 | 0x375f88 | — |
| block_6 | BlockNode | B6 | 0x375f50 | — |
| block_7 | BlockNode | B7 | 0x375f3c | — |
| block_8 | BlockNode | B8 | 0x375fac | — |
| block_9 | BlockNode | B9 | 0x375edc | — |
| block_10 | BlockNode | B10 | 0x375ef0 | — |
| block_11 | BlockNode | B11 | 0x375ef0 | — |
| block_12 | BlockNode | B12 | 0x375f7c | — |
| block_13 | BlockNode | B13 | 0x375fb0 | — |
| block_14 | BlockNode | B14 | 0x375fc8 | — |
| block_15 | BlockNode | B15 | 0x375fc0 | — |
| block_16 | BlockNode | B16 | 0x375fcc | — |
| stmt_0 | StmtNode | assignment | 0x375e70 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x375e70 | 1 |
| expr_3 | ExprNode | (unique, 0x100000de, 4) (ram, 0x99a768, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x375e90 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x375e90 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x375e90 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (unique, 0x100000de, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x375e90 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (unique, 0x100000de, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x375e90 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x100000de, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x375e90 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x375e90 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (unique, 0x100000de, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x375e90 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (unique, 0x100000de, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x375e90 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x100000de, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x375e90 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (unique, 0x100000de, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x375e98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_26 | StmtNode | load | 0x375e98 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x375e98 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4058, 8), (const, 0x78, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x375e98 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x375e98 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x375e9c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x375ea0 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x375ea0 | 19 |
| expr_39 | ExprNode | None (ram, 0x375efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x375eac | 20 |
| expr_41 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (unique, 0x10000076, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x375eac | 21 |
| expr_43 | ExprNode | (unique, 0x10000076, 8) (register, 0x4058, 8), (const, 0x88, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x375eac | 22 |
| expr_45 | ExprNode | (unique, 0x100000f2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x375eac | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x375eb4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (unique, 0x10000056, 8) | — | — |
| stmt_50 | StmtNode | store | 0x375eb4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x375eb4 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x375eb4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x375eb4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4058, 8), (const, 0xc8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x375eb4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000102, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x375eb4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x375eb8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_64 | StmtNode | store | 0x375eb8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x375eb8 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x375eb8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x375eb8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4058, 8), (const, 0xd0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x375eb8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x375eb8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x375ebc | 38 |
| expr_77 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (unique, 0x10000066, 8) | — | — |
| stmt_78 | StmtNode | store | 0x375ebc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x375ebc | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x375ebc | 41 |
| expr_83 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x375ebc | 42 |
| expr_85 | ExprNode | (unique, 0x10000066, 8) (register, 0x4058, 8), (const, 0xd8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x375ebc | 43 |
| expr_87 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x375ebc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x375ec0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_92 | StmtNode | store | 0x375ec0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x375ec0 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x375ec0 | 48 |
| expr_97 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x375ec0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4058, 8), (const, 0xe0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x375ec0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x375ec0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x375ed8 | 52 |
| expr_105 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x375ee0 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x375ee4 | 54 |
| expr_109 | ExprNode | (register, 0x107, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x375eec | 55 |
| expr_111 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_112 | StmtNode | load | 0x375eec | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x375eec | 57 |
| expr_115 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x375eec | 58 |
| expr_117 | ExprNode | (unique, 0x100001a2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x375eec | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x375ef0 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x375ef0 | 61 |
| expr_123 | ExprNode | (unique, 0x34700, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x375ef0 | 62 |
| expr_125 | ExprNode | (unique, 0x34700, 4) (register, 0x4010, 4), (unique, 0x34700, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x375ef4 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (unique, 0x34700, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x375ef8 | 64 |
| expr_129 | ExprNode | None (ram, 0x375f7c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x375f00 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x375f04 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x23, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x375f04 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x94, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x375f04 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x375f04 | 69 |
| expr_139 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x375f0c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x375f10 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x375f10 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x375f10 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x375f10 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x375f10 | 75 |
| expr_151 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x375f14 | 76 |
| expr_153 | ExprNode | None (ram, 0x375fc8, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x375f20 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x375f24 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x4040... | — | — |
| stmt_158 | StmtNode | assignment | 0x375f24 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x375f24 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x375f24 | 81 |
| expr_163 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x6a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x375f2c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x375f30 | 83 |
| expr_167 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x375f30 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x75, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x375f30 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x75, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x375f30 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x375f30 | 87 |
| expr_175 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x75, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x375f34 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_178 | StmtNode | load | 0x375f34 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x375f34 | 90 |
| expr_181 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4058, 8), (const, 0xc8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x375f34 | 91 |
| expr_183 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x375f34 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x375f38 | 93 |
| expr_187 | ExprNode | None (ram, 0x375fb0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x375f40 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x375f48 | 95 |
| expr_191 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_192 | StmtNode | load | 0x375f48 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x375f48 | 97 |
| expr_195 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x375f48 | 98 |
| expr_197 | ExprNode | (unique, 0x10000182, 8) (ram, 0x99a358, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x375f48 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x375f4c | 100 |
| expr_201 | ExprNode | None (ram, 0x375fac, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x375f54 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x375f68 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (unique, 0x100000be, 8) | — | — |
| stmt_206 | StmtNode | load | 0x375f68 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x375f68 | 104 |
| expr_209 | ExprNode | (unique, 0x100000be, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x375f68 | 105 |
| expr_211 | ExprNode | (unique, 0x10000172, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x375f68 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x375f74 | 107 |
| expr_215 | ExprNode | (unique, 0x10000045, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x375f78 | 108 |
| expr_217 | ExprNode | (unique, 0x10000041, 4) (unique, 0x10000045, 4), (const, 0x3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x375f7c | 109 |
| expr_219 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (unique, 0x10000086, 8) | — | — |
| stmt_220 | StmtNode | store | 0x375f7c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x375f7c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x375f7c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (unique, 0x10000041, 4), (unique, 0x24300, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x375f7c | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x375f7c | 114 |
| expr_229 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xe7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x375f7c | 115 |
| expr_231 | ExprNode | (unique, 0x10000086, 8) (register, 0x4058, 8), (const, 0xc8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x375f7c | 116 |
| expr_233 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x375f7c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x375f80 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_238 | StmtNode | store | 0x375f80 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x375f80 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x375f80 | 121 |
| expr_243 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xe9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x375f80 | 122 |
| expr_245 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4058, 8), (const, 0xe0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x375f80 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x375f80 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x375f84 | 125 |
| expr_251 | ExprNode | None (ram, 0x375fb0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x375f8c | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x375f94 | 127 |
| expr_255 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_256 | StmtNode | load | 0x375f94 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x375f94 | 129 |
| expr_259 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x375f94 | 130 |
| expr_261 | ExprNode | (unique, 0x10000162, 8) (ram, 0x99a358, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x375f94 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x375f98 | 132 |
| expr_265 | ExprNode | None (ram, 0x375fac, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x375fa0 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x375fa8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_270 | StmtNode | load | 0x375fa8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x375fa8 | 136 |
| expr_273 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x375fa8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000152, 8) (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x375fa8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x375fac | 139 |
| expr_279 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (unique, 0x10000096, 8) | — | — |
| stmt_280 | StmtNode | store | 0x375fac | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x375fac | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_284 | StmtNode | assignment | 0x375fac | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x375fac | 143 |
| expr_287 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xb0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x375fac | 144 |
| expr_289 | ExprNode | (unique, 0x10000096, 8) (register, 0x4058, 8), (const, 0xc8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x375fac | 145 |
| expr_291 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x375fac | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x375fb0 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_296 | StmtNode | assignment | 0x375fb0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x375fb0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x375fb0 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x375fb0 | 151 |
| expr_303 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_304 | StmtNode | call | 0x375fb8 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_306 | StmtNode | assignment | 0x375fb8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x7d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x375fb8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x7d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x375fb8 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x375fb8 | 156 |
| expr_313 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x7d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x375fbc | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x375fbc | 158 |
| expr_317 | ExprNode | None (ram, 0x375fc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x375fc0 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x375fc4 | 160 |
| expr_321 | ExprNode | None (ram, 0x375fcc, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x375fc8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x375fc8 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x375fc8 | 163 |
| expr_327 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x375fcc | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x375fcc | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x375fcc | 166 |
| expr_333 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_334 | StmtNode | return | 0x375fd4 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x375fd4 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x375fd4 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x375fd4 | 170 |
| expr_341 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375e70 | (unique, 0x100000d6, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100000d6, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x375e70 | (unique, 0x100000de, 4) = copy((ram, 0x99a768, 4)) | (unique, 0x100000de, 4) | (ram, 0x99a768, 4) | inferred |
| 2 | 0x375e90 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 3 | 0x375e90 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 4 | 0x375e90 | (register, 0x4058, 8) = int_sext((unique, 0x100000de, 4)) | (register, 0x4058, 8) | (unique, 0x100000de, 4) | inferred |
| 5 | 0x375e90 | (register, 0x4058, 8) = int_sext((unique, 0x100000de, 4)) | (register, 0x4058, 8) | (unique, 0x100000de, 4) | inferred |
| 6 | 0x375e90 | (register, 0x4058, 8) = int_sext((unique, 0x100000de, 4)) | (register, 0x4058, 8) | (unique, 0x100000de, 4) | inferred |
| 7 | 0x375e90 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 8 | 0x375e90 | (register, 0x4058, 8) = int_sext((unique, 0x100000de, 4)) | (register, 0x4058, 8) | (unique, 0x100000de, 4) | inferred |
| 9 | 0x375e90 | (register, 0x4058, 8) = int_sext((unique, 0x100000de, 4)) | (register, 0x4058, 8) | (unique, 0x100000de, 4) | inferred |
| 10 | 0x375e90 | (register, 0x4058, 8) = int_sext((unique, 0x100000de, 4)) | (register, 0x4058, 8) | (unique, 0x100000de, 4) | inferred |
| 11 | 0x375e90 | (register, 0x4058, 8) = int_sext((unique, 0x100000de, 4)) | (register, 0x4058, 8) | (unique, 0x100000de, 4) | inferred |
| 12 | 0x375e98 | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (unique, 0x1000004e, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (unique, 0x1000004e, 8) | exact |
| 13 | 0x375e98 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x375e98 | (unique, 0x1000004e, 8) = (register, 0x4058, 8) + (const, 0x78, 8) | (unique, 0x1000004e, 8) | (register, 0x4058, 8), (const, 0x78, 8) | exact |
| 15 | 0x375e98 | (unique, 0x100000e2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e2, 8) | (ram, 0x99a358, 8) | inferred |
| 16 | 0x375e98 | (unique, 0xc200, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8) | inferred |
| 17 | 0x375e9c | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x375ea0 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 19 | 0x375ea0 | if ((unique, 0x31600, 1)) goto (ram, 0x375efc, 1) |  | (ram, 0x375efc, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x375eac | (unique, 0x100000fa, 8) = (unique, 0x100000f2, 8) + (unique, 0x10000076, 8) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (unique, 0x10000076, 8) | exact |
| 21 | 0x375eac | (unique, 0x10000076, 8) = (register, 0x4058, 8) + (const, 0x88, 8) | (unique, 0x10000076, 8) | (register, 0x4058, 8), (const, 0x88, 8) | exact |
| 22 | 0x375eac | (unique, 0x100000f2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f2, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x375eac | (unique, 0x23700, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fa, 8) | inferred |
| 24 | 0x375eb4 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (unique, 0x10000056, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (unique, 0x10000056, 8) | exact |
| 25 | 0x375eb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x375eb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 27 | 0x375eb4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x43, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x43, 4) | inferred |
| 28 | 0x375eb4 | (unique, 0x10000056, 8) = (register, 0x4058, 8) + (const, 0xc8, 8) | (unique, 0x10000056, 8) | (register, 0x4058, 8), (const, 0xc8, 8) | exact |
| 29 | 0x375eb4 | (unique, 0x10000102, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000102, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x375eb4 | (unique, 0xc200, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010a, 8) | inferred |
| 31 | 0x375eb8 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (unique, 0x1000005e, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (unique, 0x1000005e, 8) | exact |
| 32 | 0x375eb8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 33 | 0x375eb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 34 | 0x375eb8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x45, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x45, 4) | inferred |
| 35 | 0x375eb8 | (unique, 0x1000005e, 8) = (register, 0x4058, 8) + (const, 0xd0, 8) | (unique, 0x1000005e, 8) | (register, 0x4058, 8), (const, 0xd0, 8) | exact |
| 36 | 0x375eb8 | (unique, 0x10000112, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000d6, 8) | inferred |
| 37 | 0x375eb8 | (unique, 0xc000, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8) | inferred |
| 38 | 0x375ebc | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (unique, 0x10000066, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (unique, 0x10000066, 8) | exact |
| 39 | 0x375ebc | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 40 | 0x375ebc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 41 | 0x375ebc | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x47, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x47, 4) | inferred |
| 42 | 0x375ebc | (unique, 0x10000066, 8) = (register, 0x4058, 8) + (const, 0xd8, 8) | (unique, 0x10000066, 8) | (register, 0x4058, 8), (const, 0xd8, 8) | exact |
| 43 | 0x375ebc | (unique, 0x10000122, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000d6, 8) | inferred |
| 44 | 0x375ebc | (unique, 0xc200, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8) | inferred |
| 45 | 0x375ec0 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (unique, 0x1000006e, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (unique, 0x1000006e, 8) | exact |
| 46 | 0x375ec0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 47 | 0x375ec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 48 | 0x375ec0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x49, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x49, 4) | inferred |
| 49 | 0x375ec0 | (unique, 0x1000006e, 8) = (register, 0x4058, 8) + (const, 0xe0, 8) | (unique, 0x1000006e, 8) | (register, 0x4058, 8), (const, 0xe0, 8) | exact |
| 50 | 0x375ec0 | (unique, 0x10000132, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000d6, 8) | inferred |
| 51 | 0x375ec0 | (unique, 0xc000, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8) | inferred |
| 52 | 0x375ed8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 53 | 0x375ee0 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 54 | 0x375ee4 | (register, 0x107, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 55 | 0x375eec | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (unique, 0x1000009e, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (unique, 0x1000009e, 8) | exact |
| 56 | 0x375eec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x375eec | (unique, 0x1000009e, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000009e, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 58 | 0x375eec | (unique, 0x100001a2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a2, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x375eec | (unique, 0xc200, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8) | inferred |
| 60 | 0x375ef0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 61 | 0x375ef0 | (unique, 0x34700, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 62 | 0x375ef0 | (unique, 0x34700, 4) = phi((register, 0x4010, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4010, 4), (unique, 0x34700, 4) | inferred |
| 63 | 0x375ef4 | (unique, 0x24300, 4) = int_and((unique, 0x34700, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x34700, 4), (const, 0xfffffffe, 4) | inferred |
| 64 | 0x375ef8 | branch((ram, 0x375f7c, 1)) |  | (ram, 0x375f7c, 1) | inferred |
| 65 | 0x375f00 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x375f04 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x23, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x23, 4) | inferred |
| 67 | 0x375f04 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x94, 4) | inferred |
| 68 | 0x375f04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 69 | 0x375f04 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x94, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x94, 4) | inferred |
| 70 | 0x375f0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 71 | 0x375f10 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x375f10 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x375f10 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x375f10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 75 | 0x375f10 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x9f, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x9f, 4) | inferred |
| 76 | 0x375f14 | branch((ram, 0x375fc8, 1)) |  | (ram, 0x375fc8, 1) | inferred |
| 77 | 0x375f20 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x375f24 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x25, 4), (register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x4040, 8) | inferred |
| 79 | 0x375f24 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4) | inferred |
| 80 | 0x375f24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 81 | 0x375f24 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x6a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x6a, 4) | inferred |
| 82 | 0x375f2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 83 | 0x375f30 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x375f30 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x75, 4) | inferred |
| 85 | 0x375f30 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x75, 4) | inferred |
| 86 | 0x375f30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 87 | 0x375f30 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x75, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x75, 4) | inferred |
| 88 | 0x375f34 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (unique, 0x1000007e, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (unique, 0x1000007e, 8) | exact |
| 89 | 0x375f34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x375f34 | (unique, 0x1000007e, 8) = (register, 0x4058, 8) + (const, 0xc8, 8) | (unique, 0x1000007e, 8) | (register, 0x4058, 8), (const, 0xc8, 8) | exact |
| 91 | 0x375f34 | (unique, 0x10000142, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000d6, 8) | inferred |
| 92 | 0x375f34 | (unique, 0xc200, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8) | inferred |
| 93 | 0x375f38 | branch((ram, 0x375fb0, 1)) |  | (ram, 0x375fb0, 1) | inferred |
| 94 | 0x375f40 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 95 | 0x375f48 | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (unique, 0x100000b6, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (unique, 0x100000b6, 8) | exact |
| 96 | 0x375f48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x375f48 | (unique, 0x100000b6, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x100000b6, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 98 | 0x375f48 | (unique, 0x10000182, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000182, 8) | (ram, 0x99a358, 8) | inferred |
| 99 | 0x375f48 | (unique, 0xc200, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8) | inferred |
| 100 | 0x375f4c | branch((ram, 0x375fac, 1)) |  | (ram, 0x375fac, 1) | inferred |
| 101 | 0x375f54 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 102 | 0x375f68 | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (unique, 0x100000be, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (unique, 0x100000be, 8) | exact |
| 103 | 0x375f68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x375f68 | (unique, 0x100000be, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000be, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 105 | 0x375f68 | (unique, 0x10000172, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000172, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x375f68 | (unique, 0xc200, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8) | inferred |
| 107 | 0x375f74 | (unique, 0x10000045, 4) = int_sdiv((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000045, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 108 | 0x375f78 | (unique, 0x10000041, 4) = int_mult((unique, 0x10000045, 4), (const, 0x3, 4)) | (unique, 0x10000041, 4) | (unique, 0x10000045, 4), (const, 0x3, 4) | inferred |
| 109 | 0x375f7c | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (unique, 0x10000086, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (unique, 0x10000086, 8) | exact |
| 110 | 0x375f7c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 111 | 0x375f7c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x375f7c | (register, 0x4040, 4) = phi((unique, 0x10000041, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x10000041, 4), (unique, 0x24300, 4) | inferred |
| 113 | 0x375f7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 114 | 0x375f7c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xe7, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xe7, 4) | inferred |
| 115 | 0x375f7c | (unique, 0x10000086, 8) = (register, 0x4058, 8) + (const, 0xc8, 8) | (unique, 0x10000086, 8) | (register, 0x4058, 8), (const, 0xc8, 8) | exact |
| 116 | 0x375f7c | (unique, 0x100001b2, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000d6, 8) | inferred |
| 117 | 0x375f7c | (unique, 0xc200, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8) | inferred |
| 118 | 0x375f80 | (unique, 0x100001ca, 8) = (unique, 0x100001c2, 8) + (unique, 0x1000008e, 8) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (unique, 0x1000008e, 8) | exact |
| 119 | 0x375f80 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 120 | 0x375f80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 121 | 0x375f80 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xe9, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xe9, 4) | inferred |
| 122 | 0x375f80 | (unique, 0x1000008e, 8) = (register, 0x4058, 8) + (const, 0xe0, 8) | (unique, 0x1000008e, 8) | (register, 0x4058, 8), (const, 0xe0, 8) | exact |
| 123 | 0x375f80 | (unique, 0x100001c2, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000d6, 8) | inferred |
| 124 | 0x375f80 | (unique, 0xc000, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8) | inferred |
| 125 | 0x375f84 | branch((ram, 0x375fb0, 1)) |  | (ram, 0x375fb0, 1) | inferred |
| 126 | 0x375f8c | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 127 | 0x375f94 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (unique, 0x100000c6, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (unique, 0x100000c6, 8) | exact |
| 128 | 0x375f94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x375f94 | (unique, 0x100000c6, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100000c6, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 130 | 0x375f94 | (unique, 0x10000162, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000162, 8) | (ram, 0x99a358, 8) | inferred |
| 131 | 0x375f94 | (unique, 0xc200, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8) | inferred |
| 132 | 0x375f98 | branch((ram, 0x375fac, 1)) |  | (ram, 0x375fac, 1) | inferred |
| 133 | 0x375fa0 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 134 | 0x375fa8 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (unique, 0x100000ce, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (unique, 0x100000ce, 8) | exact |
| 135 | 0x375fa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x375fa8 | (unique, 0x100000ce, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000ce, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 137 | 0x375fa8 | (unique, 0x10000152, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000152, 8) | (ram, 0x99a358, 8) | inferred |
| 138 | 0x375fa8 | (unique, 0xc200, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8) | inferred |
| 139 | 0x375fac | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (unique, 0x10000096, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (unique, 0x10000096, 8) | exact |
| 140 | 0x375fac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 141 | 0x375fac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x375fac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 143 | 0x375fac | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xb0, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xb0, 4) | inferred |
| 144 | 0x375fac | (unique, 0x10000096, 8) = (register, 0x4058, 8) + (const, 0xc8, 8) | (unique, 0x10000096, 8) | (register, 0x4058, 8), (const, 0xc8, 8) | exact |
| 145 | 0x375fac | (unique, 0x10000192, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000d6, 8) | inferred |
| 146 | 0x375fac | (unique, 0xc200, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8) | inferred |
| 147 | 0x375fb0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x375fb0 | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (st... | inferred |
| 149 | 0x375fb0 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (st... | inferred |
| 150 | 0x375fb0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 151 | 0x375fb0 | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 152 | 0x375fb8 | (register, 0x4000, 8) = (ram, 0x330f40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 153 | 0x375fb8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x7d, 4) | inferred |
| 154 | 0x375fb8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x7d, 4) | inferred |
| 155 | 0x375fb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 156 | 0x375fb8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x7d, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x7d, 4) | inferred |
| 157 | 0x375fbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x375fbc | if ((unique, 0x31600, 1)) goto (ram, 0x375fc8, 1) |  | (ram, 0x375fc8, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x375fc0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 160 | 0x375fc4 | branch((ram, 0x375fcc, 1)) |  | (ram, 0x375fcc, 1) | inferred |
| 161 | 0x375fc8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x375fc8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 163 | 0x375fc8 | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 164 | 0x375fcc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 165 | 0x375fcc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 166 | 0x375fcc | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 167 | 0x375fd4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 168 | 0x375fd4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 169 | 0x375fd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 170 | 0x375fd4 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x375e70\n0x375ea0"]
    BB1["Block 1\n0x375efc\n0x375f14"]
    BB2["Block 2\n0x375ea4\n0x375ed8"]
    BB3["Block 3\n0x375f18\n0x375f38"]
    BB4["Block 4\n0x375f9c\n0x375fa8"]
    BB5["Block 5\n0x375f88\n0x375f98"]
    BB6["Block 6\n0x375f50\n0x375f78"]
    BB7["Block 7\n0x375f3c\n0x375f4c"]
    BB8["Block 8\n0x375fac\n0x375fac"]
    BB9["Block 9\n0x375edc\n0x375ef0"]
    BB10["Block 10\n0x375ef0\n0x375ef0"]
    BB11["Block 11\n0x375ef0\n0x375ef8"]
    BB12["Block 12\n0x375f7c\n0x375f84"]
    BB13["Block 13\n0x375fb0\n0x375fbc"]
    BB14["Block 14\n0x375fc8\n0x375fc8"]
    BB15["Block 15\n0x375fc0\n0x375fc4"]
    BB16["Block 16\n0x375fcc\n0x375fd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375e70 | 0x375ea0 | 0 | 2 |
| 1 | 0x375efc | 0x375f14 | 1 | 1 |
| 2 | 0x375ea4 | 0x375ed8 | 1 | 6 |
| 3 | 0x375f18 | 0x375f38 | 1 | 1 |
| 4 | 0x375f9c | 0x375fa8 | 1 | 1 |
| 5 | 0x375f88 | 0x375f98 | 1 | 1 |
| 6 | 0x375f50 | 0x375f78 | 1 | 1 |
| 7 | 0x375f3c | 0x375f4c | 1 | 1 |
| 8 | 0x375fac | 0x375fac | 3 | 1 |
| 9 | 0x375edc | 0x375ef0 | 1 | 2 |
| 10 | 0x375ef0 | 0x375ef0 | 1 | 1 |
| 11 | 0x375ef0 | 0x375ef8 | 2 | 1 |
| 12 | 0x375f7c | 0x375f84 | 2 | 1 |
| 13 | 0x375fb0 | 0x375fbc | 3 | 2 |
| 14 | 0x375fc8 | 0x375fc8 | 2 | 1 |
| 15 | 0x375fc0 | 0x375fc4 | 1 | 1 |
| 16 | 0x375fcc | 0x375fd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x375e70\n0x375ea3"]
    BB1["Block 1\n0x375ea4\n0x375ec7"]
    BB2["Block 2\n0x375ec8\n0x375ed7"]
    BB3["Block 3\n0x375ed8\n0x375edb"]
    BB4["Block 4\n0x375edc\n0x375efb"]
    BB5["Block 5\n0x375efc\n0x375f17"]
    BB6["Block 6\n0x375f18\n0x375f3b"]
    BB7["Block 7\n0x375f3c\n0x375f4f"]
    BB8["Block 8\n0x375f50\n0x375f7b"]
    BB9["Block 9\n0x375f7c\n0x375f87"]
    BB10["Block 10\n0x375f88\n0x375f9b"]
    BB11["Block 11\n0x375f9c\n0x375fab"]
    BB12["Block 12\n0x375fac\n0x375faf"]
    BB13["Block 13\n0x375fb0\n0x375fbf"]
    BB14["Block 14\n0x375fc0\n0x375fc7"]
    BB15["Block 15\n0x375fc8\n0x375fcb"]
    BB16["Block 16\n0x375fcc\n0x375fd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375e70 | 0x375ea3 | 13 |
| 1 | 0x375ea4 | 0x375ec7 | 9 |
| 2 | 0x375ec8 | 0x375ed7 | 4 |
| 3 | 0x375ed8 | 0x375edb | 1 |
| 4 | 0x375edc | 0x375efb | 8 |
| 5 | 0x375efc | 0x375f17 | 7 |
| 6 | 0x375f18 | 0x375f3b | 9 |
| 7 | 0x375f3c | 0x375f4f | 5 |
| 8 | 0x375f50 | 0x375f7b | 11 |
| 9 | 0x375f7c | 0x375f87 | 3 |
| 10 | 0x375f88 | 0x375f9b | 5 |
| 11 | 0x375f9c | 0x375fab | 4 |
| 12 | 0x375fac | 0x375faf | 1 |
| 13 | 0x375fb0 | 0x375fbf | 4 |
| 14 | 0x375fc0 | 0x375fc7 | 2 |
| 15 | 0x375fc8 | 0x375fcb | 1 |
| 16 | 0x375fcc | 0x375fd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 13 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 9, 7, 6, 5, 4, 3 | out_edges=6 |
| indirect_branch | 2 | 0x375ed8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |
| parameter | indices | RwImVertexIndex * |
| parameter | numIndices | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DRenderIndexedPrimitive["RwIm3DRenderIndexedPrimitive"]
    RwIm3DRenderIndexedPrimitive_caller["RwIm3DRenderIndexedPrimitive"]
    RwIm3DRenderIndexedPrimitive_caller --> RwIm3DRenderIndexedPrimitive
    _rwerror_callee["_rwerror"]
    RwIm3DRenderIndexedPrimitive -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DRenderIndexedPrimitive -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RwIm3DRenderIndexedPrimitive -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DRenderIndexedPrimitive -->|"call"| RwErrorSet_callee
    RxPipelineExecute_callee["RxPipelineExecute"]
    RwIm3DRenderIndexedPrimitive -->|"call"| RxPipelineExecute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x375f04` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x375f10` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x375f24` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x375f30` | No | Yes | RwErrorSet |
| `RxPipelineExecute` | `—` | `0x330f40` | `0x375fb8` | No | Yes | RxPipelineExecute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944190` | — | — | DATA | No | Yes |
| `0x3261cc` | RwIm3DRenderIndexedPrimitive | — | COMPUTED_CALL | Yes | Yes |
| `0x868ee0` | — | — | INDIRECTION | No | Yes |
| `0x890580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwIm3DRenderIndexedPrimitive | — | WRITE | Yes | Yes |
