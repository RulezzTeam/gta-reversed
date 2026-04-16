# Function: `RpGeometry2dEffectStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0e18` |
| **Signature** | `RwStream * RpGeometry2dEffectStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 332 |
| **Body Range** | `0x7c0e18` .. `0x7c1347` |

## Function Metadata

**Comment:**

2dEffect.cpp:355
DWARF DIE: 11ef1eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0e18
 * Signature: RwStream * RpGeometry2dEffectStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwReal * | RwReal
 * TYPE: undefined7 | undefined7
 */

/* 2dEffect.cpp:355
   DWARF DIE: 11ef1eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
RpGeometry2dEffectStreamRead(RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  RwReal *reals;
  long lVar2;
  uint *puVar3;
  RwTexture *pRVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  RwInt32 local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint local_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  uint local_a0;
  undefined1[18] local_9c;
  undefined1 uStack_9b;
  undefined2 uStack_9a;
  char cStack_98;
  undefined1 uStack_97;
  undefined4 uStack_96;
  undefined2 uStack_92;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1[16] local_8a;
  undefined7 uStack_89;
  undefined8 uStack_82;
  undefined1[16] local_7a;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined8 uStack_72;
  long local_68;
  
                    /* Unresolved local var: uint32 num@[???]
                       Unresolved local var: uint32 effectFileSize@[???]
                       Unresolved local var: uint32 type@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (RpGeometry2dEffectStreamRead::particleTxdSlot == -1) {
    RpGeometry2dEffectStreamRead::particleTxdSlot = CTxdStore::FindTxdSlot("particle");
  }
                    /* Begin: inline RwStream * RwStreamReadUInt32(RwStream * stream, RwUInt32 *
                       ints, RwUInt32 numBytes) */
  RwStreamReadInt32(pStream,(RwInt32 *)&local_c4,4);
  if (local_c4 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: void * pBuffer@[???]
                       Unresolved local var: C2dEffect * pEffects@[???] */
    puVar3 = CMemoryMgr::Malloc((ulong)local_c4 << 6 | 4);
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (local_c4 != 0) {
      uVar9 = 0;
      do {
        lVar8 = (long)(int)uVar9;
        reals = (RwReal *)(puVar3 + lVar8 * 0x10 + 1);
        RwStreamReadReal(pStream,reals,0xc);
                    /* Begin: inline RwStream * RwStreamReadUInt32(RwStream * stream, RwUInt32 *
                       ints, RwUInt32 numBytes) */
        RwStreamReadInt32(pStream,&local_cc,4);
                    /* Begin: inline RwStream * RwStreamReadUInt32(RwStream * stream, RwUInt32 *
                       ints, RwUInt32 numBytes) */
        *(char *)(reals + 3) = (char)local_cc;
        RwStreamReadInt32(pStream,(RwInt32 *)&local_c8,4);
        switch(*(undefined1 *)(reals + 3)) {
        case 0:
          if (local_c8 == 0x4c) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: bool bFail@[???]
                       Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: LightAttrFileStructure light@[???] */
            RwStreamRead(pStream,&local_c0,0x4c);
            puVar7 = puVar3 + lVar8 * 0x10 + 1;
            *(ulong *)(puVar7 + 6) = CONCAT44(uStack_b4,uStack_b8);
            *(ulong *)(puVar7 + 4) = CONCAT44(uStack_bc,local_c0);
            puVar7[8] = local_b0;
            *(undefined1 *)((long)puVar7 + 0x26) = uStack_ac;
            *(undefined1 *)((long)puVar7 + 0x27) = uStack_ab;
            *(undefined1 *)(puVar7 + 10) = uStack_aa;
            *(undefined1 *)((long)puVar7 + 0x29) = uStack_a9;
            *(ushort *)(puVar7 + 9) = CONCAT11(uStack_76,(undefined1)uStack_a8);
            *(undefined2 *)((long)puVar7 + 0x2b) = 0;
            *(undefined1 *)((long)puVar7 + 0x2a) = local_7a._3_1_;
            uVar6 = 100;
          }
          else {
            if (local_c8 != 0x50) goto LAB_007c12cc;
            RwStreamRead(pStream,&local_c0,0x50);
            puVar7 = puVar3 + lVar8 * 0x10 + 1;
            *(ulong *)(puVar7 + 6) = CONCAT44(uStack_b4,uStack_b8);
            *(ulong *)(puVar7 + 4) = CONCAT44(uStack_bc,local_c0);
            puVar7[8] = local_b0;
            *(undefined1 *)((long)puVar7 + 0x26) = uStack_ac;
            *(undefined1 *)((long)puVar7 + 0x27) = uStack_ab;
            *(undefined1 *)(puVar7 + 10) = uStack_aa;
            *(undefined1 *)((long)puVar7 + 0x29) = uStack_a9;
            *(ushort *)(puVar7 + 9) = CONCAT11(uStack_76,(undefined1)uStack_a8);
            *(undefined1 *)((long)puVar7 + 0x2a) = local_7a._3_1_;
            *(undefined1 *)((long)puVar7 + 0x2b) = uStack_75;
            *(undefined1 *)(puVar7 + 0xb) = uStack_74;
            uVar6 = uStack_73;
          }
          *(undefined1 *)((long)puVar7 + 0x2d) = uVar6;
          CTxdStore::PushCurrentTxd();
          CTxdStore::SetCurrentTxd(RpGeometry2dEffectStreamRead::particleTxdSlot,(char *)0x0);
          pRVar4 = RwTextureRead((RwChar *)((long)&uStack_a8 + 1),(RwChar *)0x0);
          *(RwTexture **)(puVar7 + 0xc) = pRVar4;
          pRVar4 = RwTextureRead((RwChar *)((long)&uStack_90 + 1),(RwChar *)0x0);
          *(RwTexture **)(puVar7 + 0xe) = pRVar4;
          CTxdStore::PopCurrentTxd();
          break;
        case 1:
                    /* Begin: lexical_block_1_0_0_1
                       Unresolved local var: ParticleAttrFileStructure particle@[???] */
          if (local_c8 == 0x18) {
            RwStreamRead(pStream,&local_c0,0x18);
            strcpy((char *)(puVar3 + lVar8 * 0x10 + 5),(char *)&local_c0);
          }
          else {
LAB_007c12cc:
            RwStreamSkip(pStream,local_c8);
            uVar9 = uVar9 - 1;
            local_c4 = local_c4 - 1;
          }
          break;
        case 3:
                    /* Begin: lexical_block_1_0_0_2
                       Unresolved local var: PedQueueAttrFileStructure pedqueue@[???] */
          if (local_c8 != 0x38) goto LAB_007c12cc;
                    /* Begin: lexical_block_1_0_0_2_0
                       Unresolved local var: CPedQueueAttr * attrPedQueue@[???] */
          RwStreamRead(pStream,&local_c0,0x38);
          lVar1 = lVar8 * 0x40;
          puVar3[lVar8 * 0x10 + 5] = uStack_bc;
          puVar3[lVar8 * 0x10 + 6] = uStack_b8;
          puVar3[lVar8 * 0x10 + 7] = uStack_b4;
          puVar3[lVar8 * 0x10 + 8] = local_b0;
          puVar3[lVar8 * 0x10 + 9] =
               CONCAT13(uStack_a9,CONCAT12(uStack_aa,CONCAT11(uStack_ab,uStack_ac)));
          puVar3[lVar8 * 0x10 + 10] = uStack_a8;
          puVar3[lVar8 * 0x10 + 0xb] = CONCAT13(uStack_a1,CONCAT12(uStack_a2,uStack_a4));
          puVar3[lVar8 * 0x10 + 0xc] = local_a0;
          puVar3[lVar8 * 0x10 + 0xd] = CONCAT22(uStack_9a,CONCAT11(uStack_9b,local_9c));
          *(char *)(puVar3 + lVar8 * 0x10 + 0xe) = (char)local_c0;
          *(char *)((long)puVar3 + lVar1 + 0x39) = (char)uStack_90;
          *(undefined1 *)((long)puVar3 + lVar1 + 0x3a) = uStack_8c;
          *(undefined1 *)((long)puVar3 + lVar1 + 0x3b) = local_8a;
          strncpy((char *)(puVar3 + lVar8 * 0x10 + 0xf),&cStack_98,8);
          break;
        case 6:
                    /* Begin: lexical_block_1_0_0_6
                       Unresolved local var: CEntryExitAttr entryexit@[???] */
          cStack_98 = '\0';
          uStack_97 = 0x18;
          if ((local_c8 | 4) != 0x2c) goto LAB_007c12cc;
                    /* Begin: lexical_block_1_0_0_6_0
                       Unresolved local var: CEntryExitAttr * attrEntryExit@[???] */
          RwStreamRead(pStream,&local_c0,local_c8);
          lVar1 = lVar8 * 0x40;
          *(ulong *)(puVar3 + lVar8 * 0x10 + 7) = CONCAT44(uStack_b4,uStack_b8);
          *(ulong *)(puVar3 + lVar8 * 0x10 + 5) = CONCAT44(uStack_bc,local_c0);
          puVar3[lVar8 * 0x10 + 9] = local_b0;
          puVar3[lVar8 * 0x10 + 10] =
               CONCAT13(uStack_a9,CONCAT12(uStack_aa,CONCAT11(uStack_ab,uStack_ac)));
          puVar3[lVar8 * 0x10 + 0xb] = uStack_a8;
          *(undefined2 *)(puVar3 + lVar8 * 0x10 + 0xc) = uStack_a4;
          *(undefined1 *)((long)puVar3 + lVar1 + 0x32) = uStack_a2;
          *(undefined1 *)((long)puVar3 + lVar1 + 0x33) = uStack_a1;
          strncpy((char *)(puVar3 + lVar8 * 0x10 + 0xd),(char *)&local_a0,8);
          *(char *)(puVar3 + lVar8 * 0x10 + 0xf) = cStack_98;
          *(undefined1 *)((long)puVar3 + lVar1 + 0x3d) = uStack_97;
          *(undefined1 *)((long)puVar3 + lVar1 + 0x3e) = (undefined1)uStack_96;
          break;
        case 7:
                    /* Begin: lexical_block_1_0_0_7
                       Unresolved local var: RoadsignAttrFileStructure fsRoadsign@[???] */
          if (local_c8 != 0x58) goto LAB_007c12cc;
                    /* Begin: lexical_block_1_0_0_7_0
                       Unresolved local var: char * srcText@[???]
                       Unresolved local var: char * dstTextTabPtr@[???]
                       Unresolved local var: char * dstText@[???]
                       Unresolved local var: CRoadsignAttr * attrRoadsign@[???] */
          RwStreamRead(pStream,&local_c0,0x58);
          *(ulong *)(puVar3 + lVar8 * 0x10 + 7) = CONCAT44(uStack_b4,uStack_b8);
          *(ulong *)(puVar3 + lVar8 * 0x10 + 5) = CONCAT44(uStack_bc,local_c0);
          puVar3[lVar8 * 0x10 + 9] = local_b0;
          (puVar3 + lVar8 * 0x10 + 0xd)[0] = 0;
          (puVar3 + lVar8 * 0x10 + 0xd)[1] = 0;
          *(ushort *)(puVar3 + lVar8 * 0x10 + 10) = CONCAT11(uStack_ab,uStack_ac);
          puVar5 = CMemoryMgr::Malloc(0x40);
          *(undefined8 **)(puVar3 + lVar8 * 0x10 + 0xb) = puVar5;
          puVar5[7] = uStack_72;
          puVar5[6] = CONCAT17(uStack_73,
                               CONCAT16(uStack_74,CONCAT15(uStack_75,CONCAT14(uStack_76,local_7a))))
          ;
          puVar5[5] = uStack_82;
          puVar5[4] = CONCAT71(uStack_89,local_8a);
          puVar5[3] = CONCAT17(uStack_8b,CONCAT16(uStack_8c,CONCAT42(uStack_90,uStack_92)));
          puVar5[2] = CONCAT44(uStack_96,CONCAT13(uStack_97,CONCAT12(cStack_98,uStack_9a)));
          puVar5[1] = CONCAT17(uStack_9b,
                               CONCAT16(local_9c,CONCAT42(local_a0,CONCAT11(uStack_a1,uStack_a2))));
          *puVar5 = CONCAT26(uStack_a4,CONCAT42(uStack_a8,CONCAT11(uStack_a9,uStack_aa)));
          break;
        case 8:
                    /* Begin: lexical_block_1_0_0_4
                       Unresolved local var: CTriggerPointAttr trigger@[???] */
          if (local_c8 != 4) goto LAB_007c12cc;
                    /* Begin: lexical_block_1_0_0_4_0
                       Unresolved local var: CTriggerPointAttr * attrTriggerPoint@[???] */
          RwStreamRead(pStream,&local_c0,4);
          puVar3[lVar8 * 0x10 + 5] = local_c0;
          break;
        case 9:
                    /* Begin: lexical_block_1_0_0_5
                       Unresolved local var: CCoverPointAttr coverpoint@[???] */
          if (local_c8 != 0xc) goto LAB_007c12cc;
                    /* Begin: lexical_block_1_0_0_5_0
                       Unresolved local var: CCoverPointAttr * attrCoverPoint@[???] */
          RwStreamRead(pStream,&local_c0,0xc);
          puVar3[lVar8 * 0x10 + 5] = local_c0;
          puVar3[lVar8 * 0x10 + 6] = uStack_bc;
          *(undefined1 *)(puVar3 + lVar8 * 0x10 + 7) = (undefined1)uStack_b8;
          break;
        case 10:
                    /* Begin: lexical_block_1_0_0_3
                       Unresolved local var: CEscalatorAttr escalator@[???] */
          if (local_c8 != 0x28) goto LAB_007c12cc;
                    /* Begin: lexical_block_1_0_0_3_0
                       Unresolved local var: CEscalatorAttr * attrEscalator@[???] */
          RwStreamRead(pStream,&local_c0,0x28);
          *(undefined1 *)(puVar3 + lVar8 * 0x10 + 0xe) = local_9c;
          *(ulong *)(puVar3 + lVar8 * 0x10 + 7) = CONCAT44(uStack_b4,uStack_b8);
          *(ulong *)(puVar3 + lVar8 * 0x10 + 5) = CONCAT44(uStack_bc,local_c0);
          *(ulong *)(puVar3 + lVar8 * 0x10 + 0xb) =
               CONCAT17(uStack_a1,CONCAT16(uStack_a2,CONCAT24(uStack_a4,uStack_a8)));
          *(ulong *)(puVar3 + lVar8 * 0x10 + 9) =
               CONCAT17(uStack_a9,
                        CONCAT16(uStack_aa,CONCAT15(uStack_ab,CONCAT14(uStack_ac,local_b0))));
          puVar3[lVar8 * 0x10 + 0xd] = local_a0;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_c4);
    }
    *puVar3 = local_c4;
    *(uint **)((long)pData + (long)g2dEffectPluginOffset) = puVar3;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return pStream;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0e38` | **CALLOTHER** | `(unique, 0x100000ea, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7c0e3c` | **INT_ADD** | `(unique, 0x100009d9, 8)` | `(unique, 0x100000ea, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x7c0e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7c0e3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009d9, 8)` | Type cast without changing bit representation |
| 4 | `0x7c0e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98dfd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x7c0e58` | **CBRANCH** | `` | `(ram, 0x7c0e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7c0e64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000326, 8)` | Direct function call |
| 7 | `0x7c0e64` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c0e64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c0e64` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c0e64` | **COPY** | `(unique, 0x10000326, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 47 | `0x7c0e6c` | **MULTIEQUAL** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7c0e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7c0e6c` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7c0e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7c0e78` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100009e1, 8), (...` | Direct function call |
| 88 | `0x7c0e78` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c0e78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c0e78` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c0e78` | **CAST** | `(unique, 0x100009e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x7c0e7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff3c, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x7c0e80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x7c0e80` | **CBRANCH** | `` | `(ram, 0x7c1310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7c0e88` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Left bit shift |
| 132 | `0x7c0e88` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29400, 8), (const, 0x4, 8)` | Bitwise OR |
| 133 | `0x7c0e8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x29600, 8)` | Direct function call |
| 134 | `0x7c0e8c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c0e8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c0e8c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c0e98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x7c0e98` | **CBRANCH** | `` | `(ram, 0x7c12fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7c0ea0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7c0ea0` | **INT_ADD** | `(unique, 0x100009f1, 8)` | `(unique, 0x100009e9, 8), (const, 0x1, 8)` | Integer addition |
| 177 | `0x7c0ea0` | **CAST** | `(unique, 0x100009e9, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 178 | `0x7c0ea0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009f1, 8)` | Type cast without changing bit representation |
| 179 | `0x7c0eac` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7c0eac` | **INT_ADD** | `(unique, 0x10000a01, 8)` | `(unique, 0x100009f9, 8), (const, 0x1, 8)` | Integer addition |
| 181 | `0x7c0eac` | **CAST** | `(unique, 0x100009f9, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 182 | `0x7c0eac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a01, 8)` | Type cast without changing bit representation |
| 183 | `0x7c0eb0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x7c0ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7c0ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7c0ed4` | **BRANCH** | `` | `(ram, 0x7c0f78, 1)` | Unconditional jump to target address |
| 187 | `0x7c0ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7c0ee4` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 189 | `0x7c0ee4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c0ee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c0ee4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c0ee8` | **PIECE** | `(unique, 0x10000212, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 229 | `0x7c0ee8` | **PIECE** | `(unique, 0x1000023a, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 230 | `0x7c0eec` | **INT_MULT** | `(unique, 0x100003be, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 231 | `0x7c0eec` | **INT_ADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x1, 8)` | Integer addition |
| 232 | `0x7c0eec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100003c6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x7c0ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3d, 8), (unique, 0x1000023a, 8)` | Store value to memory address |
| 234 | `0x7c0ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b45, 8), (unique, 0x10000212, 8)` | Store value to memory address |
| 235 | `0x7c0ef0` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c0ef0` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c0ef0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c0ef0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c0ef0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x7c0ef0` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7c0ef0` | **CAST** | `(unique, 0x10000b3d, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 242 | `0x7c0ef0` | **CAST** | `(unique, 0x10000b45, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 243 | `0x7c0ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 244 | `0x7c0ef8` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c0ef8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c0ef8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x7c0f00` | **INT_ADD** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000b4d, 8), (const, 0x26, 8)` | Integer addition |
| 248 | `0x7c0f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff54, 1)` | Store value to memory address |
| 249 | `0x7c0f00` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7c0f00` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c0f00` | **CAST** | `(unique, 0x10000b4d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 252 | `0x7c0f00` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b55, 8)` | Type cast without changing bit representation |
| 253 | `0x7c0f08` | **INT_ADD** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000b5d, 8), (const, 0x27, 8)` | Integer addition |
| 254 | `0x7c0f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff55, 1)` | Store value to memory address |
| 255 | `0x7c0f08` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c0f08` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c0f08` | **CAST** | `(unique, 0x10000b5d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 258 | `0x7c0f08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b65, 8)` | Type cast without changing bit representation |
| 259 | `0x7c0f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6d, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 260 | `0x7c0f10` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c0f10` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7c0f10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7c0f10` | **CAST** | `(unique, 0x10000b6d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 264 | `0x7c0f18` | **INT_ADD** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000b75, 8), (const, 0x29, 8)` | Integer addition |
| 265 | `0x7c0f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff57, 1)` | Store value to memory address |
| 266 | `0x7c0f18` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c0f18` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7c0f18` | **CAST** | `(unique, 0x10000b75, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 269 | `0x7c0f18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b7d, 8)` | Type cast without changing bit representation |
| 270 | `0x7c0f1c` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x7c0f24` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff58, 1)` | Concatenate two values into a larger one |
| 272 | `0x7c0f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b85, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 273 | `0x7c0f28` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c0f28` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7c0f28` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x7c0f28` | **CAST** | `(unique, 0x10000b85, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 277 | `0x7c0f2c` | **SUBPIECE** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff86, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x7c0f30` | **INT_ADD** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000b8d, 8), (const, 0x2b, 8)` | Integer addition |
| 279 | `0x7c0f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 280 | `0x7c0f30` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7c0f30` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7c0f30` | **CAST** | `(unique, 0x10000b8d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 283 | `0x7c0f30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b95, 8)` | Type cast without changing bit representation |
| 284 | `0x7c0f34` | **INT_ADD** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000b9d, 8), (const, 0x2a, 8)` | Integer addition |
| 285 | `0x7c0f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff89, 1)` | Store value to memory address |
| 286 | `0x7c0f34` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7c0f34` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7c0f34` | **CAST** | `(unique, 0x10000b9d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 289 | `0x7c0f34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ba5, 8)` | Type cast without changing bit representation |
| 290 | `0x7c0f38` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 291 | `0x7c0f3c` | **INT_ADD** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c25, 8), (const, 0x2d, 8)` | Integer addition |
| 292 | `0x7c0f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 293 | `0x7c0f3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7c0f3c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100009d8, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7c0f3c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c0f3c` | **MULTIEQUAL** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7c0f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7c0f3c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7c0f3c` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7c0f3c` | **CAST** | `(unique, 0x10000c25, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 337 | `0x7c0f3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c2d, 8)` | Type cast without changing bit representation |
| 338 | `0x7c0f40` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 339 | `0x7c0f40` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c0f40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c0f40` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c0f4c` | **CALL** | `` | `(ram, 0x32e7f0, 8), (ram, 0x98dfd8, 4), (const, 0x0, 8)` | Direct function call |
| 379 | `0x7c0f4c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c0f4c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c0f58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 419 | `0x7c0f58` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c0f58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7c0f58` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7c0f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c35, 8), (register, 0x4000, 8)` | Store value to memory address |
| 459 | `0x7c0f5c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7c0f5c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7c0f5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x7c0f5c` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 463 | `0x7c0f68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 464 | `0x7c0f68` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c0f68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c0f68` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c0f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 504 | `0x7c0f6c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c0f6c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c0f6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7c0f6c` | **CAST** | `(unique, 0x10000c3d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 508 | `0x7c0f70` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 509 | `0x7c0f70` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c0f70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c0f70` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c0f74` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 549 | `0x7c0f78` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000a09, 4)` | Sign-extend integer to a larger bit-width |
| 550 | `0x7c0f78` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7c0f78` | **MULTIEQUAL** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7c0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7c0f78` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x7c0f78` | **CAST** | `(unique, 0x10000a09, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 591 | `0x7c0f7c` | **INT_MULT** | `(unique, 0x1000040e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 592 | `0x7c0f7c` | **INT_ADD** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x1, 8)` | Integer addition |
| 593 | `0x7c0f7c` | **PTRADD** | `(unique, 0x10000a0d, 8)` | `(register, 0x4000, 8), (unique, 0x10000416, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x7c0f7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a0d, 8)` | Type cast without changing bit representation |
| 595 | `0x7c0f8c` | **CALL** | `` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 596 | `0x7c0f8c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c0f8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c0f8c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c0f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x7c0f9c` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 637 | `0x7c0f9c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c0f9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c0f9c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c0fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7c0fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a15, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 678 | `0x7c0fb0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x7c0fb0` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c0fb0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c0fb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x7c0fb0` | **CAST** | `(unique, 0x10000a15, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 683 | `0x7c0fb4` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000a1d, 8), (...` | Direct function call |
| 684 | `0x7c0fb4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c0fb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7c0fb4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7c0fb4` | **CAST** | `(unique, 0x10000a1d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 724 | `0x7c0fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 725 | `0x7c0fb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x7c0fb8` | **CAST** | `(unique, 0x10000a25, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 727 | `0x7c0fcc` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 728 | `0x7c0fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c, 4)` | Integer equality comparison (==) |
| 729 | `0x7c0fd8` | **CBRANCH** | `` | `(ram, 0x7c0ed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x7c0fdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50, 4)` | Integer inequality comparison (!=) |
| 731 | `0x7c0fe0` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x7c0fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7c0ff0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 734 | `0x7c0ff0` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7c0ff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7c0ff0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7c0ff4` | **PIECE** | `(unique, 0x1000021a, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 774 | `0x7c0ff4` | **PIECE** | `(unique, 0x10000242, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 775 | `0x7c0ff8` | **INT_MULT** | `(unique, 0x1000044e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 776 | `0x7c0ff8` | **INT_ADD** | `(unique, 0x10000456, 8)` | `(unique, 0x1000044e, 8), (const, 0x1, 8)` | Integer addition |
| 777 | `0x7c0ff8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000456, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x7c0ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bad, 8), (unique, 0x10000242, 8)` | Store value to memory address |
| 779 | `0x7c0ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb5, 8), (unique, 0x1000021a, 8)` | Store value to memory address |
| 780 | `0x7c0ffc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c0ffc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c0ffc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c0ffc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c0ffc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x7c0ffc` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x7c0ffc` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 787 | `0x7c0ffc` | **CAST** | `(unique, 0x10000bb5, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 788 | `0x7c1004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 789 | `0x7c1004` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c1004` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c1004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x7c100c` | **INT_ADD** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000bbd, 8), (const, 0x26, 8)` | Integer addition |
| 793 | `0x7c100c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff54, 1)` | Store value to memory address |
| 794 | `0x7c100c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c100c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7c100c` | **CAST** | `(unique, 0x10000bbd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 797 | `0x7c100c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc5, 8)` | Type cast without changing bit representation |
| 798 | `0x7c1014` | **INT_ADD** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000bcd, 8), (const, 0x27, 8)` | Integer addition |
| 799 | `0x7c1014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff55, 1)` | Store value to memory address |
| 800 | `0x7c1014` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c1014` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c1014` | **CAST** | `(unique, 0x10000bcd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 803 | `0x7c1014` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bd5, 8)` | Type cast without changing bit representation |
| 804 | `0x7c101c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdd, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 805 | `0x7c101c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c101c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c101c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x7c101c` | **CAST** | `(unique, 0x10000bdd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 809 | `0x7c1024` | **INT_ADD** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000be5, 8), (const, 0x29, 8)` | Integer addition |
| 810 | `0x7c1024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff57, 1)` | Store value to memory address |
| 811 | `0x7c1024` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c1024` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c1024` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 814 | `0x7c1024` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bed, 8)` | Type cast without changing bit representation |
| 815 | `0x7c1028` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 816 | `0x7c1030` | **PIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff58, 1)` | Concatenate two values into a larger one |
| 817 | `0x7c1034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf5, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 818 | `0x7c1034` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7c1034` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7c1034` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x7c1034` | **CAST** | `(unique, 0x10000bf5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 822 | `0x7c1038` | **SUBPIECE** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff86, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 823 | `0x7c103c` | **INT_ADD** | `(unique, 0x10000c05, 8)` | `(unique, 0x10000bfd, 8), (const, 0x2a, 8)` | Integer addition |
| 824 | `0x7c103c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff89, 1)` | Store value to memory address |
| 825 | `0x7c103c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c103c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c103c` | **CAST** | `(unique, 0x10000bfd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 828 | `0x7c103c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c05, 8)` | Type cast without changing bit representation |
| 829 | `0x7c1044` | **INT_ADD** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000c0d, 8), (const, 0x2b, 8)` | Integer addition |
| 830 | `0x7c1044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8b, 1)` | Store value to memory address |
| 831 | `0x7c1044` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7c1044` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7c1044` | **CAST** | `(unique, 0x10000c0d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 834 | `0x7c1044` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c15, 8)` | Type cast without changing bit representation |
| 835 | `0x7c104c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1d, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 836 | `0x7c104c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7c104c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c104c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x7c104c` | **CAST** | `(unique, 0x10000c1d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 840 | `0x7c1054` | **BRANCH** | `` | `(ram, 0x7c0f3c, 1)` | Unconditional jump to target address |
| 841 | `0x7c1054` | **COPY** | `(unique, 0x100009d8, 1)` | `(stack, 0xffffffffffffff8d, 1)` | Direct copy/assignment of a value |
| 842 | `0x7c105c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 843 | `0x7c1060` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 844 | `0x7c1064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x7c1070` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 846 | `0x7c1070` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7c1070` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7c1070` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7c1078` | **INT_MULT** | `(unique, 0x100004a6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 886 | `0x7c1078` | **INT_ADD** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x5, 8)` | Integer addition |
| 887 | `0x7c1078` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x100004ae, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x7c107c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x7c1080` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000b2d, 8), (unique, 0x10000b35, 8)` | Direct function call |
| 890 | `0x7c1080` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7c1080` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c1080` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c1080` | **CAST** | `(unique, 0x10000b2d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 930 | `0x7c1080` | **CAST** | `(unique, 0x10000b35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 931 | `0x7c1084` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 932 | `0x7c108c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| 933 | `0x7c1090` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 934 | `0x7c1094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x7c10a0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 936 | `0x7c10a0` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c10a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7c10a0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c10a8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Integer multiplication |
| 976 | `0x7c10ac` | **INT_MULT** | `(unique, 0x1000053e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 977 | `0x7c10ac` | **INT_ADD** | `(unique, 0x10000546, 8)` | `(unique, 0x1000053e, 8), (const, 0xf, 8)` | Integer addition |
| 978 | `0x7c10ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10000546, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x7c10b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 980 | `0x7c10b4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c10b4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7c10b4` | **INT_MULT** | `(unique, 0x10000556, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 983 | `0x7c10b4` | **INT_ADD** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000556, 8), (const, 0x5, 8)` | Integer addition |
| 984 | `0x7c10b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x1000055e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x7c10bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 986 | `0x7c10bc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c10bc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7c10bc` | **INT_MULT** | `(unique, 0x1000056e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 989 | `0x7c10bc` | **INT_ADD** | `(unique, 0x10000576, 8)` | `(unique, 0x1000056e, 8), (const, 0x6, 8)` | Integer addition |
| 990 | `0x7c10bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x10000576, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x7c10c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff4c, 4)` | Store value to memory address |
| 992 | `0x7c10c4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7c10c4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7c10c4` | **INT_MULT** | `(unique, 0x10000586, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 995 | `0x7c10c4` | **INT_ADD** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000586, 8), (const, 0x7, 8)` | Integer addition |
| 996 | `0x7c10c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x1000058e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x7c10cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 998 | `0x7c10cc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7c10cc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c10cc` | **INT_MULT** | `(unique, 0x1000059e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1001 | `0x7c10cc` | **INT_ADD** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000059e, 8), (const, 0x8, 8)` | Integer addition |
| 1002 | `0x7c10cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005a6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x7c10d0` | **PIECE** | `(unique, 0x10000282, 2)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff54, 1)` | Concatenate two values into a larger one |
| 1004 | `0x7c10d0` | **PIECE** | `(unique, 0x10000284, 3)` | `(stack, 0xffffffffffffff56, 1), (unique, 0x10000282, 2)` | Concatenate two values into a larger one |
| 1005 | `0x7c10d0` | **PIECE** | `(unique, 0x1000027e, 4)` | `(stack, 0xffffffffffffff57, 1), (unique, 0x10000284, 3)` | Concatenate two values into a larger one |
| 1006 | `0x7c10d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000027e, 4)` | Store value to memory address |
| 1007 | `0x7c10d4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7c10d4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7c10d4` | **INT_MULT** | `(unique, 0x100005b6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1010 | `0x7c10d4` | **INT_ADD** | `(unique, 0x100005be, 8)` | `(unique, 0x100005b6, 8), (const, 0x9, 8)` | Integer addition |
| 1011 | `0x7c10d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005be, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x7c10dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1013 | `0x7c10dc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7c10dc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7c10dc` | **INT_MULT** | `(unique, 0x100005ce, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1016 | `0x7c10dc` | **INT_ADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0xa, 8)` | Integer addition |
| 1017 | `0x7c10dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x7c10e0` | **PIECE** | `(unique, 0x100002b9, 3)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5c, 2)` | Concatenate two values into a larger one |
| 1019 | `0x7c10e0` | **PIECE** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffff5f, 1), (unique, 0x100002b9, 3)` | Concatenate two values into a larger one |
| 1020 | `0x7c10e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002b5, 4)` | Store value to memory address |
| 1021 | `0x7c10e4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7c10e4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7c10e4` | **INT_MULT** | `(unique, 0x100005e6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1024 | `0x7c10e4` | **INT_ADD** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (const, 0xb, 8)` | Integer addition |
| 1025 | `0x7c10e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100005ee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x7c10ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |
| 1027 | `0x7c10ec` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7c10ec` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7c10ec` | **INT_MULT** | `(unique, 0x100005fe, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1030 | `0x7c10ec` | **INT_ADD** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0xc, 8)` | Integer addition |
| 1031 | `0x7c10ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x10000606, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x7c10f0` | **PIECE** | `(unique, 0x100002d7, 2)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff64, 1)` | Concatenate two values into a larger one |
| 1033 | `0x7c10f0` | **PIECE** | `(unique, 0x100002d3, 4)` | `(stack, 0xffffffffffffff66, 2), (unique, 0x100002d7, 2)` | Concatenate two values into a larger one |
| 1034 | `0x7c10f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002d3, 4)` | Store value to memory address |
| 1035 | `0x7c10f4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7c10f4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7c10f4` | **INT_MULT** | `(unique, 0x10000616, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1038 | `0x7c10f4` | **INT_ADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0xd, 8)` | Integer addition |
| 1039 | `0x7c10f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x1000061e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x7c10fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aed, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1041 | `0x7c10fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1042 | `0x7c10fc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7c10fc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7c10fc` | **INT_MULT** | `(unique, 0x1000062e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1045 | `0x7c10fc` | **INT_ADD** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0xe, 8)` | Integer addition |
| 1046 | `0x7c10fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x7c10fc` | **CAST** | `(unique, 0x10000aed, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1048 | `0x7c1104` | **INT_ADD** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000af5, 8), (unique, 0x10000526, 8)` | Integer addition |
| 1049 | `0x7c1104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1050 | `0x7c1104` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x7c1104` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7c1104` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7c1104` | **INT_ADD** | `(unique, 0x10000526, 8)` | `(unique, 0x8800, 8), (const, 0x39, 8)` | Integer addition |
| 1054 | `0x7c1104` | **CAST** | `(unique, 0x10000af5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1055 | `0x7c1104` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000afd, 8)` | Type cast without changing bit representation |
| 1056 | `0x7c110c` | **INT_ADD** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000b05, 8), (unique, 0x1000052e, 8)` | Integer addition |
| 1057 | `0x7c110c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff74, 1)` | Store value to memory address |
| 1058 | `0x7c110c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7c110c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7c110c` | **INT_ADD** | `(unique, 0x1000052e, 8)` | `(unique, 0x8800, 8), (const, 0x3a, 8)` | Integer addition |
| 1061 | `0x7c110c` | **CAST** | `(unique, 0x10000b05, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1062 | `0x7c110c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b0d, 8)` | Type cast without changing bit representation |
| 1063 | `0x7c1114` | **INT_ADD** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000b15, 8), (unique, 0x10000536, 8)` | Integer addition |
| 1064 | `0x7c1114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff76, 1)` | Store value to memory address |
| 1065 | `0x7c1114` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7c1114` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7c1114` | **INT_ADD** | `(unique, 0x10000536, 8)` | `(unique, 0x8800, 8), (const, 0x3b, 8)` | Integer addition |
| 1068 | `0x7c1114` | **CAST** | `(unique, 0x10000b15, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1069 | `0x7c1114` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b1d, 8)` | Type cast without changing bit representation |
| 1070 | `0x7c111c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000b25, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 1071 | `0x7c111c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7c111c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7c111c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7c111c` | **CAST** | `(unique, 0x10000b25, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1111 | `0x7c1120` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 1112 | `0x7c1128` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4, 4)` | Bitwise OR |
| 1113 | `0x7c112c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2c, 4)` | Integer inequality comparison (!=) |
| 1114 | `0x7c1134` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1115 | `0x7c1134` | **COPY** | `(stack, 0xffffffffffffff69, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| 1116 | `0x7c1138` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x7c113c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x7c1148` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 1119 | `0x7c1148` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7c1148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7c1148` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7c114c` | **PIECE** | `(unique, 0x10000222, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1159 | `0x7c114c` | **PIECE** | `(unique, 0x1000024a, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1160 | `0x7c1150` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Integer multiplication |
| 1161 | `0x7c1154` | **INT_MULT** | `(unique, 0x100006ae, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1162 | `0x7c1154` | **INT_ADD** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006ae, 8), (const, 0xd, 8)` | Integer addition |
| 1163 | `0x7c1154` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x100006b6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x7c115c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7d, 8), (unique, 0x1000024a, 8)` | Store value to memory address |
| 1165 | `0x7c115c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a85, 8), (unique, 0x10000222, 8)` | Store value to memory address |
| 1166 | `0x7c115c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7c115c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7c115c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7c115c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7c115c` | **INT_MULT** | `(unique, 0x100006c6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1171 | `0x7c115c` | **INT_ADD** | `(unique, 0x100006ce, 8)` | `(unique, 0x100006c6, 8), (const, 0x5, 8)` | Integer addition |
| 1172 | `0x7c115c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (unique, 0x100006ce, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x7c115c` | **INT_MULT** | `(unique, 0x100006de, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1174 | `0x7c115c` | **INT_ADD** | `(unique, 0x100006e6, 8)` | `(unique, 0x100006de, 8), (const, 0x7, 8)` | Integer addition |
| 1175 | `0x7c115c` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (unique, 0x100006e6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x7c115c` | **CAST** | `(unique, 0x10000a7d, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 1177 | `0x7c115c` | **CAST** | `(unique, 0x10000a85, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1178 | `0x7c1164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 1179 | `0x7c1164` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7c1164` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7c1164` | **INT_MULT** | `(unique, 0x100006f6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1182 | `0x7c1164` | **INT_ADD** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006f6, 8), (const, 0x9, 8)` | Integer addition |
| 1183 | `0x7c1164` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100006fe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1184 | `0x7c1168` | **PIECE** | `(unique, 0x1000028b, 2)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff54, 1)` | Concatenate two values into a larger one |
| 1185 | `0x7c1168` | **PIECE** | `(unique, 0x1000028d, 3)` | `(stack, 0xffffffffffffff56, 1), (unique, 0x1000028b, 2)` | Concatenate two values into a larger one |
| 1186 | `0x7c1168` | **PIECE** | `(unique, 0x10000287, 4)` | `(stack, 0xffffffffffffff57, 1), (unique, 0x1000028d, 3)` | Concatenate two values into a larger one |
| 1187 | `0x7c116c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000287, 4)` | Store value to memory address |
| 1188 | `0x7c116c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7c116c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7c116c` | **INT_MULT** | `(unique, 0x1000070e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1191 | `0x7c116c` | **INT_ADD** | `(unique, 0x10000716, 8)` | `(unique, 0x1000070e, 8), (const, 0xa, 8)` | Integer addition |
| 1192 | `0x7c116c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x10000716, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x7c1174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1194 | `0x7c1174` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7c1174` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7c1174` | **INT_MULT** | `(unique, 0x10000726, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1197 | `0x7c1174` | **INT_ADD** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000726, 8), (const, 0xb, 8)` | Integer addition |
| 1198 | `0x7c1174` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x1000072e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x7c117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1200 | `0x7c117c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7c117c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7c117c` | **INT_MULT** | `(unique, 0x1000073e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1203 | `0x7c117c` | **INT_ADD** | `(unique, 0x10000746, 8)` | `(unique, 0x1000073e, 8), (const, 0xc, 8)` | Integer addition |
| 1204 | `0x7c117c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (unique, 0x10000746, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x7c117c` | **CAST** | `(unique, 0x10000a8d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1206 | `0x7c1184` | **INT_ADD** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000a95, 8), (unique, 0x10000686, 8)` | Integer addition |
| 1207 | `0x7c1184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5e, 1)` | Store value to memory address |
| 1208 | `0x7c1184` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7c1184` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7c1184` | **INT_ADD** | `(unique, 0x10000686, 8)` | `(unique, 0x8800, 8), (const, 0x32, 8)` | Integer addition |
| 1211 | `0x7c1184` | **CAST** | `(unique, 0x10000a95, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1212 | `0x7c1184` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a9d, 8)` | Type cast without changing bit representation |
| 1213 | `0x7c118c` | **INT_ADD** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000aa5, 8), (unique, 0x1000068e, 8)` | Integer addition |
| 1214 | `0x7c118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff5f, 1)` | Store value to memory address |
| 1215 | `0x7c118c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7c118c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7c118c` | **INT_ADD** | `(unique, 0x1000068e, 8)` | `(unique, 0x8800, 8), (const, 0x33, 8)` | Integer addition |
| 1218 | `0x7c118c` | **CAST** | `(unique, 0x10000aa5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1219 | `0x7c118c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aad, 8)` | Type cast without changing bit representation |
| 1220 | `0x7c1194` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000ab5, 8), (unique, 0x10000abd, 8),...` | Direct function call |
| 1221 | `0x7c1194` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7c1194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7c1194` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7c1194` | **CAST** | `(unique, 0x10000ab5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1261 | `0x7c1194` | **CAST** | `(unique, 0x10000abd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1262 | `0x7c119c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 1263 | `0x7c119c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7c119c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7c119c` | **INT_MULT** | `(unique, 0x10000756, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1266 | `0x7c119c` | **INT_ADD** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000756, 8), (const, 0xf, 8)` | Integer addition |
| 1267 | `0x7c119c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x1000075e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x7c119c` | **CAST** | `(unique, 0x10000ac5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1269 | `0x7c11a4` | **INT_ADD** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000acd, 8), (unique, 0x1000069e, 8)` | Integer addition |
| 1270 | `0x7c11a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff69, 1)` | Store value to memory address |
| 1271 | `0x7c11a4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7c11a4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7c11a4` | **INT_ADD** | `(unique, 0x1000069e, 8)` | `(unique, 0x8800, 8), (const, 0x3d, 8)` | Integer addition |
| 1274 | `0x7c11a4` | **CAST** | `(unique, 0x10000acd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1275 | `0x7c11a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad5, 8)` | Type cast without changing bit representation |
| 1276 | `0x7c11a8` | **SUBPIECE** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1277 | `0x7c11ac` | **INT_ADD** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000add, 8), (unique, 0x100006a6, 8)` | Integer addition |
| 1278 | `0x7c11ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff6a, 1)` | Store value to memory address |
| 1279 | `0x7c11ac` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7c11ac` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7c11ac` | **INT_ADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x8800, 8), (const, 0x3e, 8)` | Integer addition |
| 1282 | `0x7c11ac` | **CAST** | `(unique, 0x10000add, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1283 | `0x7c11ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae5, 8)` | Type cast without changing bit representation |
| 1284 | `0x7c11b0` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 1285 | `0x7c11b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58, 4)` | Integer inequality comparison (!=) |
| 1286 | `0x7c11bc` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x7c11c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x7c11cc` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1289 | `0x7c11cc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7c11cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7c11cc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7c11d0` | **PIECE** | `(unique, 0x1000022a, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1329 | `0x7c11d0` | **PIECE** | `(unique, 0x10000252, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1330 | `0x7c11dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5d, 8), (unique, 0x10000252, 8)` | Store value to memory address |
| 1331 | `0x7c11dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a65, 8), (unique, 0x1000022a, 8)` | Store value to memory address |
| 1332 | `0x7c11dc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7c11dc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7c11dc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7c11dc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7c11dc` | **INT_MULT** | `(unique, 0x100007a6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1337 | `0x7c11dc` | **INT_ADD** | `(unique, 0x100007ae, 8)` | `(unique, 0x100007a6, 8), (const, 0x5, 8)` | Integer addition |
| 1338 | `0x7c11dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (unique, 0x100007ae, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x7c11dc` | **INT_MULT** | `(unique, 0x100007be, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1340 | `0x7c11dc` | **INT_ADD** | `(unique, 0x100007c6, 8)` | `(unique, 0x100007be, 8), (const, 0x7, 8)` | Integer addition |
| 1341 | `0x7c11dc` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (unique, 0x100007c6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x7c11dc` | **CAST** | `(unique, 0x10000a5d, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 1343 | `0x7c11dc` | **CAST** | `(unique, 0x10000a65, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1344 | `0x7c11e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 1345 | `0x7c11e4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7c11e4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7c11e4` | **INT_MULT** | `(unique, 0x100007d6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1348 | `0x7c11e4` | **INT_ADD** | `(unique, 0x100007de, 8)` | `(unique, 0x100007d6, 8), (const, 0x9, 8)` | Integer addition |
| 1349 | `0x7c11e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100007de, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x7c11e8` | **PIECE** | `(unique, 0x1000027c, 2)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff54, 1)` | Concatenate two values into a larger one |
| 1351 | `0x7c11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 1352 | `0x7c11ec` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7c11ec` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7c11ec` | **INT_MULT** | `(unique, 0x100007ee, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1355 | `0x7c11ec` | **INT_ADD** | `(unique, 0x100007f6, 8)` | `(unique, 0x100007ee, 8), (const, 0xd, 8)` | Integer addition |
| 1356 | `0x7c11ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (unique, 0x100007f6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1357 | `0x7c11ec` | **PTRADD** | `(unique, 0x100009c8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x7c11ec` | **PTRADD** | `(unique, 0x100009d0, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x7c11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 1360 | `0x7c11f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6d, 8), (unique, 0x1000027c, 2)` | Store value to memory address |
| 1361 | `0x7c11f0` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7c11f0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7c11f0` | **INT_MULT** | `(unique, 0x10000806, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1364 | `0x7c11f0` | **INT_ADD** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000806, 8), (const, 0xa, 8)` | Integer addition |
| 1365 | `0x7c11f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (unique, 0x1000080e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x7c11f0` | **CAST** | `(unique, 0x10000a6d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1367 | `0x7c11f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x40, 8)` | Direct function call |
| 1368 | `0x7c11f4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7c11f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7c11f4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7c11f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1408 | `0x7c11f8` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7c11f8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7c11f8` | **INT_MULT** | `(unique, 0x1000081e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1411 | `0x7c11f8` | **INT_ADD** | `(unique, 0x10000826, 8)` | `(unique, 0x1000081e, 8), (const, 0xb, 8)` | Integer addition |
| 1412 | `0x7c11f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (unique, 0x10000826, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x7c11f8` | **CAST** | `(unique, 0x10000a75, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1414 | `0x7c11fc` | **PIECE** | `(unique, 0x1000030f, 5)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff86, 4)` | Concatenate two values into a larger one |
| 1415 | `0x7c11fc` | **PIECE** | `(unique, 0x10000314, 6)` | `(stack, 0xffffffffffffff8b, 1), (unique, 0x1000030f, 5)` | Concatenate two values into a larger one |
| 1416 | `0x7c11fc` | **PIECE** | `(unique, 0x1000031a, 7)` | `(stack, 0xffffffffffffff8c, 1), (unique, 0x10000314, 6)` | Concatenate two values into a larger one |
| 1417 | `0x7c11fc` | **PIECE** | `(unique, 0x10000307, 8)` | `(stack, 0xffffffffffffff8d, 1), (unique, 0x1000031a, 7)` | Concatenate two values into a larger one |
| 1418 | `0x7c1200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 1419 | `0x7c1200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000307, 8)` | Store value to memory address |
| 1420 | `0x7c1200` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7c1200` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7c1200` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7c1200` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7c1200` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x7c1200` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x7c1204` | **PIECE** | `(unique, 0x100002ff, 8)` | `(stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff76, 1)` | Concatenate two values into a larger one |
| 1427 | `0x7c1208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 1428 | `0x7c1208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100002ff, 8)` | Store value to memory address |
| 1429 | `0x7c1208` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7c1208` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7c1208` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7c1208` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7c1208` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1434 | `0x7c1208` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1435 | `0x7c120c` | **PIECE** | `(unique, 0x100002e1, 3)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff66, 2)` | Concatenate two values into a larger one |
| 1436 | `0x7c120c` | **PIECE** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffff69, 1), (unique, 0x100002e1, 3)` | Concatenate two values into a larger one |
| 1437 | `0x7c120c` | **PIECE** | `(unique, 0x100002d9, 8)` | `(stack, 0xffffffffffffff6a, 4), (unique, 0x100002e4, 4)` | Concatenate two values into a larger one |
| 1438 | `0x7c120c` | **PIECE** | `(unique, 0x100002f2, 6)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff6e, 2)` | Concatenate two values into a larger one |
| 1439 | `0x7c120c` | **PIECE** | `(unique, 0x100002f8, 7)` | `(stack, 0xffffffffffffff74, 1), (unique, 0x100002f2, 6)` | Concatenate two values into a larger one |
| 1440 | `0x7c120c` | **PIECE** | `(unique, 0x100002ea, 8)` | `(stack, 0xffffffffffffff75, 1), (unique, 0x100002f8, 7)` | Concatenate two values into a larger one |
| 1441 | `0x7c1210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x100002ea, 8)` | Store value to memory address |
| 1442 | `0x7c1210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100002d9, 8)` | Store value to memory address |
| 1443 | `0x7c1210` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7c1210` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7c1210` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7c1210` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7c1210` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x7c1210` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x7c1214` | **PIECE** | `(unique, 0x10000298, 2)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff56, 1)` | Concatenate two values into a larger one |
| 1450 | `0x7c1214` | **PIECE** | `(unique, 0x1000029a, 6)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000298, 2)` | Concatenate two values into a larger one |
| 1451 | `0x7c1214` | **PIECE** | `(unique, 0x10000290, 8)` | `(stack, 0xffffffffffffff5c, 2), (unique, 0x1000029a, 6)` | Concatenate two values into a larger one |
| 1452 | `0x7c1214` | **PIECE** | `(unique, 0x100002c4, 2)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5e, 1)` | Concatenate two values into a larger one |
| 1453 | `0x7c1214` | **PIECE** | `(unique, 0x100002c6, 6)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x100002c4, 2)` | Concatenate two values into a larger one |
| 1454 | `0x7c1214` | **PIECE** | `(unique, 0x100002cc, 7)` | `(stack, 0xffffffffffffff64, 1), (unique, 0x100002c6, 6)` | Concatenate two values into a larger one |
| 1455 | `0x7c1214` | **PIECE** | `(unique, 0x100002bc, 8)` | `(stack, 0xffffffffffffff65, 1), (unique, 0x100002cc, 7)` | Concatenate two values into a larger one |
| 1456 | `0x7c1218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x100002bc, 8)` | Store value to memory address |
| 1457 | `0x7c1218` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000290, 8)` | Store value to memory address |
| 1458 | `0x7c1218` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7c1218` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7c1218` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7c1218` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7c1218` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x7c121c` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 1464 | `0x7c1224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 1465 | `0x7c1228` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1466 | `0x7c122c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x7c1238` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1468 | `0x7c1238` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7c1238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7c1238` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7c1244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 1508 | `0x7c1244` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7c1244` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7c1244` | **INT_MULT** | `(unique, 0x1000087e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1511 | `0x7c1244` | **INT_ADD** | `(unique, 0x10000886, 8)` | `(unique, 0x1000087e, 8), (const, 0x5, 8)` | Integer addition |
| 1512 | `0x7c1244` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x10000886, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1513 | `0x7c1248` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 1514 | `0x7c1250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 1515 | `0x7c1254` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x7c1258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x7c1264` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1518 | `0x7c1264` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7c1264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7c1264` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7c1270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 1558 | `0x7c1270` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7c1270` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7c1270` | **INT_MULT** | `(unique, 0x100008b6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1561 | `0x7c1270` | **INT_ADD** | `(unique, 0x100008be, 8)` | `(unique, 0x100008b6, 8), (const, 0x5, 8)` | Integer addition |
| 1562 | `0x7c1270` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100008be, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1563 | `0x7c1278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 1564 | `0x7c1278` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7c1278` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7c1278` | **INT_MULT** | `(unique, 0x100008ce, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1567 | `0x7c1278` | **INT_ADD** | `(unique, 0x100008d6, 8)` | `(unique, 0x100008ce, 8), (const, 0x6, 8)` | Integer addition |
| 1568 | `0x7c1278` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100008d6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x7c127c` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1570 | `0x7c1280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a55, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 1571 | `0x7c1280` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7c1280` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7c1280` | **INT_MULT** | `(unique, 0x100008e6, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1574 | `0x7c1280` | **INT_ADD** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008e6, 8), (const, 0x7, 8)` | Integer addition |
| 1575 | `0x7c1280` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x100008ee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1576 | `0x7c1280` | **CAST** | `(unique, 0x10000a55, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1577 | `0x7c1284` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 1578 | `0x7c128c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 1579 | `0x7c1290` | **CBRANCH** | `` | `(ram, 0x7c12cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1580 | `0x7c1294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x7c12a0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1582 | `0x7c12a0` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7c12a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7c12a0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7c12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2d, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 1622 | `0x7c12ac` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7c12ac` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7c12ac` | **INT_MULT** | `(unique, 0x10000936, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1625 | `0x7c12ac` | **INT_ADD** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000936, 8), (const, 0xe, 8)` | Integer addition |
| 1626 | `0x7c12ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x1000093e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1627 | `0x7c12ac` | **CAST** | `(unique, 0x10000a2d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1628 | `0x7c12b0` | **PIECE** | `(unique, 0x10000232, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1629 | `0x7c12b0` | **PIECE** | `(unique, 0x1000025a, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1630 | `0x7c12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a35, 8), (unique, 0x1000025a, 8)` | Store value to memory address |
| 1631 | `0x7c12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3d, 8), (unique, 0x10000232, 8)` | Store value to memory address |
| 1632 | `0x7c12b4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7c12b4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7c12b4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7c12b4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7c12b4` | **INT_MULT** | `(unique, 0x1000094e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1637 | `0x7c12b4` | **INT_ADD** | `(unique, 0x10000956, 8)` | `(unique, 0x1000094e, 8), (const, 0x5, 8)` | Integer addition |
| 1638 | `0x7c12b4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (unique, 0x10000956, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1639 | `0x7c12b4` | **INT_MULT** | `(unique, 0x10000966, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1640 | `0x7c12b4` | **INT_ADD** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000966, 8), (const, 0x7, 8)` | Integer addition |
| 1641 | `0x7c12b4` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (unique, 0x1000096e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x7c12b4` | **CAST** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 1643 | `0x7c12b4` | **CAST** | `(unique, 0x10000a3d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1644 | `0x7c12b8` | **PIECE** | `(unique, 0x1000026a, 5)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1645 | `0x7c12b8` | **PIECE** | `(unique, 0x1000026f, 6)` | `(stack, 0xffffffffffffff55, 1), (unique, 0x1000026a, 5)` | Concatenate two values into a larger one |
| 1646 | `0x7c12b8` | **PIECE** | `(unique, 0x10000275, 7)` | `(stack, 0xffffffffffffff56, 1), (unique, 0x1000026f, 6)` | Concatenate two values into a larger one |
| 1647 | `0x7c12b8` | **PIECE** | `(unique, 0x10000262, 8)` | `(stack, 0xffffffffffffff57, 1), (unique, 0x10000275, 7)` | Concatenate two values into a larger one |
| 1648 | `0x7c12b8` | **PIECE** | `(unique, 0x100002a8, 6)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 1649 | `0x7c12b8` | **PIECE** | `(unique, 0x100002ae, 7)` | `(stack, 0xffffffffffffff5e, 1), (unique, 0x100002a8, 6)` | Concatenate two values into a larger one |
| 1650 | `0x7c12b8` | **PIECE** | `(unique, 0x100002a0, 8)` | `(stack, 0xffffffffffffff5f, 1), (unique, 0x100002ae, 7)` | Concatenate two values into a larger one |
| 1651 | `0x7c12bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a45, 8), (unique, 0x100002a0, 8)` | Store value to memory address |
| 1652 | `0x7c12bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4d, 8), (unique, 0x10000262, 8)` | Store value to memory address |
| 1653 | `0x7c12bc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7c12bc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7c12bc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7c12bc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7c12bc` | **INT_MULT** | `(unique, 0x1000097e, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1658 | `0x7c12bc` | **INT_ADD** | `(unique, 0x10000986, 8)` | `(unique, 0x1000097e, 8), (const, 0x9, 8)` | Integer addition |
| 1659 | `0x7c12bc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (unique, 0x10000986, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1660 | `0x7c12bc` | **INT_MULT** | `(unique, 0x10000996, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1661 | `0x7c12bc` | **INT_ADD** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000996, 8), (const, 0xb, 8)` | Integer addition |
| 1662 | `0x7c12bc` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (unique, 0x1000099e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1663 | `0x7c12bc` | **CAST** | `(unique, 0x10000a45, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 1664 | `0x7c12bc` | **CAST** | `(unique, 0x10000a4d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1665 | `0x7c12c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |
| 1666 | `0x7c12c4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7c12c4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7c12c4` | **INT_MULT** | `(unique, 0x100009ae, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer multiplication |
| 1669 | `0x7c12c4` | **INT_ADD** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009ae, 8), (const, 0xd, 8)` | Integer addition |
| 1670 | `0x7c12c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100009b6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1671 | `0x7c12c8` | **BRANCH** | `` | `(ram, 0x7c12e8, 1)` | Unconditional jump to target address |
| 1672 | `0x7c12cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x7c12cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x7c12d4` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff38...` | Direct function call |
| 1675 | `0x7c12d4` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7c12d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7c12d4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7c12dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 1715 | `0x7c12e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1, 4)` | Integer subtraction |
| 1716 | `0x7c12e8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x78c00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7c12e8` | **MULTIEQUAL** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 4)` | `(stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 7)` | `(stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 8)` | `(stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 4)` | `(stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 8)` | `(stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x7c12e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x7c12e8` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x7c12ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 1757 | `0x7c12f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff3c, 4)` | Unsigned integer less-than (<) |
| 1758 | `0x7c12f4` | **CBRANCH** | `` | `(ram, 0x7c0f78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x7c12fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffff3c, 4)` | Store value to memory address |
| 1760 | `0x7c12fc` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7c12fc` | **MULTIEQUAL** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x7c12fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x7c12fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x7c12fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x7c12fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x7c12fc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7c12fc` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x7c1308` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 1769 | `0x7c130c` | **INT_ADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000c45, 8), (register, 0x4040, 8)` | Integer addition |
| 1770 | `0x7c130c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1771 | `0x7c130c` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7c130c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7c130c` | **CAST** | `(unique, 0x10000c45, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1774 | `0x7c130c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c4d, 8)` | Type cast without changing bit representation |
| 1775 | `0x7c1310` | **INT_ADD** | `(unique, 0x10000c55, 8)` | `(unique, 0x100000ea, 8), (const, 0x28, 8)` | Integer addition |
| 1776 | `0x7c1310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1777 | `0x7c1310` | **MULTIEQUAL** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x7c1310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x7c1310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x7c1310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x7c1310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x7c1310` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x7c1310` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c55, 8)` | Type cast without changing bit representation |
| 1784 | `0x7c1318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 1785 | `0x7c131c` | **CBRANCH** | `` | `(ram, 0x7c1344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1786 | `0x7c1320` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1787 | `0x7c1340` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1788 | `0x7c1340` | **COPY** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4)` | Direct copy/assignment of a value |
| 1789 | `0x7c1340` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 1790 | `0x7c1344` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1791 | `0x7c1344` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1792 | `0x7c1344` | **INDIRECT** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7c1344` | **COPY** | `(ram, 0x98dfd8, 4)` | `(ram, 0x98dfd8, 4)` | Direct copy/assignment of a value |
| 1794 | `0x7c1344` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7c1344` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7c1344` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7c1344` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7c1344` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7c1344` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| len | (register, 0x4008, 4) | ? | — | — | — | — |
| pStream | (register, 0x4000, 8) | ? | — | 90 | 1067 | 977 |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| pData | (register, 0x4010, 8) | ? | — | 4863 | 4863 | 0 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3614 | 3645 | 31 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3614 | 3645 | 31 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3615 | 3645 | 30 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3615 | 3616 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3616 | 3642 | 26 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3631 | 3640 | 9 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3634 | 3640 | 6 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3634 | 3635 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3635 | 3636 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3636 | 3637 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3637 | 3638 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3638 | 3641 | 3 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3617 | 3642 | 25 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3617 | 3618 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3618 | 3619 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3619 | 3641 | 22 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3633 | 3640 | 7 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3629 | 3630 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3630 | 3641 | 11 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3627 | 3628 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3628 | 3641 | 13 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3625 | 3626 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3626 | 3641 | 15 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3623 | 3624 | 1 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3611 | 3641 | 30 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3622 | 3641 | 19 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3621 | 3641 | 20 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3620 | 3641 | 21 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3632 | 3641 | 9 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 3641 | 3642 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3579 | 3610 | 31 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3579 | 3610 | 31 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3580 | 3610 | 30 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3580 | 3581 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3581 | 3607 | 26 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3596 | 3605 | 9 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3599 | 3605 | 6 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3599 | 3600 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3600 | 3601 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3601 | 3602 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3602 | 3603 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3603 | 3606 | 3 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3582 | 3607 | 25 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3582 | 3583 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3583 | 3584 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3584 | 3606 | 22 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3598 | 3605 | 7 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3594 | 3595 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3595 | 3606 | 11 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3592 | 3593 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3593 | 3606 | 13 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3590 | 3591 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3578 | 3606 | 28 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3588 | 3589 | 1 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3091 | 3606 | 515 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3587 | 3606 | 19 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3586 | 3606 | 20 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3585 | 3606 | 21 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3597 | 3606 | 9 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | ? | — | 3606 | 3607 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3545 | 3577 | 32 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3545 | 3577 | 32 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3546 | 3577 | 31 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3546 | 3576 | 30 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3547 | 3575 | 28 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3562 | 3571 | 9 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3565 | 3571 | 6 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3565 | 3566 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3566 | 3567 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3567 | 3568 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3568 | 3569 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3569 | 3572 | 3 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3548 | 3574 | 26 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3548 | 3549 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3549 | 3550 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3550 | 3573 | 23 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3564 | 3571 | 7 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3560 | 3561 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3561 | 3572 | 11 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3558 | 3559 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3559 | 3572 | 13 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3093 | 3573 | 480 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3556 | 3557 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 722 | 3572 | 2850 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3554 | 3555 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3090 | 3572 | 482 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3553 | 3572 | 19 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3552 | 3572 | 20 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3551 | 3572 | 21 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3563 | 3573 | 10 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3563 | 3572 | 9 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3572 | 3575 | 3 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3575 | 3576 | 1 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3570 | 3576 | 6 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | ? | — | 3570 | 3570 | 0 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3512 | 3544 | 32 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3512 | 3544 | 32 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3513 | 3544 | 31 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3513 | 3543 | 30 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3514 | 3542 | 28 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3529 | 3538 | 9 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3532 | 3538 | 6 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3532 | 3533 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3533 | 3534 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3534 | 3535 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3535 | 3536 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3536 | 3539 | 3 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3515 | 3541 | 26 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3515 | 3516 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3516 | 3517 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3517 | 3540 | 23 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3531 | 3538 | 7 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3527 | 3528 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3528 | 3539 | 11 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3525 | 3526 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3526 | 3539 | 13 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3092 | 3540 | 448 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3523 | 3524 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 716 | 3539 | 2823 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3521 | 3522 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3089 | 3539 | 450 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3520 | 3539 | 19 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3519 | 3539 | 20 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3518 | 3539 | 21 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3530 | 3540 | 10 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3530 | 3539 | 9 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3539 | 3542 | 3 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3542 | 3543 | 1 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3537 | 3543 | 6 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 3537 | 3537 | 0 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3480 | 3511 | 31 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3480 | 3511 | 31 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3481 | 3511 | 30 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3481 | 3482 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3482 | 3508 | 26 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3497 | 3506 | 9 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3500 | 3506 | 6 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3500 | 3501 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3501 | 3502 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3502 | 3503 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3503 | 3504 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3504 | 3507 | 3 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3483 | 3508 | 25 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3483 | 3484 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3484 | 3485 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3485 | 3507 | 22 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3499 | 3506 | 7 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3495 | 3496 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3496 | 3507 | 11 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3088 | 3494 | 406 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3494 | 3507 | 13 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3491 | 3492 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3492 | 3507 | 15 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3489 | 3490 | 1 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3089 | 3507 | 418 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3488 | 3507 | 19 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3487 | 3507 | 20 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3486 | 3507 | 21 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3498 | 3507 | 9 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | ? | — | 3507 | 3508 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3448 | 3479 | 31 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3448 | 3479 | 31 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3449 | 3479 | 30 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3449 | 3450 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3450 | 3476 | 26 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3465 | 3474 | 9 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3468 | 3474 | 6 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3468 | 3469 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3469 | 3470 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3470 | 3471 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3471 | 3472 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3472 | 3475 | 3 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3451 | 3476 | 25 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3451 | 3452 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3452 | 3453 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3453 | 3475 | 22 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3467 | 3474 | 7 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3463 | 3464 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3464 | 3475 | 11 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3087 | 3462 | 375 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3462 | 3475 | 13 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3459 | 3460 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3460 | 3475 | 15 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3457 | 3458 | 1 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3086 | 3475 | 389 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3456 | 3475 | 19 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3455 | 3475 | 20 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3454 | 3475 | 21 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3466 | 3475 | 9 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | ? | — | 3475 | 3476 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3352 | 3383 | 31 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3352 | 3383 | 31 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3353 | 3383 | 30 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3353 | 3354 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3354 | 3380 | 26 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3369 | 3378 | 9 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3372 | 3378 | 6 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3372 | 3373 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3373 | 3374 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3374 | 3375 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3375 | 3376 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3376 | 3379 | 3 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3355 | 3380 | 25 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3355 | 3356 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3356 | 3357 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3357 | 3379 | 22 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3371 | 3378 | 7 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3367 | 3368 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3368 | 3379 | 11 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3082 | 3366 | 284 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3366 | 3379 | 13 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 706 | 3364 | 2658 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3364 | 3379 | 15 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3361 | 3362 | 1 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3083 | 3379 | 296 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3360 | 3379 | 19 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3359 | 3379 | 20 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3080 | 3379 | 299 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3370 | 3379 | 9 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3379 | 3380 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3320 | 3351 | 31 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3320 | 3351 | 31 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3321 | 3351 | 30 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3321 | 3322 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3322 | 3348 | 26 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3337 | 3346 | 9 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3340 | 3346 | 6 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3340 | 3341 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3341 | 3342 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3342 | 3343 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3343 | 3344 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3344 | 3347 | 3 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3323 | 3348 | 25 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3323 | 3324 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3324 | 3325 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3325 | 3347 | 22 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3339 | 3346 | 7 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3335 | 3336 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3336 | 3347 | 11 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3081 | 3334 | 253 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3334 | 3347 | 13 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 700 | 3332 | 2632 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3332 | 3347 | 15 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3329 | 3330 | 1 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3083 | 3347 | 264 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3328 | 3347 | 19 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3327 | 3347 | 20 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3079 | 3347 | 268 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3338 | 3347 | 9 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | ? | — | 3347 | 3348 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3288 | 3319 | 31 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3288 | 3319 | 31 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3289 | 3319 | 30 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3289 | 3290 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3290 | 3316 | 26 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3305 | 3314 | 9 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3308 | 3314 | 6 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3308 | 3309 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3309 | 3310 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3310 | 3311 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3311 | 3312 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3312 | 3315 | 3 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3291 | 3316 | 25 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3291 | 3292 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3292 | 3293 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3293 | 3315 | 22 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3307 | 3314 | 7 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3303 | 3304 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3304 | 3315 | 11 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3081 | 3302 | 221 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3302 | 3315 | 13 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 694 | 3300 | 2606 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3300 | 3315 | 15 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3297 | 3298 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3077 | 3315 | 238 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3296 | 3315 | 19 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3295 | 3315 | 20 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3078 | 3315 | 237 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3306 | 3315 | 9 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 3315 | 3316 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3256 | 3287 | 31 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3256 | 3287 | 31 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3257 | 3287 | 30 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3257 | 3258 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3258 | 3284 | 26 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3254 | 3282 | 28 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3276 | 3282 | 6 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3276 | 3277 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3277 | 3278 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3278 | 3279 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3279 | 3280 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3280 | 3283 | 3 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3259 | 3284 | 25 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3259 | 3260 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3260 | 3261 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3261 | 3283 | 22 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3255 | 3282 | 27 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3271 | 3272 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3272 | 3283 | 11 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 803 | 3270 | 2467 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3270 | 3283 | 13 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 688 | 3268 | 2580 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3268 | 3283 | 15 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3265 | 3266 | 1 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3076 | 3283 | 207 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3264 | 3283 | 19 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3263 | 3283 | 20 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3078 | 3283 | 205 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3274 | 3283 | 9 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3283 | 3284 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3222 | 3253 | 31 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3222 | 3253 | 31 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3223 | 3253 | 30 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3223 | 3224 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3224 | 3250 | 26 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 1110 | 3248 | 2138 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3242 | 3248 | 6 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3242 | 3243 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3243 | 3244 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3244 | 3245 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3245 | 3246 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3246 | 3249 | 3 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3225 | 3250 | 25 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3225 | 3226 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3226 | 3227 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3227 | 3249 | 22 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 980 | 3248 | 2268 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3237 | 3238 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3238 | 3249 | 11 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3071 | 3236 | 165 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3236 | 3249 | 13 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3074 | 3234 | 160 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3234 | 3249 | 15 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3231 | 3232 | 1 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3075 | 3249 | 174 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3230 | 3249 | 19 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3229 | 3249 | 20 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3067 | 3249 | 182 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3240 | 3249 | 9 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3249 | 3250 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3190 | 3221 | 31 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3190 | 3221 | 31 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3191 | 3221 | 30 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3191 | 3192 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3192 | 3218 | 26 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 1104 | 3216 | 2112 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3210 | 3216 | 6 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3210 | 3211 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3211 | 3212 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3212 | 3213 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3213 | 3214 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3214 | 3217 | 3 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3193 | 3218 | 25 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3193 | 3194 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3194 | 3195 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3195 | 3217 | 22 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 974 | 3216 | 2242 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3205 | 3206 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3206 | 3217 | 11 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3070 | 3204 | 134 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3204 | 3217 | 13 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3073 | 3202 | 129 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3202 | 3217 | 15 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3199 | 3200 | 1 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3075 | 3217 | 142 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3198 | 3217 | 19 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3197 | 3217 | 20 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3066 | 3217 | 151 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3208 | 3217 | 9 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 3217 | 3218 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3158 | 3189 | 31 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3158 | 3189 | 31 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3159 | 3189 | 30 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3159 | 3160 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3160 | 3186 | 26 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 1098 | 3184 | 2086 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3178 | 3184 | 6 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3178 | 3179 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3179 | 3180 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3180 | 3181 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3181 | 3182 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3182 | 3185 | 3 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3161 | 3186 | 25 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3161 | 3162 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3162 | 3163 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3163 | 3185 | 22 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 968 | 3184 | 2216 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3173 | 3174 | 1 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3174 | 3185 | 11 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3069 | 3172 | 103 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3172 | 3185 | 13 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3072 | 3170 | 98 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3170 | 3185 | 15 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3068 | 3168 | 100 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3168 | 3185 | 17 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3166 | 3185 | 19 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3165 | 3185 | 20 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3065 | 3185 | 120 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3176 | 3185 | 9 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 3185 | 3186 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3126 | 3157 | 31 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3126 | 3157 | 31 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3127 | 3157 | 30 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3127 | 3128 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3128 | 3154 | 26 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 1092 | 3152 | 2060 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3146 | 3152 | 6 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3146 | 3147 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3147 | 3148 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3148 | 3149 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3149 | 3150 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3150 | 3153 | 3 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3129 | 3154 | 25 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3129 | 3130 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3130 | 3131 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3131 | 3153 | 22 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 962 | 3152 | 2190 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3141 | 3142 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3142 | 3153 | 11 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3069 | 3140 | 71 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3140 | 3153 | 13 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3072 | 3138 | 66 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3138 | 3153 | 15 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3068 | 3136 | 68 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3136 | 3153 | 17 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3134 | 3153 | 19 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3133 | 3153 | 20 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3064 | 3153 | 89 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3144 | 3153 | 9 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 3153 | 3154 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3032 | 3063 | 31 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3032 | 3063 | 31 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3033 | 3063 | 30 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3033 | 3034 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3034 | 3060 | 26 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2994 | 3058 | 64 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3052 | 3058 | 6 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3052 | 3053 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3053 | 3054 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3054 | 3055 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3055 | 3056 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3056 | 3059 | 3 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3035 | 3060 | 25 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3035 | 3036 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3036 | 3037 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3037 | 3059 | 22 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2995 | 3058 | 63 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3047 | 3048 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3048 | 3059 | 11 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 788 | 3046 | 2258 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3046 | 3059 | 13 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2996 | 3044 | 48 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3044 | 3059 | 15 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2997 | 3042 | 45 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3042 | 3059 | 17 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3040 | 3059 | 19 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3039 | 3059 | 20 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2998 | 3059 | 61 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3050 | 3059 | 9 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3059 | 3060 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3000 | 3031 | 31 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3000 | 3031 | 31 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3001 | 3031 | 30 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3001 | 3002 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3002 | 3028 | 26 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2994 | 3026 | 32 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3020 | 3026 | 6 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3020 | 3021 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3021 | 3022 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3022 | 3023 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3023 | 3024 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3024 | 3027 | 3 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3003 | 3028 | 25 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3003 | 3004 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3004 | 3005 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3005 | 3027 | 22 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2995 | 3026 | 31 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3015 | 3016 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3016 | 3027 | 11 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 783 | 3014 | 2231 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3014 | 3027 | 13 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2996 | 3012 | 16 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3012 | 3027 | 15 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2997 | 3010 | 13 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3010 | 3027 | 17 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3008 | 3027 | 19 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2999 | 3027 | 28 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2998 | 3027 | 29 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3018 | 3027 | 9 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3027 | 3028 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2962 | 2993 | 31 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2962 | 2993 | 31 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2963 | 2993 | 30 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2963 | 2964 | 1 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2964 | 2990 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| len | typedef RwInt32 sdword | 1 |
| pStream | RwStream * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |
| puVar5 | undefined8 * | (register, 0x4000, 8) |
| pRVar4 | RwTexture * | (register, 0x4000, 8) |
| pRVar4 | RwTexture * | (register, 0x4000, 8) |
| puVar3 | uint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_92 | (stack, 0xffffffffffffff6e, 2) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_96 | (stack, 0xffffffffffffff6a, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | 0x7c12cc | INDIRECT@0x7c12d4 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78, MULTIEQUAL@0x7c12fc |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | 0x7c12fc | MULTIEQUAL@0x7c1310 |
| uStack_97 | (stack, 0xffffffffffffff69, 1) | 0x7c1310 | INDIRECT@0x7c1344 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | 0x7c12cc | INDIRECT@0x7c12d4 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78, MULTIEQUAL@0x7c12fc |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | 0x7c12fc | MULTIEQUAL@0x7c1310 |
| cStack_98 | (stack, 0xffffffffffffff68, 1) | 0x7c1310 | INDIRECT@0x7c1344 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_9a | (stack, 0xffffffffffffff66, 2) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_9b | (stack, 0xffffffffffffff65, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_a1 | (stack, 0xffffffffffffff5f, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_a2 | (stack, 0xffffffffffffff5e, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_a4 | (stack, 0xffffffffffffff5c, 2) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_a9 | (stack, 0xffffffffffffff57, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_aa | (stack, 0xffffffffffffff56, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_ab | (stack, 0xffffffffffffff55, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_ac | (stack, 0xffffffffffffff54, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_bc | (stack, 0xffffffffffffff44, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78, INT_LESS@0x7c12f0, MULTIEQUAL@0x7c12fc |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c12fc | STORE@0x7c12fc, MULTIEQUAL@0x7c1310 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c1310 | INDIRECT@0x7c1344 |
| local_8a | (stack, 0xffffffffffffff76, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_8a | (stack, 0xffffffffffffff76, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_8a | (stack, 0xffffffffffffff76, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_8a | (stack, 0xffffffffffffff76, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_7a | (stack, 0xffffffffffffff86, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_7a | (stack, 0xffffffffffffff86, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_7a | (stack, 0xffffffffffffff86, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_7a | (stack, 0xffffffffffffff86, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| local_9c | (stack, 0xffffffffffffff64, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_9c | (stack, 0xffffffffffffff64, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_9c | (stack, 0xffffffffffffff64, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_9c | (stack, 0xffffffffffffff64, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uVar9 | (register, 0x40c8, 4) | 0x7c12e8 | INT_ADD@0x7c12ec |
| uVar9 | (register, 0x40c8, 4) | 0x7c0f78 | CAST@0x7c0f78, INT_SUB@0x7c12dc, MULTIEQUAL@0x7c12e8, MULTIEQUAL@0x7c12e8, MULTIEQUAL@0... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c12e8 | MULTIEQUAL@0x7c0f78, MULTIEQUAL@0x7c12fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c12fc | MULTIEQUAL@0x7c1310 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c1310 | INT_EQUAL@0x7c1318, INDIRECT@0x7c1344 |
| puVar7 | (register, 0x40a0, 8) | 0x7c0f3c | CAST@0x7c0f3c, PTRADD@0x7c0f5c, PTRADD@0x7c0f6c |
| uVar6 | (register, 0x4040, 1) | 0x7c0f3c | STORE@0x7c0f3c |
| uStack_72 | (stack, 0xffffffffffffff8e, 8) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_72 | (stack, 0xffffffffffffff8e, 8) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_72 | (stack, 0xffffffffffffff8e, 8) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_72 | (stack, 0xffffffffffffff8e, 8) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_73 | (stack, 0xffffffffffffff8d, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_73 | (stack, 0xffffffffffffff8d, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_73 | (stack, 0xffffffffffffff8d, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_73 | (stack, 0xffffffffffffff8d, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_82 | (stack, 0xffffffffffffff7e, 8) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_82 | (stack, 0xffffffffffffff7e, 8) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_82 | (stack, 0xffffffffffffff7e, 8) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_82 | (stack, 0xffffffffffffff7e, 8) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_89 | (stack, 0xffffffffffffff77, 7) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_89 | (stack, 0xffffffffffffff77, 7) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_89 | (stack, 0xffffffffffffff77, 7) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_89 | (stack, 0xffffffffffffff77, 7) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_8b | (stack, 0xffffffffffffff75, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_8b | (stack, 0xffffffffffffff75, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_8b | (stack, 0xffffffffffffff75, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_8b | (stack, 0xffffffffffffff75, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_8c | (stack, 0xffffffffffffff74, 1) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_8c | (stack, 0xffffffffffffff74, 1) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_8c | (stack, 0xffffffffffffff74, 1) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_8c | (stack, 0xffffffffffffff74, 1) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |
| uStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7c0e6c | INDIRECT@0x7c0e78 |
| uStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7c0f3c | INDIRECT@0x7c0f40 |
| uStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7c0f78 | INDIRECT@0x7c0f8c |
| uStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7c12e8 | MULTIEQUAL@0x7c0f78 |

### SSA Def-Use Graph

Nodes: 1152 | Edges: 2971

## Decompiler AST

Nodes: 3632 | Edges: 3631

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0e18 | — |
| block_1 | BlockNode | B1 | 0x7c0e5c | — |
| block_2 | BlockNode | B2 | 0x7c0e6c | — |
| block_3 | BlockNode | B3 | 0x7c0e84 | — |
| block_4 | BlockNode | B4 | 0x7c0e9c | — |
| block_5 | BlockNode | B5 | 0x7c0f78 | — |
| block_6 | BlockNode | B6 | 0x7c1288 | — |
| block_7 | BlockNode | B7 | 0x7c1294 | — |
| block_8 | BlockNode | B8 | 0x7c124c | — |
| block_9 | BlockNode | B9 | 0x7c1258 | — |
| block_10 | BlockNode | B10 | 0x7c1220 | — |
| block_11 | BlockNode | B11 | 0x7c122c | — |
| block_12 | BlockNode | B12 | 0x7c11b4 | — |
| block_13 | BlockNode | B13 | 0x7c11c0 | — |
| block_14 | BlockNode | B14 | 0x7c1124 | — |
| block_15 | BlockNode | B15 | 0x7c113c | — |
| block_16 | BlockNode | B16 | 0x7c1088 | — |
| block_17 | BlockNode | B17 | 0x7c1094 | — |
| block_18 | BlockNode | B18 | 0x7c1058 | — |
| block_19 | BlockNode | B19 | 0x7c1064 | — |
| block_20 | BlockNode | B20 | 0x7c0fd0 | — |
| block_21 | BlockNode | B21 | 0x7c0ed8 | — |
| block_22 | BlockNode | B22 | 0x7c0fdc | — |
| block_23 | BlockNode | B23 | 0x7c12cc | — |
| block_24 | BlockNode | B24 | 0x7c0fe4 | — |
| block_25 | BlockNode | B25 | 0x7c0f3c | — |
| block_26 | BlockNode | B26 | 0x7c12e8 | — |
| block_27 | BlockNode | B27 | 0x7c12fc | — |
| block_28 | BlockNode | B28 | 0x7c1310 | — |
| block_29 | BlockNode | B29 | 0x7c1344 | — |
| block_30 | BlockNode | B30 | 0x7c1320 | — |
| stmt_0 | StmtNode | call | 0x7c0e38 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ea, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0e3c | 1 |
| expr_3 | ExprNode | (unique, 0x100009d9, 8) (unique, 0x100000ea, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7c0e3c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0e3c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009d9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0e54 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0x98dfd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7c0e58 | 5 |
| expr_11 | ExprNode | None (ram, 0x7c0e6c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7c0e64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000326, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0e64 | 7 |
| expr_15 | ExprNode | (ram, 0x98dfd8, 4) (ram, 0x98dfd8, 4), (const, 0x4d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0e64 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x4d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0e64 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0e64 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c0e64 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0e64 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0e64 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0e64 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0e64 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0e64 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c0e64 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c0e64 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c0e64 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c0e64 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c0e64 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c0e64 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c0e64 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c0e64 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c0e64 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff64, 1) (stack, 0xffffffffffffff64, 1), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c0e64 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff65, 1) (stack, 0xffffffffffffff65, 1), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c0e64 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff66, 2) (stack, 0xffffffffffffff66, 2), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c0e64 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x4d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c0e64 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x4d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c0e64 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff6a, 4) (stack, 0xffffffffffffff6a, 4), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c0e64 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c0e64 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c0e64 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c0e64 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c0e64 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c0e64 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff77, 7) (stack, 0xffffffffffffff77, 7), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c0e64 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff7e, 8) (stack, 0xffffffffffffff7e, 8), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c0e64 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff86, 4) (stack, 0xffffffffffffff86, 4), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c0e64 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c0e64 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c0e64 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c0e64 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c0e64 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff8e, 8) (stack, 0xffffffffffffff8e, 8), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c0e64 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c0e64 | 45 |
| expr_91 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c0e64 | 46 |
| expr_93 | ExprNode | (unique, 0x10000326, 8) (const, 0x845969, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c0e6c | 47 |
| expr_95 | ExprNode | (ram, 0x98dfd8, 4) (ram, 0x98dfd8, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0e6c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x7c0e6c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x7c0e6c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x7c0e6c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x7c0e6c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x7c0e6c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x7c0e6c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x7c0e6c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7c0e6c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x7c0e6c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7c0e6c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7c0e6c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x7c0e6c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x7c0e6c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x7c0e6c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7c0e6c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x7c0e6c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x7c0e6c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff64, 1) (stack, 0xffffffffffffff64, 1), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x7c0e6c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff65, 1) (stack, 0xffffffffffffff65, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x7c0e6c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff66, 2) (stack, 0xffffffffffffff66, 2), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x7c0e6c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x7c0e6c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x7c0e6c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff6a, 4) (stack, 0xffffffffffffff6a, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x7c0e6c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x7c0e6c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7c0e6c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7c0e6c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x7c0e6c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x7c0e6c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff77, 7) (stack, 0xffffffffffffff77, 7), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7c0e6c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff7e, 8) (stack, 0xffffffffffffff7e, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7c0e6c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff86, 4) (stack, 0xffffffffffffff86, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7c0e6c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x7c0e6c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x7c0e6c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x7c0e6c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7c0e6c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff8e, 8) (stack, 0xffffffffffffff8e, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7c0e6c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7c0e6c | 85 |
| expr_171 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c0e6c | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_174 | StmtNode | call | 0x7c0e78 | 87 |
| expr_175 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100009e1, 8), (con... | — | — |
| stmt_176 | StmtNode | assignment | 0x7c0e78 | 88 |
| expr_177 | ExprNode | (ram, 0x98dfd8, 4) (ram, 0x98dfd8, 4), (const, 0x5a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c0e78 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x5a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c0e78 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c0e78 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x5a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c0e78 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c0e78 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x5a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c0e78 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c0e78 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c0e78 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c0e78 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x5a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c0e78 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x5a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c0e78 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x5a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c0e78 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x5a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c0e78 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c0e78 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x5a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c0e78 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x5a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c0e78 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x5a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c0e78 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c0e78 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff64, 1) (stack, 0xffffffffffffff64, 1), (const, 0x5a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c0e78 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff65, 1) (stack, 0xffffffffffffff65, 1), (const, 0x5a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c0e78 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff66, 2) (stack, 0xffffffffffffff66, 2), (const, 0x5a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c0e78 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x5a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c0e78 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x5a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c0e78 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff6a, 4) (stack, 0xffffffffffffff6a, 4), (const, 0x5a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c0e78 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0x5a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c0e78 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c0e78 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (const, 0x5a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c0e78 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (const, 0x5a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c0e78 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (const, 0x5a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c0e78 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff77, 7) (stack, 0xffffffffffffff77, 7), (const, 0x5a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c0e78 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff7e, 8) (stack, 0xffffffffffffff7e, 8), (const, 0x5a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c0e78 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff86, 4) (stack, 0xffffffffffffff86, 4), (const, 0x5a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c0e78 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c0e78 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x5a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c0e78 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x5a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c0e78 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x5a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c0e78 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff8e, 8) (stack, 0xffffffffffffff8e, 8), (const, 0x5a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c0e78 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c0e78 | 126 |
| expr_253 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x5a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c0e78 | 127 |
| expr_255 | ExprNode | (unique, 0x100009e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c0e7c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff3c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c0e80 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7c0e80 | 130 |
| expr_261 | ExprNode | None (ram, 0x7c1310, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c0e88 | 131 |
| expr_263 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c0e88 | 132 |
| expr_265 | ExprNode | (unique, 0x29600, 8) (unique, 0x29400, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | call | 0x7c0e8c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x29600, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c0e8c | 134 |
| expr_269 | ExprNode | (ram, 0x98dfd8, 4) (ram, 0x98dfd8, 4), (const, 0x72, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c0e8c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x72, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c0e8c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x72, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c0e8c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x72, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c0e8c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x72, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c0e8c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x72, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c0e8c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x72, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c0e8c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x72, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c0e8c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x72, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c0e8c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x72, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c0e8c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x72, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c0e8c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x72, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c0e8c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x72, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c0e8c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x72, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c0e8c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x72, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c0e8c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x72, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c0e8c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x72, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c0e8c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x72, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c0e8c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff64, 1) (stack, 0xffffffffffffff64, 1), (const, 0x72, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c0e8c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff65, 1) (stack, 0xffffffffffffff65, 1), (const, 0x72, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c0e8c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff66, 2) (stack, 0xffffffffffffff66, 2), (const, 0x72, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c0e8c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x72, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c0e8c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x72, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c0e8c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff6a, 4) (stack, 0xffffffffffffff6a, 4), (const, 0x72, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c0e8c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0x72, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c0e8c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x72, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c0e8c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (const, 0x72, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c0e8c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (const, 0x72, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c0e8c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (const, 0x72, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c0e8c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff77, 7) (stack, 0xffffffffffffff77, 7), (const, 0x72, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c0e8c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff7e, 8) (stack, 0xffffffffffffff7e, 8), (const, 0x72, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c0e8c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff86, 4) (stack, 0xffffffffffffff86, 4), (const, 0x72, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c0e8c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x72, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c0e8c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x72, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c0e8c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x72, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c0e8c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x72, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c0e8c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff8e, 8) (stack, 0xffffffffffffff8e, 8), (const, 0x72, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c0e8c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c0e8c | 172 |
| expr_345 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x72, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c0e98 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x7c0e98 | 174 |
| expr_349 | ExprNode | None (ram, 0x7c12fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c0ea0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000336, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c0ea0 | 176 |
| expr_353 | ExprNode | (unique, 0x100009f1, 8) (unique, 0x100009e9, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c0ea0 | 177 |
| expr_355 | ExprNode | (unique, 0x100009e9, 8) (unique, 0x10000336, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c0ea0 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009f1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c0eac | 179 |
| expr_359 | ExprNode | (unique, 0x10000346, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c0eac | 180 |
| expr_361 | ExprNode | (unique, 0x10000a01, 8) (unique, 0x100009f9, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c0eac | 181 |
| expr_363 | ExprNode | (unique, 0x100009f9, 8) (unique, 0x10000346, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c0eac | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a01, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c0eb0 | 183 |
| expr_367 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c0ec4 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c0ec8 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x7c0ed4 | 186 |
| expr_373 | ExprNode | None (ram, 0x7c0f78, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c0ed8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_376 | StmtNode | call | 0x7c0ee4 | 188 |
| expr_377 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x7c0ee4 | 189 |
| expr_379 | ExprNode | (ram, 0x98dfd8, 4) (ram, 0x98dfd8, 4), (const, 0x42b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c0ee4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x42b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c0ee4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x42b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c0ee4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x42b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c0ee4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x42b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c0ee4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x42b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c0ee4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x42b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c0ee4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x42b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c0ee4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x42b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c0ee4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x42b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c0ee4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x42b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c0ee4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x42b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c0ee4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x42b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c0ee4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x42b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c0ee4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x42b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c0ee4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x42b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c0ee4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x42b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c0ee4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x42b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c0ee4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff64, 1) (stack, 0xffffffffffffff64, 1), (const, 0x42b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c0ee4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff65, 1) (stack, 0xffffffffffffff65, 1), (const, 0x42b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c0ee4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff66, 2) (stack, 0xffffffffffffff66, 2), (const, 0x42b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c0ee4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x42b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c0ee4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x42b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c0ee4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff6a, 4) (stack, 0xffffffffffffff6a, 4), (const, 0x42b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c0ee4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0x42b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c0ee4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x42b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c0ee4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (const, 0x42b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c0ee4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (const, 0x42b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c0ee4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (const, 0x42b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c0ee4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff77, 7) (stack, 0xffffffffffffff77, 7), (const, 0x42b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c0ee4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff7e, 8) (stack, 0xffffffffffffff7e, 8), (const, 0x42b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c0ee4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff86, 4) (stack, 0xffffffffffffff86, 4), (const, 0x42b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c0ee4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x42b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c0ee4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x42b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c0ee4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x42b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c0ee4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x42b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c0ee4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff8e, 8) (stack, 0xffffffffffffff8e, 8), (const, 0x42b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c0ee4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x42b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c0ee4 | 227 |
| expr_455 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x42b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c0ee8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000212, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x7c0ee8 | 229 |
| expr_459 | ExprNode | (unique, 0x1000023a, 8) (stack, 0xffffffffffffff4c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x7c0eec | 230 |
| expr_461 | ExprNode | (unique, 0x100003be, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c0eec | 231 |
| expr_463 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c0eec | 232 |
| expr_465 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x100003c6, 8), (const, ... | — | — |
| stmt_466 | StmtNode | store | 0x7c0ef0 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b3d, 8), (unique, 0x1000023a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0e38 | (unique, 0x100000ea, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000ea, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x7c0e3c | (unique, 0x100009d9, 8) = (unique, 0x100000ea, 8) + (const, 0x28, 8) | (unique, 0x100009d9, 8) | (unique, 0x100000ea, 8), (const, 0x28, 8) | exact |
| 2 | 0x7c0e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7c0e3c | (unique, 0xc200, 8) = cast((unique, 0x100009d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100009d9, 8) | inferred |
| 4 | 0x7c0e54 | (register, 0x108, 1) = int_equal((ram, 0x98dfd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x98dfd8, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x7c0e58 | if ((register, 0x108, 1)) goto (ram, 0x7c0e6c, 1) |  | (ram, 0x7c0e6c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7c0e64 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000326, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000326, 8) | inferred |
| 7 | 0x7c0e64 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x4d, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x4d, 4) | inferred |
| 8 | 0x7c0e64 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x4d, 4) | inferred |
| 9 | 0x7c0e64 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4d, 4) | inferred |
| 10 | 0x7c0e64 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4) | inferred |
| 11 | 0x7c0e64 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4d, 4) | inferred |
| 12 | 0x7c0e64 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4d, 4) | inferred |
| 13 | 0x7c0e64 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4d, 4) | inferred |
| 14 | 0x7c0e64 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x7c0e64 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4d, 4) | inferred |
| 16 | 0x7c0e64 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x4d, 4) | inferred |
| 17 | 0x7c0e64 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x4d, 4) | inferred |
| 18 | 0x7c0e64 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x4d, 4) | inferred |
| 19 | 0x7c0e64 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x4d, 4) | inferred |
| 20 | 0x7c0e64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x7c0e64 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x4d, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x4d, 4) | inferred |
| 22 | 0x7c0e64 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x4d, 4) | inferred |
| 23 | 0x7c0e64 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x4d, 4) | inferred |
| 24 | 0x7c0e64 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4d, 4) | inferred |
| 25 | 0x7c0e64 | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x4d, 4) | inferred |
| 26 | 0x7c0e64 | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x4d, 4) | inferred |
| 27 | 0x7c0e64 | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x4d, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x4d, 4) | inferred |
| 28 | 0x7c0e64 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x4d, 4) | inferred |
| 29 | 0x7c0e64 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x4d, 4) | inferred |
| 30 | 0x7c0e64 | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x4d, 4) | inferred |
| 31 | 0x7c0e64 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x4d, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x4d, 4) | inferred |
| 32 | 0x7c0e64 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x7c0e64 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x4d, 4) | inferred |
| 34 | 0x7c0e64 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x4d, 4) | inferred |
| 35 | 0x7c0e64 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x4d, 4) | inferred |
| 36 | 0x7c0e64 | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x4d, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x4d, 4) | inferred |
| 37 | 0x7c0e64 | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x4d, 4) | inferred |
| 38 | 0x7c0e64 | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x4d, 4) | inferred |
| 39 | 0x7c0e64 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x4d, 4) | inferred |
| 40 | 0x7c0e64 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x4d, 4) | inferred |
| 41 | 0x7c0e64 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x4d, 4) | inferred |
| 42 | 0x7c0e64 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x4d, 4) | inferred |
| 43 | 0x7c0e64 | (stack, 0xffffffffffffff8e, 8) = indirect((stack, 0xffffffffffffff8e, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (const, 0x4d, 4) | inferred |
| 44 | 0x7c0e64 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x4d, 4) | inferred |
| 45 | 0x7c0e64 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x4d, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x4d, 4) | inferred |
| 46 | 0x7c0e64 | (unique, 0x10000326, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000326, 8) | (const, 0x845969, 8) | inferred |
| 47 | 0x7c0e6c | (ram, 0x98dfd8, 4) = phi((ram, 0x98dfd8, 4), (register, 0x4000, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x7c0e6c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 49 | 0x7c0e6c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 50 | 0x7c0e6c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 51 | 0x7c0e6c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 52 | 0x7c0e6c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 53 | 0x7c0e6c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 54 | 0x7c0e6c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 55 | 0x7c0e6c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 56 | 0x7c0e6c | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 57 | 0x7c0e6c | (stack, 0xffffffffffffff55, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1) | inferred |
| 58 | 0x7c0e6c | (stack, 0xffffffffffffff56, 1) = phi((stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1) | inferred |
| 59 | 0x7c0e6c | (stack, 0xffffffffffffff57, 1) = phi((stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1) | inferred |
| 60 | 0x7c0e6c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 61 | 0x7c0e6c | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 62 | 0x7c0e6c | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 63 | 0x7c0e6c | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1) | inferred |
| 64 | 0x7c0e6c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 65 | 0x7c0e6c | (stack, 0xffffffffffffff64, 1) = phi((stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1) | inferred |
| 66 | 0x7c0e6c | (stack, 0xffffffffffffff65, 1) = phi((stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1) | inferred |
| 67 | 0x7c0e6c | (stack, 0xffffffffffffff66, 2) = phi((stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2) | inferred |
| 68 | 0x7c0e6c | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 69 | 0x7c0e6c | (stack, 0xffffffffffffff69, 1) = phi((stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1) | inferred |
| 70 | 0x7c0e6c | (stack, 0xffffffffffffff6a, 4) = phi((stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4) | inferred |
| 71 | 0x7c0e6c | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2) | inferred |
| 72 | 0x7c0e6c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 73 | 0x7c0e6c | (stack, 0xffffffffffffff74, 1) = phi((stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1) | inferred |
| 74 | 0x7c0e6c | (stack, 0xffffffffffffff75, 1) = phi((stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1) | inferred |
| 75 | 0x7c0e6c | (stack, 0xffffffffffffff76, 1) = phi((stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1) | inferred |
| 76 | 0x7c0e6c | (stack, 0xffffffffffffff77, 7) = phi((stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7) | inferred |
| 77 | 0x7c0e6c | (stack, 0xffffffffffffff7e, 8) = phi((stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8) | inferred |
| 78 | 0x7c0e6c | (stack, 0xffffffffffffff86, 4) = phi((stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4) | inferred |
| 79 | 0x7c0e6c | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 80 | 0x7c0e6c | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 81 | 0x7c0e6c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 82 | 0x7c0e6c | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 83 | 0x7c0e6c | (stack, 0xffffffffffffff8e, 8) = phi((stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8) | inferred |
| 84 | 0x7c0e6c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 85 | 0x7c0e6c | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 86 | 0x7c0e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 87 | 0x7c0e78 | (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100009e1, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100009e1, 8),... | inferred |
| 88 | 0x7c0e78 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x5a, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x5a, 4) | inferred |
| 89 | 0x7c0e78 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x5a, 4) | inferred |
| 90 | 0x7c0e78 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5a, 4) | inferred |
| 91 | 0x7c0e78 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x5a, 4) | inferred |
| 92 | 0x7c0e78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5a, 4) | inferred |
| 93 | 0x7c0e78 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5a, 4) | inferred |
| 94 | 0x7c0e78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5a, 4) | inferred |
| 95 | 0x7c0e78 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5a, 4) | inferred |
| 96 | 0x7c0e78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5a, 4) | inferred |
| 97 | 0x7c0e78 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x5a, 4) | inferred |
| 98 | 0x7c0e78 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x5a, 4) | inferred |
| 99 | 0x7c0e78 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x5a, 4) | inferred |
| 100 | 0x7c0e78 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x5a, 4) | inferred |
| 101 | 0x7c0e78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5a, 4) | inferred |
| 102 | 0x7c0e78 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x5a, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x5a, 4) | inferred |
| 103 | 0x7c0e78 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x5a, 4) | inferred |
| 104 | 0x7c0e78 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x5a, 4) | inferred |
| 105 | 0x7c0e78 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5a, 4) | inferred |
| 106 | 0x7c0e78 | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x5a, 4) | inferred |
| 107 | 0x7c0e78 | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x5a, 4) | inferred |
| 108 | 0x7c0e78 | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x5a, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x5a, 4) | inferred |
| 109 | 0x7c0e78 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x5a, 4) | inferred |
| 110 | 0x7c0e78 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x5a, 4) | inferred |
| 111 | 0x7c0e78 | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x5a, 4) | inferred |
| 112 | 0x7c0e78 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x5a, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x5a, 4) | inferred |
| 113 | 0x7c0e78 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | inferred |
| 114 | 0x7c0e78 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x5a, 4) | inferred |
| 115 | 0x7c0e78 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x5a, 4) | inferred |
| 116 | 0x7c0e78 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x5a, 4) | inferred |
| 117 | 0x7c0e78 | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x5a, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x5a, 4) | inferred |
| 118 | 0x7c0e78 | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x5a, 4) | inferred |
| 119 | 0x7c0e78 | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x5a, 4) | inferred |
| 120 | 0x7c0e78 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x5a, 4) | inferred |
| 121 | 0x7c0e78 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x5a, 4) | inferred |
| 122 | 0x7c0e78 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x5a, 4) | inferred |
| 123 | 0x7c0e78 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x5a, 4) | inferred |
| 124 | 0x7c0e78 | (stack, 0xffffffffffffff8e, 8) = indirect((stack, 0xffffffffffffff8e, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (const, 0x5a, 4) | inferred |
| 125 | 0x7c0e78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | inferred |
| 126 | 0x7c0e78 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x5a, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x5a, 4) | inferred |
| 127 | 0x7c0e78 | (unique, 0x100009e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009e1, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x7c0e7c | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff3c, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff3c, 4) | inferred |
| 129 | 0x7c0e80 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 130 | 0x7c0e80 | if ((unique, 0x31500, 1)) goto (ram, 0x7c1310, 1) |  | (ram, 0x7c1310, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x7c0e88 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 132 | 0x7c0e88 | (unique, 0x29600, 8) = int_or((unique, 0x29400, 8), (const, 0x4, 8)) | (unique, 0x29600, 8) | (unique, 0x29400, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7c0e8c | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x29600, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x29600, 8) | inferred |
| 134 | 0x7c0e8c | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x72, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x72, 4) | inferred |
| 135 | 0x7c0e8c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x72, 4) | inferred |
| 136 | 0x7c0e8c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x72, 4) | inferred |
| 137 | 0x7c0e8c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x72, 4) | inferred |
| 138 | 0x7c0e8c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x72, 4) | inferred |
| 139 | 0x7c0e8c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x72, 4) | inferred |
| 140 | 0x7c0e8c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x72, 4) | inferred |
| 141 | 0x7c0e8c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x72, 4) | inferred |
| 142 | 0x7c0e8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x72, 4) | inferred |
| 143 | 0x7c0e8c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x72, 4) | inferred |
| 144 | 0x7c0e8c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x72, 4) | inferred |
| 145 | 0x7c0e8c | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x72, 4) | inferred |
| 146 | 0x7c0e8c | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x72, 4) | inferred |
| 147 | 0x7c0e8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x72, 4) | inferred |
| 148 | 0x7c0e8c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x72, 4) | inferred |
| 149 | 0x7c0e8c | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x72, 4) | inferred |
| 150 | 0x7c0e8c | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x72, 4) | inferred |
| 151 | 0x7c0e8c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x72, 4) | inferred |
| 152 | 0x7c0e8c | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x72, 4) | inferred |
| 153 | 0x7c0e8c | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x72, 4) | inferred |
| 154 | 0x7c0e8c | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x72, 4) | inferred |
| 155 | 0x7c0e8c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x72, 4) | inferred |
| 156 | 0x7c0e8c | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x72, 4) | inferred |
| 157 | 0x7c0e8c | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x72, 4) | inferred |
| 158 | 0x7c0e8c | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x72, 4) | inferred |
| 159 | 0x7c0e8c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x72, 4) | inferred |
| 160 | 0x7c0e8c | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x72, 4) | inferred |
| 161 | 0x7c0e8c | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x72, 4) | inferred |
| 162 | 0x7c0e8c | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x72, 4) | inferred |
| 163 | 0x7c0e8c | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x72, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x72, 4) | inferred |
| 164 | 0x7c0e8c | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x72, 4) | inferred |
| 165 | 0x7c0e8c | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x72, 4) | inferred |
| 166 | 0x7c0e8c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x72, 4) | inferred |
| 167 | 0x7c0e8c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x72, 4) | inferred |
| 168 | 0x7c0e8c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x72, 4) | inferred |
| 169 | 0x7c0e8c | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x72, 4) | inferred |
| 170 | 0x7c0e8c | (stack, 0xffffffffffffff8e, 8) = indirect((stack, 0xffffffffffffff8e, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (const, 0x72, 4) | inferred |
| 171 | 0x7c0e8c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 172 | 0x7c0e8c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x72, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x72, 4) | inferred |
| 173 | 0x7c0e98 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 174 | 0x7c0e98 | if ((unique, 0x31500, 1)) goto (ram, 0x7c12fc, 1) |  | (ram, 0x7c12fc, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x7c0ea0 | (unique, 0x10000336, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000336, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 176 | 0x7c0ea0 | (unique, 0x100009f1, 8) = (unique, 0x100009e9, 8) + (const, 0x1, 8) | (unique, 0x100009f1, 8) | (unique, 0x100009e9, 8), (const, 0x1, 8) | exact |
| 177 | 0x7c0ea0 | (unique, 0x100009e9, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x100009e9, 8) | (unique, 0x10000336, 8) | inferred |
| 178 | 0x7c0ea0 | (unique, 0x23700, 8) = cast((unique, 0x100009f1, 8)) | (unique, 0x23700, 8) | (unique, 0x100009f1, 8) | inferred |
| 179 | 0x7c0eac | (unique, 0x10000346, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000346, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 180 | 0x7c0eac | (unique, 0x10000a01, 8) = (unique, 0x100009f9, 8) + (const, 0x1, 8) | (unique, 0x10000a01, 8) | (unique, 0x100009f9, 8), (const, 0x1, 8) | exact |
| 181 | 0x7c0eac | (unique, 0x100009f9, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x100009f9, 8) | (unique, 0x10000346, 8) | inferred |
| 182 | 0x7c0eac | (unique, 0x23700, 8) = cast((unique, 0x10000a01, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a01, 8) | inferred |
| 183 | 0x7c0eb0 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x7c0ec4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 185 | 0x7c0ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 186 | 0x7c0ed4 | branch((ram, 0x7c0f78, 1)) |  | (ram, 0x7c0f78, 1) | inferred |
| 187 | 0x7c0ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 188 | 0x7c0ee4 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4c, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 189 | 0x7c0ee4 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x42b, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x42b, 4) | inferred |
| 190 | 0x7c0ee4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x42b, 4) | inferred |
| 191 | 0x7c0ee4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x42b, 4) | inferred |
| 192 | 0x7c0ee4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x42b, 4) | inferred |
| 193 | 0x7c0ee4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x42b, 4) | inferred |
| 194 | 0x7c0ee4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x42b, 4) | inferred |
| 195 | 0x7c0ee4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x42b, 4) | inferred |
| 196 | 0x7c0ee4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x42b, 4) | inferred |
| 197 | 0x7c0ee4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x42b, 4) | inferred |
| 198 | 0x7c0ee4 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x42b, 4) | inferred |
| 199 | 0x7c0ee4 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x42b, 4) | inferred |
| 200 | 0x7c0ee4 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x42b, 4) | inferred |
| 201 | 0x7c0ee4 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x42b, 4) | inferred |
| 202 | 0x7c0ee4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x42b, 4) | inferred |
| 203 | 0x7c0ee4 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x42b, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x42b, 4) | inferred |
| 204 | 0x7c0ee4 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x42b, 4) | inferred |
| 205 | 0x7c0ee4 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x42b, 4) | inferred |
| 206 | 0x7c0ee4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x42b, 4) | inferred |
| 207 | 0x7c0ee4 | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x42b, 4) | inferred |
| 208 | 0x7c0ee4 | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x42b, 4) | inferred |
| 209 | 0x7c0ee4 | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x42b, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x42b, 4) | inferred |
| 210 | 0x7c0ee4 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x42b, 4) | inferred |
| 211 | 0x7c0ee4 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x42b, 4) | inferred |
| 212 | 0x7c0ee4 | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x42b, 4) | inferred |
| 213 | 0x7c0ee4 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x42b, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x42b, 4) | inferred |
| 214 | 0x7c0ee4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x42b, 4) | inferred |
| 215 | 0x7c0ee4 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x42b, 4) | inferred |
| 216 | 0x7c0ee4 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x42b, 4) | inferred |
| 217 | 0x7c0ee4 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x42b, 4) | inferred |
| 218 | 0x7c0ee4 | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x42b, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x42b, 4) | inferred |
| 219 | 0x7c0ee4 | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x42b, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x42b, 4) | inferred |
| 220 | 0x7c0ee4 | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x42b, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x42b, 4) | inferred |
| 221 | 0x7c0ee4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x42b, 4) | inferred |
| 222 | 0x7c0ee4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x42b, 4) | inferred |
| 223 | 0x7c0ee4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x42b, 4) | inferred |
| 224 | 0x7c0ee4 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x42b, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x42b, 4) | inferred |
| 225 | 0x7c0ee4 | (stack, 0xffffffffffffff8e, 8) = indirect((stack, 0xffffffffffffff8e, 8), (const, 0x42b, 4)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (const, 0x42b, 4) | inferred |
| 226 | 0x7c0ee4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x42b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x42b, 4) | inferred |
| 227 | 0x7c0ee4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x42b, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x42b, 4) | inferred |
| 228 | 0x7c0ee8 | (unique, 0x10000212, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000212, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 229 | 0x7c0ee8 | (unique, 0x1000023a, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x1000023a, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 230 | 0x7c0eec | (unique, 0x100003be, 8) = int_mult((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x100003be, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 231 | 0x7c0eec | (unique, 0x100003c6, 8) = (unique, 0x100003be, 8) + (const, 0x1, 8) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x1, 8) | exact |
| 232 | 0x7c0eec | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x100003c6, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x100003c6, 8), (const, 0x4, 8) | inferred |
| 233 | 0x7c0ef0 | *((unique, 0x10000b3d, 8)) = (unique, 0x1000023a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b3d, 8), (unique, 0x1000023a, 8) | exact |
| 234 | 0x7c0ef0 | *((unique, 0x10000b45, 8)) = (unique, 0x10000212, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b45, 8), (unique, 0x10000212, 8) | exact |
| 235 | 0x7c0ef0 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x4f7, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x4f7, 4) | inferred |
| 236 | 0x7c0ef0 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x4f8, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x4f8, 4) | inferred |
| 237 | 0x7c0ef0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x4f7, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x4f7, 4) | inferred |
| 238 | 0x7c0ef0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x4f8, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x4f8, 4) | inferred |
| 239 | 0x7c0ef0 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 240 | 0x7c0ef0 | (unique, 0x1000018a, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000018a, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 241 | 0x7c0ef0 | (unique, 0x10000b3d, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x10000b3d, 8) | (unique, 0x1000018a, 8) | inferred |
| 242 | 0x7c0ef0 | (unique, 0x10000b45, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000b45, 8) | (unique, 0xc400, 8) | inferred |
| 243 | 0x7c0ef8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | exact |
| 244 | 0x7c0ef8 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x43e, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x43e, 4) | inferred |
| 245 | 0x7c0ef8 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x43e, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x43e, 4) | inferred |
| 246 | 0x7c0ef8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 247 | 0x7c0f00 | (unique, 0x10000b55, 8) = (unique, 0x10000b4d, 8) + (const, 0x26, 8) | (unique, 0x10000b55, 8) | (unique, 0x10000b4d, 8), (const, 0x26, 8) | exact |
| 248 | 0x7c0f00 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff54, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff54, 1) | exact |
| 249 | 0x7c0f00 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x444, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x444, 4) | inferred |
| 250 | 0x7c0f00 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x444, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x444, 4) | inferred |
| 251 | 0x7c0f00 | (unique, 0x10000b4d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000b4d, 8) | (unique, 0x24100, 8) | inferred |
| 252 | 0x7c0f00 | (unique, 0xbc00, 8) = cast((unique, 0x10000b55, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b55, 8) | inferred |
| 253 | 0x7c0f08 | (unique, 0x10000b65, 8) = (unique, 0x10000b5d, 8) + (const, 0x27, 8) | (unique, 0x10000b65, 8) | (unique, 0x10000b5d, 8), (const, 0x27, 8) | exact |
| 254 | 0x7c0f08 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff55, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff55, 1) | exact |
| 255 | 0x7c0f08 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x44a, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x44a, 4) | inferred |
| 256 | 0x7c0f08 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x44a, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x44a, 4) | inferred |
| 257 | 0x7c0f08 | (unique, 0x10000b5d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000b5d, 8) | (unique, 0x24100, 8) | inferred |
| 258 | 0x7c0f08 | (unique, 0xbc00, 8) = cast((unique, 0x10000b65, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b65, 8) | inferred |
| 259 | 0x7c0f10 | *((unique, 0x10000b6d, 8)) = (stack, 0xffffffffffffff56, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b6d, 8), (stack, 0xfffffffffffff... | exact |
| 260 | 0x7c0f10 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x450, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x450, 4) | inferred |
| 261 | 0x7c0f10 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x450, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x450, 4) | inferred |
| 262 | 0x7c0f10 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 263 | 0x7c0f10 | (unique, 0x10000b6d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b6d, 8) | (unique, 0xbc00, 8) | inferred |
| 264 | 0x7c0f18 | (unique, 0x10000b7d, 8) = (unique, 0x10000b75, 8) + (const, 0x29, 8) | (unique, 0x10000b7d, 8) | (unique, 0x10000b75, 8), (const, 0x29, 8) | exact |
| 265 | 0x7c0f18 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff57, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff57, 1) | exact |
| 266 | 0x7c0f18 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x456, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x456, 4) | inferred |
| 267 | 0x7c0f18 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x456, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x456, 4) | inferred |
| 268 | 0x7c0f18 | (unique, 0x10000b75, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000b75, 8) | (unique, 0x24100, 8) | inferred |
| 269 | 0x7c0f18 | (unique, 0xbc00, 8) = cast((unique, 0x10000b7d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b7d, 8) | inferred |
| 270 | 0x7c0f1c | (stack, 0xffffffffffffff58, 1) = subpiece((stack, 0xffffffffffffff58, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 4), (const, 0x0, 8) | inferred |
| 271 | 0x7c0f24 | (unique, 0x74a00, 2) = piece((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff58, 1)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 272 | 0x7c0f28 | *((unique, 0x10000b85, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b85, 8), (unique, 0x74a00, 2) | exact |
| 273 | 0x7c0f28 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x470, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x470, 4) | inferred |
| 274 | 0x7c0f28 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x470, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x470, 4) | inferred |
| 275 | 0x7c0f28 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 276 | 0x7c0f28 | (unique, 0x10000b85, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000b85, 8) | (unique, 0xbe00, 8) | inferred |
| 277 | 0x7c0f2c | (stack, 0xffffffffffffff89, 1) = subpiece((stack, 0xffffffffffffff86, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff86, 4), (const, 0x3, 8) | inferred |
| 278 | 0x7c0f30 | (unique, 0x10000b95, 8) = (unique, 0x10000b8d, 8) + (const, 0x2b, 8) | (unique, 0x10000b95, 8) | (unique, 0x10000b8d, 8), (const, 0x2b, 8) | exact |
| 279 | 0x7c0f30 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 280 | 0x7c0f30 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x477, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x477, 4) | inferred |
| 281 | 0x7c0f30 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x477, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x477, 4) | inferred |
| 282 | 0x7c0f30 | (unique, 0x10000b8d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000b8d, 8) | (unique, 0x24100, 8) | inferred |
| 283 | 0x7c0f30 | (unique, 0xcb00, 8) = cast((unique, 0x10000b95, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b95, 8) | inferred |
| 284 | 0x7c0f34 | (unique, 0x10000ba5, 8) = (unique, 0x10000b9d, 8) + (const, 0x2a, 8) | (unique, 0x10000ba5, 8) | (unique, 0x10000b9d, 8), (const, 0x2a, 8) | exact |
| 285 | 0x7c0f34 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff89, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff89, 1) | exact |
| 286 | 0x7c0f34 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x47a, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x47a, 4) | inferred |
| 287 | 0x7c0f34 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x47a, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x47a, 4) | inferred |
| 288 | 0x7c0f34 | (unique, 0x10000b9d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000b9d, 8) | (unique, 0x24100, 8) | inferred |
| 289 | 0x7c0f34 | (unique, 0xbc00, 8) = cast((unique, 0x10000ba5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ba5, 8) | inferred |
| 290 | 0x7c0f38 | (register, 0x4040, 1) = copy((const, 0x64, 1)) | (register, 0x4040, 1) | (const, 0x64, 1) | inferred |
| 291 | 0x7c0f3c | (unique, 0x10000c2d, 8) = (unique, 0x10000c25, 8) + (const, 0x2d, 8) | (unique, 0x10000c2d, 8) | (unique, 0x10000c25, 8), (const, 0x2d, 8) | exact |
| 292 | 0x7c0f3c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 293 | 0x7c0f3c | (register, 0x40a0, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 294 | 0x7c0f3c | (register, 0x4040, 1) = phi((unique, 0x100009d8, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x100009d8, 1), (register, 0x4040, 1) | inferred |
| 295 | 0x7c0f3c | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x407, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x407, 4) | inferred |
| 296 | 0x7c0f3c | (ram, 0x98dfd8, 4) = phi((ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (ram, 0x98dfd8, 4) | inferred |
| 297 | 0x7c0f3c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 298 | 0x7c0f3c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 299 | 0x7c0f3c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 300 | 0x7c0f3c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 301 | 0x7c0f3c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 302 | 0x7c0f3c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 303 | 0x7c0f3c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 304 | 0x7c0f3c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 305 | 0x7c0f3c | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 306 | 0x7c0f3c | (stack, 0xffffffffffffff55, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1) | inferred |
| 307 | 0x7c0f3c | (stack, 0xffffffffffffff56, 1) = phi((stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1) | inferred |
| 308 | 0x7c0f3c | (stack, 0xffffffffffffff57, 1) = phi((stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1) | inferred |
| 309 | 0x7c0f3c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 310 | 0x7c0f3c | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 311 | 0x7c0f3c | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 312 | 0x7c0f3c | (stack, 0xffffffffffffff5f, 1) = phi((stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1) | inferred |
| 313 | 0x7c0f3c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 314 | 0x7c0f3c | (stack, 0xffffffffffffff64, 1) = phi((stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff64, 1) | inferred |
| 315 | 0x7c0f3c | (stack, 0xffffffffffffff65, 1) = phi((stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff65, 1) | inferred |
| 316 | 0x7c0f3c | (stack, 0xffffffffffffff66, 2) = phi((stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2) | inferred |
| 317 | 0x7c0f3c | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 318 | 0x7c0f3c | (stack, 0xffffffffffffff69, 1) = phi((stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1) | inferred |
| 319 | 0x7c0f3c | (stack, 0xffffffffffffff6a, 4) = phi((stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (stack, 0xffffffffffffff6a, 4) | inferred |
| 320 | 0x7c0f3c | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2) | inferred |
| 321 | 0x7c0f3c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 322 | 0x7c0f3c | (stack, 0xffffffffffffff74, 1) = phi((stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1) | inferred |
| 323 | 0x7c0f3c | (stack, 0xffffffffffffff75, 1) = phi((stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1) | inferred |
| 324 | 0x7c0f3c | (stack, 0xffffffffffffff76, 1) = phi((stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1) | inferred |
| 325 | 0x7c0f3c | (stack, 0xffffffffffffff77, 7) = phi((stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (stack, 0xffffffffffffff77, 7) | inferred |
| 326 | 0x7c0f3c | (stack, 0xffffffffffffff7e, 8) = phi((stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (stack, 0xffffffffffffff7e, 8) | inferred |
| 327 | 0x7c0f3c | (stack, 0xffffffffffffff86, 4) = phi((stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (stack, 0xffffffffffffff86, 4) | inferred |
| 328 | 0x7c0f3c | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 329 | 0x7c0f3c | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 330 | 0x7c0f3c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 331 | 0x7c0f3c | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 332 | 0x7c0f3c | (stack, 0xffffffffffffff8e, 8) = phi((stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (stack, 0xffffffffffffff8e, 8) | inferred |
| 333 | 0x7c0f3c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 334 | 0x7c0f3c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x407, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x407, 4) | inferred |
| 335 | 0x7c0f3c | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 336 | 0x7c0f3c | (unique, 0x10000c25, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000c25, 8) | (register, 0x40a0, 8) | inferred |
| 337 | 0x7c0f3c | (unique, 0xbc00, 8) = cast((unique, 0x10000c2d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c2d, 8) | inferred |
| 338 | 0x7c0f40 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 339 | 0x7c0f40 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x409, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x409, 4) | inferred |
| 340 | 0x7c0f40 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x409, 4) | inferred |
| 341 | 0x7c0f40 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x409, 4) | inferred |
| 342 | 0x7c0f40 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x409, 4) | inferred |
| 343 | 0x7c0f40 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x409, 4) | inferred |
| 344 | 0x7c0f40 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x409, 4) | inferred |
| 345 | 0x7c0f40 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x409, 4) | inferred |
| 346 | 0x7c0f40 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x409, 4) | inferred |
| 347 | 0x7c0f40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x409, 4) | inferred |
| 348 | 0x7c0f40 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x409, 4) | inferred |
| 349 | 0x7c0f40 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x409, 4) | inferred |
| 350 | 0x7c0f40 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x409, 4) | inferred |
| 351 | 0x7c0f40 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x409, 4) | inferred |
| 352 | 0x7c0f40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x409, 4) | inferred |
| 353 | 0x7c0f40 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x409, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x409, 4) | inferred |
| 354 | 0x7c0f40 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x409, 4) | inferred |
| 355 | 0x7c0f40 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x409, 4) | inferred |
| 356 | 0x7c0f40 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x409, 4) | inferred |
| 357 | 0x7c0f40 | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x409, 4) | inferred |
| 358 | 0x7c0f40 | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x409, 4) | inferred |
| 359 | 0x7c0f40 | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x409, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x409, 4) | inferred |
| 360 | 0x7c0f40 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x409, 4) | inferred |
| 361 | 0x7c0f40 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x409, 4) | inferred |
| 362 | 0x7c0f40 | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x409, 4) | inferred |
| 363 | 0x7c0f40 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x409, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x409, 4) | inferred |
| 364 | 0x7c0f40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x409, 4) | inferred |
| 365 | 0x7c0f40 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x409, 4) | inferred |
| 366 | 0x7c0f40 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x409, 4) | inferred |
| 367 | 0x7c0f40 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x409, 4) | inferred |
| 368 | 0x7c0f40 | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x409, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x409, 4) | inferred |
| 369 | 0x7c0f40 | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x409, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x409, 4) | inferred |
| 370 | 0x7c0f40 | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x409, 4) | inferred |
| 371 | 0x7c0f40 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x409, 4) | inferred |
| 372 | 0x7c0f40 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x409, 4) | inferred |
| 373 | 0x7c0f40 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x409, 4) | inferred |
| 374 | 0x7c0f40 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x409, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x409, 4) | inferred |
| 375 | 0x7c0f40 | (stack, 0xffffffffffffff8e, 8) = indirect((stack, 0xffffffffffffff8e, 8), (const, 0x409, 4)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (const, 0x409, 4) | inferred |
| 376 | 0x7c0f40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x409, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x409, 4) | inferred |
| 377 | 0x7c0f40 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x409, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x409, 4) | inferred |
| 378 | 0x7c0f4c | (ram, 0x32e7f0, 8)((ram, 0x98dfd8, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (ram, 0x98dfd8, 4), (const, 0x0, 8) | inferred |
| 379 | 0x7c0f4c | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x40f, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x40f, 4) | inferred |
| 380 | 0x7c0f4c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x40f, 4) | inferred |
| 381 | 0x7c0f4c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40f, 4) | inferred |
| 382 | 0x7c0f4c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x40f, 4) | inferred |
| 383 | 0x7c0f4c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x40f, 4) | inferred |
| 384 | 0x7c0f4c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x40f, 4) | inferred |
| 385 | 0x7c0f4c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40f, 4) | inferred |
| 386 | 0x7c0f4c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x40f, 4) | inferred |
| 387 | 0x7c0f4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x40f, 4) | inferred |
| 388 | 0x7c0f4c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x40f, 4) | inferred |
| 389 | 0x7c0f4c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x40f, 4) | inferred |
| 390 | 0x7c0f4c | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x40f, 4) | inferred |
| 391 | 0x7c0f4c | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x40f, 4) | inferred |
| 392 | 0x7c0f4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x40f, 4) | inferred |
| 393 | 0x7c0f4c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x40f, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x40f, 4) | inferred |
| 394 | 0x7c0f4c | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x40f, 4) | inferred |
| 395 | 0x7c0f4c | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x40f, 4) | inferred |
| 396 | 0x7c0f4c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x40f, 4) | inferred |
| 397 | 0x7c0f4c | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x40f, 4) | inferred |
| 398 | 0x7c0f4c | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x40f, 4) | inferred |
| 399 | 0x7c0f4c | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x40f, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x40f, 4) | inferred |
| 400 | 0x7c0f4c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x40f, 4) | inferred |
| 401 | 0x7c0f4c | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x40f, 4) | inferred |
| 402 | 0x7c0f4c | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x40f, 4) | inferred |
| 403 | 0x7c0f4c | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x40f, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x40f, 4) | inferred |
| 404 | 0x7c0f4c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x40f, 4) | inferred |
| 405 | 0x7c0f4c | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x40f, 4) | inferred |
| 406 | 0x7c0f4c | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x40f, 4) | inferred |
| 407 | 0x7c0f4c | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x40f, 4) | inferred |
| 408 | 0x7c0f4c | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x40f, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x40f, 4) | inferred |
| 409 | 0x7c0f4c | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x40f, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x40f, 4) | inferred |
| 410 | 0x7c0f4c | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x40f, 4) | inferred |
| 411 | 0x7c0f4c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x40f, 4) | inferred |
| 412 | 0x7c0f4c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x40f, 4) | inferred |
| 413 | 0x7c0f4c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x40f, 4) | inferred |
| 414 | 0x7c0f4c | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x40f, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x40f, 4) | inferred |
| 415 | 0x7c0f4c | (stack, 0xffffffffffffff8e, 8) = indirect((stack, 0xffffffffffffff8e, 8), (const, 0x40f, 4)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (const, 0x40f, 4) | inferred |
| 416 | 0x7c0f4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x40f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x40f, 4) | inferred |
| 417 | 0x7c0f4c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x40f, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x40f, 4) | inferred |
| 418 | 0x7c0f58 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 419 | 0x7c0f58 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x414, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x414, 4) | inferred |
| 420 | 0x7c0f58 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x414, 4) | inferred |
| 421 | 0x7c0f58 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x414, 4) | inferred |
| 422 | 0x7c0f58 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x414, 4) | inferred |
| 423 | 0x7c0f58 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x414, 4) | inferred |
| 424 | 0x7c0f58 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x414, 4) | inferred |
| 425 | 0x7c0f58 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x414, 4) | inferred |
| 426 | 0x7c0f58 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x414, 4) | inferred |
| 427 | 0x7c0f58 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x414, 4) | inferred |
| 428 | 0x7c0f58 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x414, 4) | inferred |
| 429 | 0x7c0f58 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x414, 4) | inferred |
| 430 | 0x7c0f58 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x414, 4) | inferred |
| 431 | 0x7c0f58 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x414, 4) | inferred |
| 432 | 0x7c0f58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x414, 4) | inferred |
| 433 | 0x7c0f58 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x414, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x414, 4) | inferred |
| 434 | 0x7c0f58 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x414, 4) | inferred |
| 435 | 0x7c0f58 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x414, 4) | inferred |
| 436 | 0x7c0f58 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x414, 4) | inferred |
| 437 | 0x7c0f58 | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x414, 4) | inferred |
| 438 | 0x7c0f58 | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x414, 4) | inferred |
| 439 | 0x7c0f58 | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x414, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x414, 4) | inferred |
| 440 | 0x7c0f58 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x414, 4) | inferred |
| 441 | 0x7c0f58 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x414, 4) | inferred |
| 442 | 0x7c0f58 | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x414, 4) | inferred |
| 443 | 0x7c0f58 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x414, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x414, 4) | inferred |
| 444 | 0x7c0f58 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x414, 4) | inferred |
| 445 | 0x7c0f58 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x414, 4) | inferred |
| 446 | 0x7c0f58 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x414, 4) | inferred |
| 447 | 0x7c0f58 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x414, 4) | inferred |
| 448 | 0x7c0f58 | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x414, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x414, 4) | inferred |
| 449 | 0x7c0f58 | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x414, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x414, 4) | inferred |
| 450 | 0x7c0f58 | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x414, 4) | inferred |
| 451 | 0x7c0f58 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x414, 4) | inferred |
| 452 | 0x7c0f58 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x414, 4) | inferred |
| 453 | 0x7c0f58 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x414, 4) | inferred |
| 454 | 0x7c0f58 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x414, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x414, 4) | inferred |
| 455 | 0x7c0f58 | (stack, 0xffffffffffffff8e, 8) = indirect((stack, 0xffffffffffffff8e, 8), (const, 0x414, 4)) | (stack, 0xffffffffffffff8e, 8) | (stack, 0xffffffffffffff8e, 8), (const, 0x414, 4) | inferred |
| 456 | 0x7c0f58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x414, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x414, 4) | inferred |
| 457 | 0x7c0f58 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x414, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x414, 4) | inferred |
| 458 | 0x7c0f5c | *((unique, 0x10000c35, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c35, 8), (register, 0x4000, 8) | exact |
| 459 | 0x7c0f5c | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x416, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x416, 4) | inferred |
| 460 | 0x7c0f5c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x416, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x416, 4) | inferred |
| 461 | 0x7c0f5c | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 462 | 0x7c0f5c | (unique, 0x10000c35, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000c35, 8) | (unique, 0xc200, 8) | inferred |
| 463 | 0x7c0f68 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7c0f68 | (ram, 0x98dfd8, 4) = indirect((ram, 0x98dfd8, 4), (const, 0x41b, 4)) | (ram, 0x98dfd8, 4) | (ram, 0x98dfd8, 4), (const, 0x41b, 4) | inferred |
| 465 | 0x7c0f68 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x41b, 4) | inferred |
| 466 | 0x7c0f68 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x41b, 4) | inferred |
| 467 | 0x7c0f68 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x41b, 4) | inferred |
| 468 | 0x7c0f68 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x41b, 4) | inferred |
| 469 | 0x7c0f68 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x41b, 4) | inferred |
| 470 | 0x7c0f68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x41b, 4) | inferred |
| 471 | 0x7c0f68 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x41b, 4) | inferred |
| 472 | 0x7c0f68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41b, 4) | inferred |
| 473 | 0x7c0f68 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x41b, 4) | inferred |
| 474 | 0x7c0f68 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x41b, 4) | inferred |
| 475 | 0x7c0f68 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x41b, 4) | inferred |
| 476 | 0x7c0f68 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x41b, 4) | inferred |
| 477 | 0x7c0f68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x41b, 4) | inferred |
| 478 | 0x7c0f68 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x41b, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x41b, 4) | inferred |
| 479 | 0x7c0f68 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x41b, 4) | inferred |
| 480 | 0x7c0f68 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x41b, 4) | inferred |
| 481 | 0x7c0f68 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x41b, 4) | inferred |
| 482 | 0x7c0f68 | (stack, 0xffffffffffffff64, 1) = indirect((stack, 0xffffffffffffff64, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff64, 1) | (stack, 0xffffffffffffff64, 1), (const, 0x41b, 4) | inferred |
| 483 | 0x7c0f68 | (stack, 0xffffffffffffff65, 1) = indirect((stack, 0xffffffffffffff65, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff65, 1) | (stack, 0xffffffffffffff65, 1), (const, 0x41b, 4) | inferred |
| 484 | 0x7c0f68 | (stack, 0xffffffffffffff66, 2) = indirect((stack, 0xffffffffffffff66, 2), (const, 0x41b, 4)) | (stack, 0xffffffffffffff66, 2) | (stack, 0xffffffffffffff66, 2), (const, 0x41b, 4) | inferred |
| 485 | 0x7c0f68 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x41b, 4) | inferred |
| 486 | 0x7c0f68 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x41b, 4) | inferred |
| 487 | 0x7c0f68 | (stack, 0xffffffffffffff6a, 4) = indirect((stack, 0xffffffffffffff6a, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff6a, 4) | (stack, 0xffffffffffffff6a, 4), (const, 0x41b, 4) | inferred |
| 488 | 0x7c0f68 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x41b, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x41b, 4) | inferred |
| 489 | 0x7c0f68 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x41b, 4) | inferred |
| 490 | 0x7c0f68 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x41b, 4) | inferred |
| 491 | 0x7c0f68 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x41b, 4) | inferred |
| 492 | 0x7c0f68 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x41b, 4) | inferred |
| 493 | 0x7c0f68 | (stack, 0xffffffffffffff77, 7) = indirect((stack, 0xffffffffffffff77, 7), (const, 0x41b, 4)) | (stack, 0xffffffffffffff77, 7) | (stack, 0xffffffffffffff77, 7), (const, 0x41b, 4) | inferred |
| 494 | 0x7c0f68 | (stack, 0xffffffffffffff7e, 8) = indirect((stack, 0xffffffffffffff7e, 8), (const, 0x41b, 4)) | (stack, 0xffffffffffffff7e, 8) | (stack, 0xffffffffffffff7e, 8), (const, 0x41b, 4) | inferred |
| 495 | 0x7c0f68 | (stack, 0xffffffffffffff86, 4) = indirect((stack, 0xffffffffffffff86, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff86, 4) | (stack, 0xffffffffffffff86, 4), (const, 0x41b, 4) | inferred |
| 496 | 0x7c0f68 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x41b, 4) | inferred |
| 497 | 0x7c0f68 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x41b, 4) | inferred |
| 498 | 0x7c0f68 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x41b, 4) | inferred |
| 499 | 0x7c0f68 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x41b, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x41b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined1[18] | local | 0 | 0 | 0 |
| -138 | local_8a | undefined1[16] | local | 0 | 0 | 0 |
| -122 | local_7a | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0e18\n0x7c0e58"]
    BB1["Block 1\n0x7c0e5c\n0x7c0e68"]
    BB2["Block 2\n0x7c0e6c\n0x7c0e80"]
    BB3["Block 3\n0x7c0e84\n0x7c0e98"]
    BB4["Block 4\n0x7c0e9c\n0x7c0ed4"]
    BB5["Block 5\n0x7c0f78\n0x7c0fcc"]
    BB6["Block 6\n0x7c1288\n0x7c1290"]
    BB7["Block 7\n0x7c1294\n0x7c12c8"]
    BB8["Block 8\n0x7c124c\n0x7c1254"]
    BB9["Block 9\n0x7c1258\n0x7c1284"]
    BB10["Block 10\n0x7c1220\n0x7c1228"]
    BB11["Block 11\n0x7c122c\n0x7c1248"]
    BB12["Block 12\n0x7c11b4\n0x7c11bc"]
    BB13["Block 13\n0x7c11c0\n0x7c121c"]
    BB14["Block 14\n0x7c1124\n0x7c1138"]
    BB15["Block 15\n0x7c113c\n0x7c11b0"]
    BB16["Block 16\n0x7c1088\n0x7c1090"]
    BB17["Block 17\n0x7c1094\n0x7c1120"]
    BB18["Block 18\n0x7c1058\n0x7c1060"]
    BB19["Block 19\n0x7c1064\n0x7c1084"]
    BB20["Block 20\n0x7c0fd0\n0x7c0fd8"]
    BB21["Block 21\n0x7c0ed8\n0x7c0f38"]
    BB22["Block 22\n0x7c0fdc\n0x7c0fe0"]
    BB23["Block 23\n0x7c12cc\n0x7c12e4"]
    BB24["Block 24\n0x7c0fe4\n0x7c1054"]
    BB25["Block 25\n0x7c0f3c\n0x7c0f74"]
    BB26["Block 26\n0x7c12e8\n0x7c12f4"]
    BB27["Block 27\n0x7c12fc\n0x7c130c"]
    BB28["Block 28\n0x7c1310\n0x7c131c"]
    BB29["Block 29\n0x7c1344\n0x7c1344"]
    BB30["Block 30\n0x7c1320\n0x7c1340"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB20
    BB5 -->|"switch case"| BB18
    BB5 -->|"switch case"| BB26
    BB5 -->|"switch case"| BB16
    BB5 -->|"switch case"| BB14
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB23
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB5
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0e18 | 0x7c0e58 | 0 | 2 |
| 1 | 0x7c0e5c | 0x7c0e68 | 1 | 1 |
| 2 | 0x7c0e6c | 0x7c0e80 | 2 | 2 |
| 3 | 0x7c0e84 | 0x7c0e98 | 1 | 2 |
| 4 | 0x7c0e9c | 0x7c0ed4 | 1 | 1 |
| 5 | 0x7c0f78 | 0x7c0fcc | 2 | 9 |
| 6 | 0x7c1288 | 0x7c1290 | 1 | 2 |
| 7 | 0x7c1294 | 0x7c12c8 | 1 | 1 |
| 8 | 0x7c124c | 0x7c1254 | 1 | 2 |
| 9 | 0x7c1258 | 0x7c1284 | 1 | 1 |
| 10 | 0x7c1220 | 0x7c1228 | 1 | 2 |
| 11 | 0x7c122c | 0x7c1248 | 1 | 1 |
| 12 | 0x7c11b4 | 0x7c11bc | 1 | 2 |
| 13 | 0x7c11c0 | 0x7c121c | 1 | 1 |
| 14 | 0x7c1124 | 0x7c1138 | 1 | 2 |
| 15 | 0x7c113c | 0x7c11b0 | 1 | 1 |
| 16 | 0x7c1088 | 0x7c1090 | 1 | 2 |
| 17 | 0x7c1094 | 0x7c1120 | 1 | 1 |
| 18 | 0x7c1058 | 0x7c1060 | 1 | 2 |
| 19 | 0x7c1064 | 0x7c1084 | 1 | 1 |
| 20 | 0x7c0fd0 | 0x7c0fd8 | 1 | 2 |
| 21 | 0x7c0ed8 | 0x7c0f38 | 1 | 1 |
| 22 | 0x7c0fdc | 0x7c0fe0 | 1 | 2 |
| 23 | 0x7c12cc | 0x7c12e4 | 8 | 1 |
| 24 | 0x7c0fe4 | 0x7c1054 | 1 | 1 |
| 25 | 0x7c0f3c | 0x7c0f74 | 2 | 1 |
| 26 | 0x7c12e8 | 0x7c12f4 | 10 | 2 |
| 27 | 0x7c12fc | 0x7c130c | 2 | 1 |
| 28 | 0x7c1310 | 0x7c131c | 2 | 2 |
| 29 | 0x7c1344 | 0x7c1344 | 1 | 0 |
| 30 | 0x7c1320 | 0x7c1340 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0e18\n0x7c0e5b"]
    BB1["Block 1\n0x7c0e5c\n0x7c0e6b"]
    BB2["Block 2\n0x7c0e6c\n0x7c0e83"]
    BB3["Block 3\n0x7c0e84\n0x7c0e9b"]
    BB4["Block 4\n0x7c0e9c\n0x7c0ed7"]
    BB5["Block 5\n0x7c0ed8\n0x7c0f3b"]
    BB6["Block 6\n0x7c0f3c\n0x7c0f77"]
    BB7["Block 7\n0x7c0f78\n0x7c0fc3"]
    BB8["Block 8\n0x7c0fc4\n0x7c0fcb"]
    BB9["Block 9\n0x7c0fcc\n0x7c0fcf"]
    BB10["Block 10\n0x7c0fd0\n0x7c0fdb"]
    BB11["Block 11\n0x7c0fdc\n0x7c0fe3"]
    BB12["Block 12\n0x7c0fe4\n0x7c1057"]
    BB13["Block 13\n0x7c1058\n0x7c1063"]
    BB14["Block 14\n0x7c1064\n0x7c1087"]
    BB15["Block 15\n0x7c1088\n0x7c1093"]
    BB16["Block 16\n0x7c1094\n0x7c1123"]
    BB17["Block 17\n0x7c1124\n0x7c113b"]
    BB18["Block 18\n0x7c113c\n0x7c11b3"]
    BB19["Block 19\n0x7c11b4\n0x7c11bf"]
    BB20["Block 20\n0x7c11c0\n0x7c121f"]
    BB21["Block 21\n0x7c1220\n0x7c122b"]
    BB22["Block 22\n0x7c122c\n0x7c124b"]
    BB23["Block 23\n0x7c124c\n0x7c1257"]
    BB24["Block 24\n0x7c1258\n0x7c1287"]
    BB25["Block 25\n0x7c1288\n0x7c1293"]
    BB26["Block 26\n0x7c1294\n0x7c12cb"]
    BB27["Block 27\n0x7c12cc\n0x7c12e7"]
    BB28["Block 28\n0x7c12e8\n0x7c12f7"]
    BB29["Block 29\n0x7c12f8\n0x7c12fb"]
    BB30["Block 30\n0x7c12fc\n0x7c130f"]
    BB31["Block 31\n0x7c1310\n0x7c131f"]
    BB32["Block 32\n0x7c1320\n0x7c1343"]
    BB33["Block 33\n0x7c1344\n0x7c1347"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB28
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB13
    BB9 -->|"COMPUTED JUMP"| BB28
    BB9 -->|"COMPUTED JUMP"| BB15
    BB9 -->|"COMPUTED JUMP"| BB17
    BB9 -->|"COMPUTED JUMP"| BB19
    BB9 -->|"COMPUTED JUMP"| BB21
    BB9 -->|"COMPUTED JUMP"| BB23
    BB9 -->|"COMPUTED JUMP"| BB25
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB28
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB28
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB28
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB7
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0e18 | 0x7c0e5b | 17 |
| 1 | 0x7c0e5c | 0x7c0e6b | 4 |
| 2 | 0x7c0e6c | 0x7c0e83 | 6 |
| 3 | 0x7c0e84 | 0x7c0e9b | 6 |
| 4 | 0x7c0e9c | 0x7c0ed7 | 15 |
| 5 | 0x7c0ed8 | 0x7c0f3b | 25 |
| 6 | 0x7c0f3c | 0x7c0f77 | 15 |
| 7 | 0x7c0f78 | 0x7c0fc3 | 19 |
| 8 | 0x7c0fc4 | 0x7c0fcb | 2 |
| 9 | 0x7c0fcc | 0x7c0fcf | 1 |
| 10 | 0x7c0fd0 | 0x7c0fdb | 3 |
| 11 | 0x7c0fdc | 0x7c0fe3 | 2 |
| 12 | 0x7c0fe4 | 0x7c1057 | 29 |
| 13 | 0x7c1058 | 0x7c1063 | 3 |
| 14 | 0x7c1064 | 0x7c1087 | 9 |
| 15 | 0x7c1088 | 0x7c1093 | 3 |
| 16 | 0x7c1094 | 0x7c1123 | 36 |
| 17 | 0x7c1124 | 0x7c113b | 6 |
| 18 | 0x7c113c | 0x7c11b3 | 30 |
| 19 | 0x7c11b4 | 0x7c11bf | 3 |
| 20 | 0x7c11c0 | 0x7c121f | 24 |
| 21 | 0x7c1220 | 0x7c122b | 3 |
| 22 | 0x7c122c | 0x7c124b | 8 |
| 23 | 0x7c124c | 0x7c1257 | 3 |
| 24 | 0x7c1258 | 0x7c1287 | 12 |
| 25 | 0x7c1288 | 0x7c1293 | 3 |
| 26 | 0x7c1294 | 0x7c12cb | 14 |
| 27 | 0x7c12cc | 0x7c12e7 | 7 |
| 28 | 0x7c12e8 | 0x7c12f7 | 4 |
| 29 | 0x7c12f8 | 0x7c12fb | 1 |
| 30 | 0x7c12fc | 0x7c130f | 5 |
| 31 | 0x7c1310 | 0x7c131f | 4 |
| 32 | 0x7c1320 | 0x7c1343 | 9 |
| 33 | 0x7c1344 | 0x7c1347 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 5 | 12 |
| 12 | 13 |
| 5 | 14 |
| 14 | 15 |
| 5 | 16 |
| 16 | 17 |
| 5 | 18 |
| 18 | 19 |
| 5 | 20 |
| 20 | 21 |
| 20 | 22 |
| 5 | 23 |
| 22 | 24 |
| 20 | 25 |
| 5 | 26 |
| 3 | 27 |
| 2 | 28 |
| 28 | 29 |
| 28 | 30 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 9 | 0..8 | 20, 18, 26, 16, 14, 12, 10, 8, 6 | out_edges=9 |
| jump_table_candidate | 5 | 0x7c0fcc | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | len | typedef RwInt32 sdword |
| parameter | pStream | RwStream * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x10000b3d, 8) |
| global_write | addr: (unique, 0x10000b45, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000b6d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000b85, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x10000c35, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x10000c3d, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0x10000a15, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x10000bad, 8) |
| global_write | addr: (unique, 0x10000bb5, 8) |

## Call Graph

```mermaid
flowchart LR
    RpGeometry2dEffectStreamRead["RpGeometry2dEffectStreamRead"]
    None_callee[""]
    RpGeometry2dEffectStreamRead -->|"call"| None_callee
    FindTxdSlot_callee["FindTxdSlot"]
    RpGeometry2dEffectStreamRead -->|"call"| FindTxdSlot_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamReadInt32_callee
    Malloc_callee["Malloc"]
    RpGeometry2dEffectStreamRead -->|"call"| Malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    RpGeometry2dEffectStreamRead -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    RpGeometry2dEffectStreamRead -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    RpGeometry2dEffectStreamRead -->|"call"| PopCurrentTxd_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    strcpy_callee["strcpy"]
    RpGeometry2dEffectStreamRead -->|"call"| strcpy_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    strncpy_callee["strncpy"]
    RpGeometry2dEffectStreamRead -->|"call"| strncpy_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    strncpy_callee["strncpy"]
    RpGeometry2dEffectStreamRead -->|"call"| strncpy_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    Malloc_callee["Malloc"]
    RpGeometry2dEffectStreamRead -->|"call"| Malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    RpGeometry2dEffectStreamRead -->|"call"| RwStreamSkip_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RpGeometry2dEffectStreamRead -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7c0e38` | No | No |  |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7c0e64` | No | Yes | FindTxdSlot |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x7c0e78` | No | Yes | RwStreamReadInt32 |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x7c0e8c` | No | Yes | Malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c0ee4` | No | Yes | RwStreamRead |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7c0f40` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7c0f4c` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c0f58` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c0f68` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7c0f70` | No | Yes | PopCurrentTxd |
| `RwStreamReadReal` | `—` | `0x320480` | `0x7c0f8c` | No | Yes | RwStreamReadReal |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x7c0f9c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x7c0fb4` | No | Yes | RwStreamReadInt32 |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c0ff0` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c1070` | No | Yes | RwStreamRead |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7c1080` | No | Yes | strcpy |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c10a0` | No | Yes | RwStreamRead |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x7c111c` | No | Yes | strncpy |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c1148` | No | Yes | RwStreamRead |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x7c1194` | No | Yes | strncpy |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c11cc` | No | Yes | RwStreamRead |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x7c11f4` | No | Yes | Malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c1238` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c1264` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7c12a0` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x7c12d4` | No | Yes | RwStreamSkip |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7c1344` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x885ff0` | — | — | INDIRECTION | No | Yes |
| `0x908c30` | — | — | DATA | No | Yes |
| `0x7c0cb8` | C2dEffect::PluginAttach | C2dEffect | PARAM | No | Yes |
