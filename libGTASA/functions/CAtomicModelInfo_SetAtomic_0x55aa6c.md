# Function: `SetAtomic`

> **Qualified Name:** `CAtomicModelInfo::SetAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55aa6c` |
| **Signature** | `void SetAtomic(CAtomicModelInfo * this, RpAtomic * pAtomic)` |
| **Return Type** | `void` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x55aa6c` .. `0x55ab73` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:58
DWARF DIE: 7f3a13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAtomic(CAtomicModelInfo * this, RpAtomic * pAtomic)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55aa6c
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: void SetAtomic(CAtomicModelInfo * this, RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTexDictionaryRef @ 0x324ca0 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsCBPCPipelineAttached @ 0x32c0a0 | CCustomBuildingRenderer
 * CALLEE: AtomicSetup @ 0x32ef50 | CCustomBuildingRenderer
 * CALLEE: IsCCPCPipelineAttached @ 0x31e440 | CCarFXRenderer
 * CALLEE: SetCustomFXAtomicRenderPipelinesVMICB @ 0x31b780 | CCarFXRenderer
 * CALLEE: SetupAtomic @ 0x32de00 | CTagManager
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: ushort | ushort
 * TYPE: RwObject * | RwObject
 * TYPE: char | char
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: undefined4 * | undefined4
 */

/* AtomicModelInfo.cpp:58
   DWARF DIE: 7f3a13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAtomic(CAtomicModelInfo * this, RpAtomic * pAtomic) */

void __thiscall CAtomicModelInfo::SetAtomic(CAtomicModelInfo *this,RpAtomic *pAtomic)

{
  RwInt32 RVar1;
  uint uVar2;
  int index;
  RwBool RVar3;
  ushort uVar4;
  RwObject *pRVar5;
  char cVar6;
  undefined4 *puVar7;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???] */
  RVar1 = g2dEffectPluginOffset;
  pRVar5 = (this->super_CBaseModelInfo).m_pRwObject;
  if (pRVar5 != (RwObject *)0x0) {
                    /* Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
    puVar7 = *(undefined4 **)(*(long *)(pRVar5 + 3) + (long)g2dEffectPluginOffset);
    cVar6 = '\0';
    if (puVar7 != (undefined4 *)0x0) {
      cVar6 = (char)*puVar7;
    }
    (this->super_CBaseModelInfo).m_num2dEffects =
         (this->super_CBaseModelInfo).m_num2dEffects - cVar6;
  }
  (this->super_CBaseModelInfo).m_pRwObject = (RwObject *)pAtomic;
                    /* Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
  puVar7 = *(undefined4 **)((long)pAtomic->geometry->texCoords + (long)RVar1 + -0x48);
  cVar6 = '\0';
  if (puVar7 != (undefined4 *)0x0) {
    cVar6 = (char)*puVar7;
  }
  (this->super_CBaseModelInfo).m_num2dEffects = cVar6 + (this->super_CBaseModelInfo).m_num2dEffects;
  CBaseModelInfo::AddTexDictionaryRef(&this->super_CBaseModelInfo);
  uVar2 = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
  if ((ulong)uVar2 != 0xffffffffffffffff) {
    index = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
    CAnimManager::AddAnimBlockRef(index);
  }
  RVar3 = CCustomBuildingRenderer::IsCBPCPipelineAttached(pAtomic);
  if (RVar3 == 0) {
    RVar3 = CCarFXRenderer::IsCCPCPipelineAttached(pAtomic);
    if (RVar3 != 0) {
      CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB(pAtomic,(void *)0x0);
    }
  }
  else {
    CCustomBuildingRenderer::AtomicSetup(pAtomic);
  }
  uVar4 = (this->super_CBaseModelInfo).m_flags;
  if ((uVar4 & 0xf800) == 0x3000) {
    CTagManager::SetupAtomic(pAtomic);
    uVar4 = (this->super_CBaseModelInfo).m_flags;
  }
                    /* Begin: inline void SetHasBeenPreRendered(CBaseModelInfo * this, uint32
                       preRender) */
  (this->super_CBaseModelInfo).m_flags = uVar4 | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55aa6c` | **COPY** | `(unique, 0x100001a5, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 1 | `0x55aa7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55aa7c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55aa7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55aa84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55aa84` | **CBRANCH** | `` | `(ram, 0x55aab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55aa88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 7 | `0x55aa88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55aa88` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 9 | `0x55aa94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x55aa98` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x55aa98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x55aa98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 13 | `0x55aa9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x55aa9c` | **CBRANCH** | `` | `(ram, 0x55aaa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55aa9c` | **COPY** | `(unique, 0x10000064, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x55aaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17 | `0x55aaa0` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x55aaa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x55aaa4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000064, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x55aaa4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55aaa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55aaa8` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | Integer subtraction |
| 23 | `0x55aaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 24 | `0x55aaac` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x55aaac` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55aaac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55aab0` | **BRANCH** | `` | `(ram, 0x55aac0, 1)` | Unconditional jump to target address |
| 28 | `0x55aac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b9, 8)` | Store value to memory address |
| 29 | `0x55aac0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x55aac0` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x55aac0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x55aac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55aac0` | **CAST** | `(unique, 0x100001b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x55aac4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x55aac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55aac8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001a5, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x55aac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x55aac8` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 39 | `0x55aac8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55aac8` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (unique, 0x100000c4, 8)` | Integer addition |
| 41 | `0x55aac8` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 42 | `0x55aac8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 43 | `0x55aacc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x55aacc` | **CBRANCH** | `` | `(ram, 0x55aad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x55aacc` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x55aad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 47 | `0x55aad0` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x55aad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x55aad4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000006c, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x55aad4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55aad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x55aadc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | Integer addition |
| 53 | `0x55aae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 54 | `0x55aae0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x55aae0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x55aae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55aae4` | **CALL** | `` | `(ram, 0x324ca0, 8), (unique, 0x100001d1, 8)` | Direct function call |
| 58 | `0x55aae4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x55aae4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x55aae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 61 | `0x55aae8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55aae8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55aaf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x55aaf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x55aaf4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x55aaf4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x55aaf4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55aaf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 69 | `0x55aafc` | **CBRANCH** | `` | `(ram, 0x55ab14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x55ab00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 71 | `0x55ab00` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x55ab00` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x55ab08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x55ab08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x55ab0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x55ab0c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x55ab10` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 78 | `0x55ab10` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x55ab14` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x55ab18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c0a0, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x55ab18` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x55ab1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x55ab1c` | **CBRANCH** | `` | `(ram, 0x55ab2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x55ab24` | **CALL** | `` | `(ram, 0x32ef50, 8), (register, 0x4008, 8)` | Direct function call |
| 85 | `0x55ab24` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x55ab28` | **BRANCH** | `` | `(ram, 0x55ab44, 1)` | Unconditional jump to target address |
| 87 | `0x55ab30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e440, 8), (register, 0x4008, 8)` | Direct function call |
| 88 | `0x55ab30` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x55ab34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x55ab34` | **CBRANCH** | `` | `(ram, 0x55ab44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x55ab40` | **CALL** | `` | `(ram, 0x31b780, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Direct function call |
| 92 | `0x55ab40` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x55ab44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x55ab44` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x55ab44` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x55ab44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x55ab48` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf800, 2)` | Bitwise AND |
| 98 | `0x55ab4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x3000, 2)` | Integer equality comparison (==) |
| 99 | `0x55ab50` | **CBRANCH** | `` | `(ram, 0x55ab60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x55ab58` | **CALL** | `` | `(ram, 0x32de00, 8), (register, 0x4008, 8)` | Direct function call |
| 101 | `0x55ab58` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x55ab5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x55ab5c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x55ab5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x55ab60` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x55ab60` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Bitwise OR |
| 107 | `0x55ab60` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x55ab64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 109 | `0x55ab64` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x55ab64` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x55ab64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x55ab70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x55ab70` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (register, 0x4000, 4) | ? | — | 113 | 114 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 166 | 167 | 1 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 121 | 514 | 393 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 142 | 444 | 302 |
| uVar4 | (register, 0x4040, 2) | ? | — | 444 | 446 | 2 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 21 | 550 | 529 |
| cVar6 | (unique, 0x48f00, 1) | ? | — | 543 | 544 | 1 |
| cVar6 | (unique, 0x48f00, 1) | ? | — | 546 | 547 | 1 |
| cVar6 | (unique, 0x10000064, 1) | ? | — | 542 | 544 | 2 |
| cVar6 | (unique, 0x1000006c, 1) | ? | — | 545 | 547 | 2 |
| cVar6 | (register, 0x4040, 1) | ? | — | 73 | 547 | 474 |
| cVar6 | (register, 0x4048, 1) | ? | — | 46 | 544 | 498 |
| this | (register, 0x4000, 8) | ? | — | 89 | 593 | 504 |
| RVar1 | (unique, 0x100001a5, 4) | ? | — | 56 | 587 | 531 |
| uVar2 | (register, 0x4000, 4) | ? | — | 89 | 341 | 252 |
| index | (register, 0x4000, 4) | ? | — | 108 | 110 | 2 |
| pAtomic | (register, 0x4008, 8) | ? | — | 113 | 590 | 477 |
| puVar7 | (register, 0x4040, 8) | ? | — | 60 | 64 | 4 |
| puVar7 | (register, 0x4048, 8) | ? | — | 37 | 41 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAtomicModelInfo * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 2) | 0x55ab60 | INT_OR@0x55ab60 |
| cVar6 | (register, 0x4040, 1) | 0x55aad4 | INT_ADD@0x55aadc |
| cVar6 | (register, 0x4048, 1) | 0x55aaa4 | INT_SUB@0x55aaa8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 59

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55aa6c | — |
| block_1 | BlockNode | B1 | 0x55aa88 | — |
| block_2 | BlockNode | B2 | 0x55aaa0 | — |
| block_3 | BlockNode | B3 | 0x55aaa4 | — |
| block_4 | BlockNode | B4 | 0x55aac0 | — |
| block_5 | BlockNode | B5 | 0x55aad0 | — |
| block_6 | BlockNode | B6 | 0x55aad4 | — |
| block_7 | BlockNode | B7 | 0x55ab00 | — |
| block_8 | BlockNode | B8 | 0x55ab14 | — |
| block_9 | BlockNode | B9 | 0x55ab2c | — |
| block_10 | BlockNode | B10 | 0x55ab38 | — |
| block_11 | BlockNode | B11 | 0x55ab20 | — |
| block_12 | BlockNode | B12 | 0x55ab44 | — |
| block_13 | BlockNode | B13 | 0x55ab54 | — |
| block_14 | BlockNode | B14 | 0x55ab60 | — |
| stmt_0 | StmtNode | assignment | 0x55aa6c | 0 |
| expr_1 | ExprNode | (unique, 0x100001a5, 4) (ram, 0xdc0a00, 4) | — | — |
| stmt_2 | StmtNode | load | 0x55aa7c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55aa7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55aa7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55aa84 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55aa84 | 5 |
| expr_11 | ExprNode | None (ram, 0x55aab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x55aa88 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55aa88 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55aa88 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55aa94 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55aa98 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x55aa98 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55aa98 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55aa9c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x55aa9c | 14 |
| expr_29 | ExprNode | None (ram, 0x55aaa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55aa9c | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x55aaa0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55aaa0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x55aaa4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55aaa4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 1) (unique, 0x10000064, 1), (unique, 0x48f00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55aaa4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55aaa4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x27, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55aaa8 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_46 | StmtNode | store | 0x55aaac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x55aaac | 24 |
| expr_49 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55aaac | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55aaac | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8), (const, 0x27, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x55aab0 | 27 |
| expr_55 | ExprNode | None (ram, 0x55aac0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x55aac0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55aac0 | 29 |
| expr_59 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55aac0 | 30 |
| expr_61 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55aac0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55aac0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55aac0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | load | 0x55aac4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55aac4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55aac8 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001a5, 4) | — | — |
| stmt_74 | StmtNode | load | 0x55aac8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55aac8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55aac8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55aac8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55aac8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55aac8 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55aacc | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x55aacc | 44 |
| expr_89 | ExprNode | None (ram, 0x55aad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x55aacc | 45 |
| expr_91 | ExprNode | (unique, 0x1000006c, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | load | 0x55aad0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55aad0 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x55aad4 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55aad4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 1) (unique, 0x1000006c, 1), (unique, 0x48f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x55aad4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55aad4 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x27, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55aadc | 52 |
| expr_105 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | store | 0x55aae0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x55aae0 | 54 |
| expr_109 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x4f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55aae0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55aae0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x27, 8) | — | — |
| stmt_114 | StmtNode | call | 0x55aae4 | 57 |
| expr_115 | ExprNode | None (ram, 0x324ca0, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55aae4 | 58 |
| expr_117 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x55aae4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x55aae8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55aae8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55aae8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x55aaf0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55aaf0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x55aaf4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55aaf4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x55aaf4 | 67 |
| expr_135 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x59, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55aaf8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x55aafc | 69 |
| expr_139 | ExprNode | None (ram, 0x55ab14, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x55ab00 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55ab00 | 71 |
| expr_143 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55ab00 | 72 |
| expr_145 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x55ab08 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55ab08 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x55ab0c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55ab0c | 76 |
| expr_153 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | call | 0x55ab10 | 77 |
| expr_155 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55ab10 | 78 |
| expr_157 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55ab14 | 79 |
| expr_159 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_160 | StmtNode | call | 0x55ab18 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x32c0a0, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55ab18 | 81 |
| expr_163 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x71, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x55ab1c | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x55ab1c | 83 |
| expr_167 | ExprNode | None (ram, 0x55ab2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x55ab24 | 84 |
| expr_169 | ExprNode | None (ram, 0x32ef50, 8), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55ab24 | 85 |
| expr_171 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x76, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x55ab28 | 86 |
| expr_173 | ExprNode | None (ram, 0x55ab44, 1) | — | — |
| stmt_174 | StmtNode | call | 0x55ab30 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x31e440, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55ab30 | 88 |
| expr_177 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xa6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55ab34 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x55ab34 | 90 |
| expr_181 | ExprNode | None (ram, 0x55ab44, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x55ab40 | 91 |
| expr_183 | ExprNode | None (ram, 0x31b780, 8), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x55ab40 | 92 |
| expr_185 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xac, 4) | — | — |
| stmt_186 | StmtNode | load | 0x55ab44 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55ab44 | 94 |
| expr_189 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x55ab44 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55ab44 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010c, 8), (const, 0x2c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x55ab48 | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf800, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x55ab4c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x3000, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x55ab50 | 99 |
| expr_199 | ExprNode | None (ram, 0x55ab60, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | call | 0x55ab58 | 100 |
| expr_201 | ExprNode | None (ram, 0x32de00, 8), (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x55ab58 | 101 |
| expr_203 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x8c, 4) | — | — |
| stmt_204 | StmtNode | load | 0x55ab5c | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55ab5c | 103 |
| expr_207 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55ab5c | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011c, 8), (const, 0x2c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x55ab60 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x55ab60 | 106 |
| expr_213 | ExprNode | (unique, 0x59b00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x55ab60 | 107 |
| expr_215 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_216 | StmtNode | store | 0x55ab64 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x55ab64 | 109 |
| expr_219 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x94, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x55ab64 | 110 |
| expr_221 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x55ab64 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012c, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | return | 0x55ab70 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55ab70 | 113 |
| expr_227 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55aa6c | (unique, 0x100001a5, 4) = copy((ram, 0xdc0a00, 4)) | (unique, 0x100001a5, 4) | (ram, 0xdc0a00, 4) | inferred |
| 1 | 0x55aa7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55aa7c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55aa7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x40, 8) | inferred |
| 4 | 0x55aa84 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55aa84 | if ((unique, 0x31600, 1)) goto (ram, 0x55aab4, 1) |  | (ram, 0x55aab4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55aa88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 7 | 0x55aa88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 8 | 0x55aa88 | (unique, 0x100001a9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a9, 8) | (unique, 0xc200, 8) | inferred |
| 9 | 0x55aa94 | (register, 0x4040, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4040, 8) | (ram, 0xdc0a00, 4) | inferred |
| 10 | 0x55aa98 | (unique, 0x100001b1, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x100001b1, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 11 | 0x55aa98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x55aa98 | (unique, 0xe300, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8) | inferred |
| 13 | 0x55aa9c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55aa9c | if ((unique, 0x31600, 1)) goto (ram, 0x55aaa4, 1) |  | (ram, 0x55aaa4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x55aa9c | (unique, 0x10000064, 1) = copy((const, 0x0, 1)) | (unique, 0x10000064, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x55aaa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 17 | 0x55aaa0 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x55aaa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x55aaa4 | (register, 0x4048, 1) = phi((unique, 0x10000064, 1), (unique, 0x48f00, 1)) | (register, 0x4048, 1) | (unique, 0x10000064, 1), (unique, 0x48f00, 1) | inferred |
| 20 | 0x55aaa4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55aaa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x27, 8) | inferred |
| 22 | 0x55aaa8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (register, 0x4048, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | exact |
| 23 | 0x55aaac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 24 | 0x55aaac | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x32, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x32, 4) | inferred |
| 25 | 0x55aaac | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x55aaac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8), (const, 0x27, 8) | inferred |
| 27 | 0x55aab0 | branch((ram, 0x55aac0, 1)) |  | (ram, 0x55aac0, 1) | inferred |
| 28 | 0x55aac0 | *((unique, 0xc200, 8)) = (unique, 0x100001b9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b9, 8) | exact |
| 29 | 0x55aac0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x35, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x35, 4) | inferred |
| 30 | 0x55aac0 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 31 | 0x55aac0 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x55aac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x40, 8) | inferred |
| 33 | 0x55aac0 | (unique, 0x100001b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b9, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x55aac4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x55aac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 36 | 0x55aac8 | (unique, 0xb700, 8) = int_sext((unique, 0x100001a5, 4)) | (unique, 0xb700, 8) | (unique, 0x100001a5, 4) | inferred |
| 37 | 0x55aac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x55aac8 | (unique, 0x100000c4, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x100000c4, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 39 | 0x55aac8 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0x100000cc, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 40 | 0x55aac8 | (unique, 0x100001c9, 8) = (unique, 0x100001c1, 8) + (unique, 0x100000c4, 8) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (unique, 0x100000c4, 8) | exact |
| 41 | 0x55aac8 | (unique, 0x100001c1, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000cc, 8) | inferred |
| 42 | 0x55aac8 | (unique, 0xe300, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c9, 8) | inferred |
| 43 | 0x55aacc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x55aacc | if ((unique, 0x31600, 1)) goto (ram, 0x55aad4, 1) |  | (ram, 0x55aad4, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x55aacc | (unique, 0x1000006c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000006c, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x55aad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 47 | 0x55aad0 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x55aad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x55aad4 | (register, 0x4040, 1) = phi((unique, 0x1000006c, 1), (unique, 0x48f00, 1)) | (register, 0x4040, 1) | (unique, 0x1000006c, 1), (unique, 0x48f00, 1) | inferred |
| 50 | 0x55aad4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x55aad4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x27, 8) | inferred |
| 52 | 0x55aadc | (unique, 0x74700, 1) = (register, 0x4040, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | exact |
| 53 | 0x55aae0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 54 | 0x55aae0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x4f, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x4f, 4) | inferred |
| 55 | 0x55aae0 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x55aae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x27, 8) | inferred |
| 57 | 0x55aae4 | (ram, 0x324ca0, 8)((unique, 0x100001d1, 8)) |  | (ram, 0x324ca0, 8), (unique, 0x100001d1, 8) | inferred |
| 58 | 0x55aae4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x51, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x51, 4) | inferred |
| 59 | 0x55aae4 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x55aae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 61 | 0x55aae8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x55aae8 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 63 | 0x55aaf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x55aaf0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 65 | 0x55aaf4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x55aaf4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 67 | 0x55aaf4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x59, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x59, 4) | inferred |
| 68 | 0x55aaf8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 69 | 0x55aafc | if ((register, 0x108, 1)) goto (ram, 0x55ab14, 1) |  | (ram, 0x55ab14, 1), (register, 0x108, 1) | inferred |
| 70 | 0x55ab00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 71 | 0x55ab00 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x55ab00 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 73 | 0x55ab08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x55ab08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 75 | 0x55ab0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x55ab0c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x6c, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x6c, 4) | inferred |
| 77 | 0x55ab10 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x55ab10 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x6e, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x6e, 4) | inferred |
| 79 | 0x55ab14 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 80 | 0x55ab18 | (register, 0x4000, 4) = (ram, 0x32c0a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c0a0, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x55ab18 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x71, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x71, 4) | inferred |
| 82 | 0x55ab1c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x55ab1c | if ((unique, 0x31500, 1)) goto (ram, 0x55ab2c, 1) |  | (ram, 0x55ab2c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x55ab24 | (ram, 0x32ef50, 8)((register, 0x4008, 8)) |  | (ram, 0x32ef50, 8), (register, 0x4008, 8) | inferred |
| 85 | 0x55ab24 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x76, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x76, 4) | inferred |
| 86 | 0x55ab28 | branch((ram, 0x55ab44, 1)) |  | (ram, 0x55ab44, 1) | inferred |
| 87 | 0x55ab30 | (register, 0x4000, 4) = (ram, 0x31e440, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31e440, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x55ab30 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xa6, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xa6, 4) | inferred |
| 89 | 0x55ab34 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 90 | 0x55ab34 | if ((unique, 0x31500, 1)) goto (ram, 0x55ab44, 1) |  | (ram, 0x55ab44, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x55ab40 | (ram, 0x31b780, 8)((register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x31b780, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x55ab40 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xac, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xac, 4) | inferred |
| 93 | 0x55ab44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x55ab44 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 95 | 0x55ab44 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x55ab44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010c, 8), (const, 0x2c, 8) | inferred |
| 97 | 0x55ab48 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf800, 2) | inferred |
| 98 | 0x55ab4c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x3000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x3000, 2) | inferred |
| 99 | 0x55ab50 | if ((register, 0x108, 1)) goto (ram, 0x55ab60, 1) |  | (ram, 0x55ab60, 1), (register, 0x108, 1) | inferred |
| 100 | 0x55ab58 | (ram, 0x32de00, 8)((register, 0x4008, 8)) |  | (ram, 0x32de00, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x55ab58 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x8c, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x8c, 4) | inferred |
| 102 | 0x55ab5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x55ab5c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x55ab5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011c, 8), (const, 0x2c, 8) | inferred |
| 105 | 0x55ab60 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 106 | 0x55ab60 | (unique, 0x59b00, 2) = int_or((register, 0x4040, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | inferred |
| 107 | 0x55ab60 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 108 | 0x55ab64 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 109 | 0x55ab64 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x94, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x94, 4) | inferred |
| 110 | 0x55ab64 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x55ab64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012c, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x55ab70 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x55ab70 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55aa6c\n0x55aa84"]
    BB1["Block 1\n0x55aa88\n0x55aa9c"]
    BB2["Block 2\n0x55aaa0\n0x55aaa0"]
    BB3["Block 3\n0x55aaa4\n0x55aab0"]
    BB4["Block 4\n0x55aac0\n0x55aacc"]
    BB5["Block 5\n0x55aad0\n0x55aad0"]
    BB6["Block 6\n0x55aad4\n0x55aafc"]
    BB7["Block 7\n0x55ab00\n0x55ab10"]
    BB8["Block 8\n0x55ab14\n0x55ab1c"]
    BB9["Block 9\n0x55ab2c\n0x55ab34"]
    BB10["Block 10\n0x55ab38\n0x55ab40"]
    BB11["Block 11\n0x55ab20\n0x55ab28"]
    BB12["Block 12\n0x55ab44\n0x55ab50"]
    BB13["Block 13\n0x55ab54\n0x55ab5c"]
    BB14["Block 14\n0x55ab60\n0x55ab70"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55aa6c | 0x55aa84 | 0 | 2 |
| 1 | 0x55aa88 | 0x55aa9c | 1 | 2 |
| 2 | 0x55aaa0 | 0x55aaa0 | 1 | 1 |
| 3 | 0x55aaa4 | 0x55aab0 | 2 | 1 |
| 4 | 0x55aac0 | 0x55aacc | 2 | 2 |
| 5 | 0x55aad0 | 0x55aad0 | 1 | 1 |
| 6 | 0x55aad4 | 0x55aafc | 2 | 2 |
| 7 | 0x55ab00 | 0x55ab10 | 1 | 1 |
| 8 | 0x55ab14 | 0x55ab1c | 2 | 2 |
| 9 | 0x55ab2c | 0x55ab34 | 1 | 2 |
| 10 | 0x55ab38 | 0x55ab40 | 1 | 1 |
| 11 | 0x55ab20 | 0x55ab28 | 1 | 1 |
| 12 | 0x55ab44 | 0x55ab50 | 3 | 2 |
| 13 | 0x55ab54 | 0x55ab5c | 1 | 1 |
| 14 | 0x55ab60 | 0x55ab70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x55aa6c\n0x55aa87"]
    BB1["Block 1\n0x55aa88\n0x55aa9f"]
    BB2["Block 2\n0x55aaa0\n0x55aaa3"]
    BB3["Block 3\n0x55aaa4\n0x55aab3"]
    BB4["Block 4\n0x55aab4\n0x55aabf"]
    BB5["Block 5\n0x55aac0\n0x55aacf"]
    BB6["Block 6\n0x55aad0\n0x55aad3"]
    BB7["Block 7\n0x55aad4\n0x55aaff"]
    BB8["Block 8\n0x55ab00\n0x55ab13"]
    BB9["Block 9\n0x55ab14\n0x55ab1f"]
    BB10["Block 10\n0x55ab20\n0x55ab2b"]
    BB11["Block 11\n0x55ab2c\n0x55ab37"]
    BB12["Block 12\n0x55ab38\n0x55ab43"]
    BB13["Block 13\n0x55ab44\n0x55ab53"]
    BB14["Block 14\n0x55ab54\n0x55ab5f"]
    BB15["Block 15\n0x55ab60\n0x55ab73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55aa6c | 0x55aa87 | 7 |
| 1 | 0x55aa88 | 0x55aa9f | 6 |
| 2 | 0x55aaa0 | 0x55aaa3 | 1 |
| 3 | 0x55aaa4 | 0x55aab3 | 4 |
| 4 | 0x55aab4 | 0x55aabf | 3 |
| 5 | 0x55aac0 | 0x55aacf | 4 |
| 6 | 0x55aad0 | 0x55aad3 | 1 |
| 7 | 0x55aad4 | 0x55aaff | 11 |
| 8 | 0x55ab00 | 0x55ab13 | 5 |
| 9 | 0x55ab14 | 0x55ab1f | 3 |
| 10 | 0x55ab20 | 0x55ab2b | 3 |
| 11 | 0x55ab2c | 0x55ab37 | 3 |
| 12 | 0x55ab38 | 0x55ab43 | 3 |
| 13 | 0x55ab44 | 0x55ab53 | 4 |
| 14 | 0x55ab54 | 0x55ab5f | 3 |
| 15 | 0x55ab60 | 0x55ab73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtomicModelInfo * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324ca0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x32c0a0, 8) |
| call_arg | callee: (ram, 0x32ef50, 8) |
| call_arg | callee: (ram, 0x31e440, 8) |
| call_arg | callee: (ram, 0x31b780, 8) |
| call_arg | callee: (ram, 0x32de00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomic["SetAtomic"]
    AddTexDictionaryRef_callee["AddTexDictionaryRef"]
    SetAtomic -->|"call"| AddTexDictionaryRef_callee
    None_callee[""]
    SetAtomic --->|"indirect"| None_callee
    None_callee[""]
    SetAtomic --->|"indirect"| None_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    SetAtomic -->|"call"| AddAnimBlockRef_callee
    IsCBPCPipelineAttached_callee["IsCBPCPipelineAttached"]
    SetAtomic -->|"call"| IsCBPCPipelineAttached_callee
    AtomicSetup_callee["AtomicSetup"]
    SetAtomic -->|"call"| AtomicSetup_callee
    IsCCPCPipelineAttached_callee["IsCCPCPipelineAttached"]
    SetAtomic -->|"call"| IsCCPCPipelineAttached_callee
    SetCustomFXAtomicRenderPipelinesVMICB_callee["SetCustomFXAtomicRenderPipelinesVMICB"]
    SetAtomic -->|"call"| SetCustomFXAtomicRenderPipelinesVMICB_callee
    SetupAtomic_callee["SetupAtomic"]
    SetAtomic -->|"call"| SetupAtomic_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTexDictionaryRef` | `CBaseModelInfo` | `0x324ca0` | `0x55aae4` | No | Yes | AddTexDictionaryRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55aaf4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55ab0c` | Yes | No |  |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x55ab10` | No | Yes | AddAnimBlockRef |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x32c0a0` | `0x55ab18` | No | Yes | IsCBPCPipelineAttached |
| `AtomicSetup` | `CCustomBuildingRenderer` | `0x32ef50` | `0x55ab24` | No | Yes | AtomicSetup |
| `IsCCPCPipelineAttached` | `CCarFXRenderer` | `0x31e440` | `0x55ab30` | No | Yes | IsCCPCPipelineAttached |
| `SetCustomFXAtomicRenderPipelinesVMICB` | `CCarFXRenderer` | `0x31b780` | `0x55ab40` | No | Yes | SetCustomFXAtomicRenderPipelinesVMICB |
| `SetupAtomic` | `CTagManager` | `0x32de00` | `0x55ab58` | No | Yes | SetupAtomic |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875458` | — | — | INDIRECTION | No | Yes |
| `0x8c30b8` | — | — | DATA | No | Yes |
| `0x92f1c8` | — | — | DATA | No | Yes |
| `0x92f260` | — | — | DATA | No | Yes |
| `0x92f2f8` | — | — | DATA | No | Yes |
| `0x92ef68` | — | — | DATA | No | Yes |
| `0x92f000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`
