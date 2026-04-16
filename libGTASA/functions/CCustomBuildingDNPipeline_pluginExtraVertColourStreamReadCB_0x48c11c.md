# Function: `pluginExtraVertColourStreamReadCB`

> **Qualified Name:** `CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c11c` |
| **Signature** | `RwStream * pluginExtraVertColourStreamReadCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x48c11c` .. `0x48c2c3` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:484
DWARF DIE: 450adc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c11c
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RwStream * pluginExtraVertColourStreamReadCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* CustomBuildingDNPipeline.cpp:484
   DWARF DIE: 450adc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB
          (RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  undefined8 *puVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  long lVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 uVar122;
  undefined1 uVar123;
  undefined1 uVar124;
  undefined1 uVar125;
  undefined1 uVar126;
  undefined1 uVar127;
  undefined1 uVar128;
  undefined1 uVar129;
  undefined1 uVar130;
  undefined1 uVar131;
  undefined1 uVar132;
  undefined1 uVar133;
  undefined1 uVar134;
  undefined1 uVar135;
  undefined1 uVar136;
  undefined1 uVar137;
  undefined1 uVar138;
  undefined1 uVar139;
  int local_34;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint32 trash@[???]
                       Unresolved local var: CDNGeomExtension * pGeomExtension@[???]
                       Unresolved local var: RwRGBA * pColourTable@[???]
                       Unresolved local var: int32 tableSize@[???] */
  lVar12 = (long)ms_extraVertColourPluginOffset;
  RwStreamRead(pStream,&local_34,4);
  if (local_34 == 0) {
    if (len < 5) {
      return pStream;
    }
    iVar11 = 4 - len;
    do {
      RwStreamRead(pStream,&local_34,4);
      iVar11 = iVar11 + 4;
    } while (iVar11 != 0);
    return pStream;
  }
  puVar1 = (undefined8 *)((long)pData + lVar12);
  *(uint *)((long)pData + 0x10) = *(uint *)((long)pData + 0x10) | 0x200;
  pvVar3 = CMemoryMgr::Malloc((long)*(int *)((long)pData + 0x1c) << 2);
  *puVar1 = pvVar3;
  pvVar3 = CMemoryMgr::Malloc((long)*(int *)((long)pData + 0x1c) << 2);
  puVar1[1] = pvVar3;
  *(undefined4 *)(puVar1 + 2) = 0x3f800000;
  RwStreamRead(pStream,(void *)*puVar1,*(int *)((long)pData + 0x1c) << 2);
  uVar4 = *(ulong *)((long)pData + 0x40);
  if (uVar4 == 0) {
    return pStream;
  }
  uVar2 = *(uint *)((long)pData + 0x1c);
  uVar6 = (ulong)uVar2;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA * pDayTable@[???]
                       Unresolved local var: RwRGBA * pNightTable@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if ((int)uVar2 < 1) {
    return pStream;
  }
  uVar8 = *(ulong *)((long)pData + (long)ms_extraVertColourPluginOffset + 8);
  if (0x1f < uVar2) {
    lVar12 = uVar6 - (uVar2 & 0x1f);
    if (lVar12 == 0) goto LAB_0048c1fc;
    if ((uVar4 + uVar6 * 4 <= uVar8) || (uVar8 + uVar6 * 4 <= uVar4)) {
      puVar5 = (undefined1 *)(uVar4 + 0x40);
      puVar9 = (undefined1 *)(uVar8 + 0x40);
      lVar7 = lVar12;
      do {
        puVar10 = puVar5 + -0x40;
        uVar13 = *puVar5;
        uVar29 = puVar5[1];
        uVar45 = puVar5[2];
        uVar61 = puVar5[3];
        uVar14 = puVar5[4];
        uVar30 = puVar5[5];
        uVar46 = puVar5[6];
        uVar62 = puVar5[7];
        uVar15 = puVar5[8];
        uVar31 = puVar5[9];
        uVar47 = puVar5[10];
        uVar63 = puVar5[0xb];
        uVar16 = puVar5[0xc];
        uVar32 = puVar5[0xd];
        uVar48 = puVar5[0xe];
        uVar64 = puVar5[0xf];
        uVar17 = puVar5[0x10];
        uVar33 = puVar5[0x11];
        uVar49 = puVar5[0x12];
        uVar65 = puVar5[0x13];
        uVar18 = puVar5[0x14];
        uVar34 = puVar5[0x15];
        uVar50 = puVar5[0x16];
        uVar66 = puVar5[0x17];
        uVar19 = puVar5[0x18];
        uVar35 = puVar5[0x19];
        uVar51 = puVar5[0x1a];
        uVar67 = puVar5[0x1b];
        uVar20 = puVar5[0x1c];
        uVar36 = puVar5[0x1d];
        uVar52 = puVar5[0x1e];
        uVar68 = puVar5[0x1f];
        uVar21 = puVar5[0x20];
        uVar37 = puVar5[0x21];
        uVar53 = puVar5[0x22];
        uVar69 = puVar5[0x23];
        uVar22 = puVar5[0x24];
        uVar38 = puVar5[0x25];
        uVar54 = puVar5[0x26];
        uVar70 = puVar5[0x27];
        uVar23 = puVar5[0x28];
        uVar39 = puVar5[0x29];
        uVar55 = puVar5[0x2a];
        uVar71 = puVar5[0x2b];
        uVar24 = puVar5[0x2c];
        uVar40 = puVar5[0x2d];
        uVar56 = puVar5[0x2e];
        uVar72 = puVar5[0x2f];
        uVar25 = puVar5[0x30];
        uVar41 = puVar5[0x31];
        uVar57 = puVar5[0x32];
        uVar73 = puVar5[0x33];
        uVar26 = puVar5[0x34];
        uVar42 = puVar5[0x35];
        uVar58 = puVar5[0x36];
        uVar74 = puVar5[0x37];
        uVar27 = puVar5[0x38];
        uVar43 = puVar5[0x39];
        uVar59 = puVar5[0x3a];
        uVar75 = puVar5[0x3b];
        uVar28 = puVar5[0x3c];
        uVar44 = puVar5[0x3d];
        uVar60 = puVar5[0x3e];
        uVar76 = puVar5[0x3f];
        uVar92 = puVar5[-0x3f];
        uVar108 = puVar5[-0x3e];
        uVar124 = puVar5[-0x3d];
        uVar77 = puVar5[-0x3c];
        uVar93 = puVar5[-0x3b];
        uVar109 = puVar5[-0x3a];
        uVar125 = puVar5[-0x39];
        uVar78 = puVar5[-0x38];
        uVar94 = puVar5[-0x37];
        uVar110 = puVar5[-0x36];
        uVar126 = puVar5[-0x35];
        uVar79 = puVar5[-0x34];
        uVar95 = puVar5[-0x33];
        uVar111 = puVar5[-0x32];
        uVar127 = puVar5[-0x31];
        uVar80 = puVar5[-0x30];
        uVar96 = puVar5[-0x2f];
        uVar112 = puVar5[-0x2e];
        uVar128 = puVar5[-0x2d];
        uVar81 = puVar5[-0x2c];
        uVar97 = puVar5[-0x2b];
        uVar113 = puVar5[-0x2a];
        uVar129 = puVar5[-0x29];
        uVar82 = puVar5[-0x28];
        uVar98 = puVar5[-0x27];
        uVar114 = puVar5[-0x26];
        uVar130 = puVar5[-0x25];
        uVar83 = puVar5[-0x24];
        uVar99 = puVar5[-0x23];
        uVar115 = puVar5[-0x22];
        uVar131 = puVar5[-0x21];
        uVar84 = puVar5[-0x20];
        uVar100 = puVar5[-0x1f];
        uVar116 = puVar5[-0x1e];
        uVar132 = puVar5[-0x1d];
        uVar85 = puVar5[-0x1c];
        uVar101 = puVar5[-0x1b];
        uVar117 = puVar5[-0x1a];
        uVar133 = puVar5[-0x19];
        uVar86 = puVar5[-0x18];
        uVar102 = puVar5[-0x17];
        uVar118 = puVar5[-0x16];
        uVar134 = puVar5[-0x15];
        uVar87 = puVar5[-0x14];
        uVar103 = puVar5[-0x13];
        uVar119 = puVar5[-0x12];
        uVar135 = puVar5[-0x11];
        uVar88 = puVar5[-0x10];
        uVar104 = puVar5[-0xf];
        uVar120 = puVar5[-0xe];
        uVar136 = puVar5[-0xd];
        uVar89 = puVar5[-0xc];
        uVar105 = puVar5[-0xb];
        uVar121 = puVar5[-10];
        uVar137 = puVar5[-9];
        uVar90 = puVar5[-8];
        uVar106 = puVar5[-7];
        uVar122 = puVar5[-6];
        uVar138 = puVar5[-5];
        uVar91 = puVar5[-4];
        uVar107 = puVar5[-3];
        uVar123 = puVar5[-2];
        uVar139 = puVar5[-1];
        puVar5 = puVar5 + 0x80;
        lVar7 = lVar7 + -0x20;
        puVar9[-0x40] = *puVar10;
        puVar9[-0x3f] = uVar92;
        puVar9[-0x3e] = uVar108;
        puVar9[-0x3d] = uVar124;
        puVar9[-0x3c] = uVar77;
        puVar9[-0x3b] = uVar93;
        puVar9[-0x3a] = uVar109;
        puVar9[-0x39] = uVar125;
        puVar9[-0x38] = uVar78;
        puVar9[-0x37] = uVar94;
        puVar9[-0x36] = uVar110;
        puVar9[-0x35] = uVar126;
        puVar9[-0x34] = uVar79;
        puVar9[-0x33] = uVar95;
        puVar9[-0x32] = uVar111;
        puVar9[-0x31] = uVar127;
        puVar9[-0x30] = uVar80;
        puVar9[-0x2f] = uVar96;
        puVar9[-0x2e] = uVar112;
        puVar9[-0x2d] = uVar128;
        puVar9[-0x2c] = uVar81;
        puVar9[-0x2b] = uVar97;
        puVar9[-0x2a] = uVar113;
        puVar9[-0x29] = uVar129;
        puVar9[-0x28] = uVar82;
        puVar9[-0x27] = uVar98;
        puVar9[-0x26] = uVar114;
        puVar9[-0x25] = uVar130;
        puVar9[-0x24] = uVar83;
        puVar9[-0x23] = uVar99;
        puVar9[-0x22] = uVar115;
        puVar9[-0x21] = uVar131;
        puVar9[-0x20] = uVar84;
        puVar9[-0x1f] = uVar100;
        puVar9[-0x1e] = uVar116;
        puVar9[-0x1d] = uVar132;
        puVar9[-0x1c] = uVar85;
        puVar9[-0x1b] = uVar101;
        puVar9[-0x1a] = uVar117;
        puVar9[-0x19] = uVar133;
        puVar9[-0x18] = uVar86;
        puVar9[-0x17] = uVar102;
        puVar9[-0x16] = uVar118;
        puVar9[-0x15] = uVar134;
        puVar9[-0x14] = uVar87;
        puVar9[-0x13] = uVar103;
        puVar9[-0x12] = uVar119;
        puVar9[-0x11] = uVar135;
        puVar9[-0x10] = uVar88;
        puVar9[-0xf] = uVar104;
        puVar9[-0xe] = uVar120;
        puVar9[-0xd] = uVar136;
        puVar9[-0xc] = uVar89;
        puVar9[-0xb] = uVar105;
        puVar9[-10] = uVar121;
        puVar9[-9] = uVar137;
        puVar9[-8] = uVar90;
        puVar9[-7] = uVar106;
        puVar9[-6] = uVar122;
        puVar9[-5] = uVar138;
        puVar9[-4] = uVar91;
        puVar9[-3] = uVar107;
        puVar9[-2] = uVar123;
        puVar9[-1] = uVar139;
        *puVar9 = uVar13;
        puVar9[1] = uVar29;
        puVar9[2] = uVar45;
        puVar9[3] = uVar61;
        puVar9[4] = uVar14;
        puVar9[5] = uVar30;
        puVar9[6] = uVar46;
        puVar9[7] = uVar62;
        puVar9[8] = uVar15;
        puVar9[9] = uVar31;
        puVar9[10] = uVar47;
        puVar9[0xb] = uVar63;
        puVar9[0xc] = uVar16;
        puVar9[0xd] = uVar32;
        puVar9[0xe] = uVar48;
        puVar9[0xf] = uVar64;
        puVar9[0x10] = uVar17;
        puVar9[0x11] = uVar33;
        puVar9[0x12] = uVar49;
        puVar9[0x13] = uVar65;
        puVar9[0x14] = uVar18;
        puVar9[0x15] = uVar34;
        puVar9[0x16] = uVar50;
        puVar9[0x17] = uVar66;
        puVar9[0x18] = uVar19;
        puVar9[0x19] = uVar35;
        puVar9[0x1a] = uVar51;
        puVar9[0x1b] = uVar67;
        puVar9[0x1c] = uVar20;
        puVar9[0x1d] = uVar36;
        puVar9[0x1e] = uVar52;
        puVar9[0x1f] = uVar68;
        puVar9[0x20] = uVar21;
        puVar9[0x21] = uVar37;
        puVar9[0x22] = uVar53;
        puVar9[0x23] = uVar69;
        puVar9[0x24] = uVar22;
        puVar9[0x25] = uVar38;
        puVar9[0x26] = uVar54;
        puVar9[0x27] = uVar70;
        puVar9[0x28] = uVar23;
        puVar9[0x29] = uVar39;
        puVar9[0x2a] = uVar55;
        puVar9[0x2b] = uVar71;
        puVar9[0x2c] = uVar24;
        puVar9[0x2d] = uVar40;
        puVar9[0x2e] = uVar56;
        puVar9[0x2f] = uVar72;
        puVar9[0x30] = uVar25;
        puVar9[0x31] = uVar41;
        puVar9[0x32] = uVar57;
        puVar9[0x33] = uVar73;
        puVar9[0x34] = uVar26;
        puVar9[0x35] = uVar42;
        puVar9[0x36] = uVar58;
        puVar9[0x37] = uVar74;
        puVar9[0x38] = uVar27;
        puVar9[0x39] = uVar43;
        puVar9[0x3a] = uVar59;
        puVar9[0x3b] = uVar75;
        puVar9[0x3c] = uVar28;
        puVar9[0x3d] = uVar44;
        puVar9[0x3e] = uVar60;
        puVar9[0x3f] = uVar76;
        puVar9 = puVar9 + 0x80;
      } while (lVar7 != 0);
      if ((uVar2 & 0x1f) == 0) {
        return pStream;
      }
      goto LAB_0048c1fc;
    }
  }
  lVar12 = 0;
LAB_0048c1fc:
  lVar7 = uVar6 - lVar12;
  puVar5 = (undefined1 *)(uVar8 + lVar12 * 4 + 1);
  puVar9 = (undefined1 *)(uVar4 + lVar12 * 4 + 1);
  do {
    lVar7 = lVar7 + -1;
    puVar5[-1] = puVar9[-1];
    puVar5[1] = puVar9[1];
    *puVar5 = *puVar9;
    puVar10 = puVar9 + 2;
    puVar9 = puVar9 + 4;
    puVar5[2] = *puVar10;
    puVar5 = puVar5 + 4;
  } while (lVar7 != 0);
  return pStream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x48c144` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48c150` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3 | `0x48c150` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48c150` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48c158` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x48c158` | **CBRANCH** | `` | `(ram, 0x48c248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48c15c` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x10, 8)` | Integer addition |
| 8 | `0x48c15c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x48c15c` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 10 | `0x48c15c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 11 | `0x48c160` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x1c, 8)` | Integer addition |
| 12 | `0x48c160` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x48c160` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x48c160` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x48c160` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 16 | `0x48c164` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (register, 0x40b8, 8)` | Integer addition |
| 17 | `0x48c164` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 18 | `0x48c164` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 19 | `0x48c168` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200, 4)` | Bitwise OR |
| 20 | `0x48c16c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 21 | `0x48c170` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x10, 8)` | Integer addition |
| 22 | `0x48c170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x48c170` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48c170` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 25 | `0x48c170` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 26 | `0x48c174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x48c174` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48c178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x48c178` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48c17c` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x1c, 8)` | Integer addition |
| 31 | `0x48c17c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x48c17c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x48c17c` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 34 | `0x48c17c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 35 | `0x48c180` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 36 | `0x48c184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x48c184` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48c18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x48c18c` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48c18c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x48c190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 42 | `0x48c190` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48c190` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x48c190` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x48c194` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x1c, 8)` | Integer addition |
| 46 | `0x48c194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x48c194` | **CAST** | `(unique, 0x100000fb, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 48 | `0x48c194` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 49 | `0x48c198` | **LOAD** | `(unique, 0x1000010b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 50 | `0x48c198` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 51 | `0x48c1a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 52 | `0x48c1a4` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 53 | `0x48c1a4` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48c1a8` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x40, 8)` | Integer addition |
| 55 | `0x48c1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x48c1a8` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 57 | `0x48c1a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 58 | `0x48c1ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x48c1ac` | **CBRANCH** | `` | `(ram, 0x48c270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x48c1b0` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x1c, 8)` | Integer addition |
| 61 | `0x48c1b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x48c1b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x48c1b0` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 64 | `0x48c1b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 65 | `0x48c1b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000133, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 66 | `0x48c1b8` | **CBRANCH** | `` | `(ram, 0x48c270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x48c1b8` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 68 | `0x48c1bc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x48c1c0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 70 | `0x48c1c8` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (unique, 0x10000086, 8)` | Integer addition |
| 71 | `0x48c1c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x48c1c8` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 73 | `0x48c1c8` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 74 | `0x48c1c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 75 | `0x48c1cc` | **CBRANCH** | `` | `(ram, 0x48c1f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x48c1d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 77 | `0x48c1d0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x48c1d4` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer subtraction |
| 79 | `0x48c1d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x48c1d8` | **CBRANCH** | `` | `(ram, 0x48c1fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x48c1dc` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 82 | `0x48c1e0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer addition |
| 83 | `0x48c1e4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 84 | `0x48c1e8` | **CBRANCH** | `` | `(ram, 0x48c288, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x48c1ec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8)` | Integer addition |
| 86 | `0x48c1f0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 87 | `0x48c1f4` | **CBRANCH** | `` | `(ram, 0x48c288, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 88 | `0x48c1f8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x48c1fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer subtraction |
| 90 | `0x48c1fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x48c1fc` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x48c200` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 93 | `0x48c204` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer addition |
| 94 | `0x48c208` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer addition |
| 95 | `0x48c20c` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 96 | `0x48c20c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 97 | `0x48c210` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x48c210` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 99 | `0x48c214` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x48c214` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 101 | `0x48c214` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x48c214` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x48c214` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x48c214` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x48c218` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 106 | `0x48c21c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x48c21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 108 | `0x48c21c` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48c220` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x48c220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x48c224` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x48c224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 113 | `0x48c224` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x48c228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 115 | `0x48c22c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 116 | `0x48c22c` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48c230` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x48c230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x48c234` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x48c238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x48c238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 122 | `0x48c238` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48c23c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x48c240` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x48c240` | **CBRANCH** | `` | `(ram, 0x48c214, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x48c24c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 127 | `0x48c24c` | **CBRANCH** | `` | `(ram, 0x48c270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x48c254` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x4008, 4)` | Integer subtraction |
| 129 | `0x48c258` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x48c258` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x48c258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x48c264` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 133 | `0x48c264` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48c268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Integer addition |
| 135 | `0x48c26c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x48c26c` | **CBRANCH** | `` | `(ram, 0x48c258, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x48c270` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 138 | `0x48c270` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 139 | `0x48c270` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 140 | `0x48c270` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 141 | `0x48c270` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 142 | `0x48c270` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 143 | `0x48c270` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 144 | `0x48c284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 145 | `0x48c284` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 146 | `0x48c284` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 147 | `0x48c284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 148 | `0x48c284` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 149 | `0x48c284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 150 | `0x48c284` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 151 | `0x48c284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 152 | `0x48c284` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 153 | `0x48c284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 154 | `0x48c284` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 155 | `0x48c284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 156 | `0x48c288` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 157 | `0x48c288` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 158 | `0x48c28c` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 159 | `0x48c28c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 160 | `0x48c290` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 161 | `0x48c294` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x48c294` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x48c294` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x48c294` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000009b, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x48c294` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x48c298` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 167 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x48c298` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 169 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x48c298` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 171 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x48c298` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 173 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x48c298` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 175 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x48c298` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 177 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x48c298` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 179 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x48c298` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 181 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x48c298` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 183 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x48c298` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 185 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x48c298` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 187 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x48c298` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 189 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x48c298` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 191 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x48c298` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 193 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x48c298` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 195 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x48c298` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 197 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x48c298` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 199 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x48c298` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 201 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x48c298` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 203 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x48c298` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 205 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x48c298` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 207 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x48c298` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 209 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x48c298` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 211 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x48c298` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 213 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x48c298` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 215 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x48c298` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 217 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x48c298` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 219 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x48c298` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 221 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x48c298` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 223 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x48c298` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 225 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x48c298` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 227 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x48c298` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 229 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x48c298` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 231 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x48c298` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 233 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x48c298` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 235 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x48c298` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 237 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x48c298` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 239 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x48c298` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 241 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x48c298` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 243 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x48c298` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 245 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x48c298` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 247 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x48c298` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 249 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x48c298` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 251 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x48c298` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 253 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x48c298` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 255 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x48c298` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 257 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x48c298` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 259 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x48c298` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 261 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x48c298` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 263 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x48c298` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 265 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x48c298` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 267 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x48c298` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 269 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x48c298` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 271 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x48c298` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 273 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x48c298` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 275 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x48c298` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 277 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x48c298` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 279 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x48c298` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 281 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x48c298` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 283 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x48c298` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 285 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x48c298` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 287 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x48c298` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 289 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x48c298` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 291 | `0x48c298` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x48c298` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 293 | `0x48c29c` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 294 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x48c29c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 296 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x48c29c` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 298 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x48c29c` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 300 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x48c29c` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 302 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x48c29c` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 304 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x48c29c` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 306 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x48c29c` | **LOAD** | `(register, 0x50e1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 308 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x48c29c` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 310 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x48c29c` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 312 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x48c29c` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 314 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x48c29c` | **LOAD** | `(register, 0x50e2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 316 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x48c29c` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 318 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x48c29c` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 320 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x48c29c` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 322 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x48c29c` | **LOAD** | `(register, 0x50e3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 324 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x48c29c` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 326 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x48c29c` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 328 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x48c29c` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 330 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x48c29c` | **LOAD** | `(register, 0x50e4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 332 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x48c29c` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 334 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x48c29c` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 336 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x48c29c` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 338 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x48c29c` | **LOAD** | `(register, 0x50e5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 340 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x48c29c` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 342 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x48c29c` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 344 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x48c29c` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 346 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x48c29c` | **LOAD** | `(register, 0x50e6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 348 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x48c29c` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 350 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x48c29c` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 352 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x48c29c` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 354 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x48c29c` | **LOAD** | `(register, 0x50e7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 356 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x48c29c` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 358 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x48c29c` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 360 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x48c29c` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 362 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x48c29c` | **LOAD** | `(register, 0x50e8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 364 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x48c29c` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 366 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x48c29c` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 368 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x48c29c` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 370 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x48c29c` | **LOAD** | `(register, 0x50e9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 372 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x48c29c` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 374 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x48c29c` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 376 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x48c29c` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 378 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x48c29c` | **LOAD** | `(register, 0x50ea, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 380 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x48c29c` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 382 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x48c29c` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 384 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x48c29c` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 386 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x48c29c` | **LOAD** | `(register, 0x50eb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 388 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x48c29c` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 390 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x48c29c` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 392 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x48c29c` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 394 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x48c29c` | **LOAD** | `(register, 0x50ec, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 396 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x48c29c` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 398 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x48c29c` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 400 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x48c29c` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 402 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x48c29c` | **LOAD** | `(register, 0x50ed, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 404 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x48c29c` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 406 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x48c29c` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 408 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x48c29c` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 410 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x48c29c` | **LOAD** | `(register, 0x50ee, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 412 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x48c29c` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 414 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x48c29c` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 416 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x48c29c` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 418 | `0x48c29c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x48c29c` | **LOAD** | `(register, 0x50ef, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 420 | `0x48c2a0` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x48c2a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x48c2a8` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 423 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5080, 1)` | Store value to memory address |
| 424 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 426 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 428 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e0, 1)` | Store value to memory address |
| 430 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 432 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 434 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1)` | Store value to memory address |
| 436 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e1, 1)` | Store value to memory address |
| 438 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 440 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 442 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1)` | Store value to memory address |
| 444 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e2, 1)` | Store value to memory address |
| 446 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 448 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 450 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1)` | Store value to memory address |
| 452 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e3, 1)` | Store value to memory address |
| 454 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 456 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 458 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 460 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e4, 1)` | Store value to memory address |
| 462 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 464 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 466 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c5, 1)` | Store value to memory address |
| 468 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e5, 1)` | Store value to memory address |
| 470 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 472 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 474 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 1)` | Store value to memory address |
| 476 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e6, 1)` | Store value to memory address |
| 478 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 480 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 482 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c7, 1)` | Store value to memory address |
| 484 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e7, 1)` | Store value to memory address |
| 486 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 488 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 490 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 492 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e8, 1)` | Store value to memory address |
| 494 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 496 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a9, 1)` | Store value to memory address |
| 498 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c9, 1)` | Store value to memory address |
| 500 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e9, 1)` | Store value to memory address |
| 502 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 504 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50aa, 1)` | Store value to memory address |
| 506 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ca, 1)` | Store value to memory address |
| 508 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ea, 1)` | Store value to memory address |
| 510 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 512 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ab, 1)` | Store value to memory address |
| 514 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cb, 1)` | Store value to memory address |
| 516 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50eb, 1)` | Store value to memory address |
| 518 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 520 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 522 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 524 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ec, 1)` | Store value to memory address |
| 526 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 528 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ad, 1)` | Store value to memory address |
| 530 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cd, 1)` | Store value to memory address |
| 532 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ed, 1)` | Store value to memory address |
| 534 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 536 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ae, 1)` | Store value to memory address |
| 538 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ce, 1)` | Store value to memory address |
| 540 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ee, 1)` | Store value to memory address |
| 542 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 544 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50af, 1)` | Store value to memory address |
| 546 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cf, 1)` | Store value to memory address |
| 548 | `0x48c2ac` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x48c2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ef, 1)` | Store value to memory address |
| 550 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x48c2ac` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5000, 1)` | Store value to memory address |
| 615 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 617 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 619 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 621 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 623 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 625 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 627 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 629 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 631 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 633 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 635 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 637 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 639 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 641 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 643 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 645 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 647 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 649 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 651 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 653 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 655 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 657 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 659 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 661 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 663 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 665 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 667 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 669 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 671 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 673 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 675 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 677 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 679 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 681 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 683 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 685 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 687 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 689 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 691 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 693 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 695 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 697 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 699 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 701 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 703 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 705 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 707 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 709 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 711 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 713 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 715 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 717 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 719 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 721 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 723 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 725 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 727 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 729 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 731 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 733 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 735 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 737 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 739 | `0x48c2b0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x48c2b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 741 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x48c2b0` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x48c2b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x48c2b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 807 | `0x48c2b8` | **CBRANCH** | `` | `(ram, 0x48c294, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 808 | `0x48c2bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 809 | `0x48c2bc` | **CBRANCH** | `` | `(ram, 0x48c1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar96 | (register, 0x50a4, 1) | ? | — | 457 | 595 | 138 |
| uVar95 | (register, 0x50a3, 1) | ? | — | 449 | 587 | 138 |
| uVar98 | (register, 0x50a6, 1) | ? | — | 473 | 611 | 138 |
| uVar97 | (register, 0x50a5, 1) | ? | — | 465 | 603 | 138 |
| uVar100 | (register, 0x50a8, 1) | ? | — | 489 | 627 | 138 |
| uVar99 | (register, 0x50a7, 1) | ? | — | 481 | 619 | 138 |
| uVar102 | (register, 0x50aa, 1) | ? | — | 505 | 643 | 138 |
| uVar101 | (register, 0x50a9, 1) | ? | — | 497 | 635 | 138 |
| uVar104 | (register, 0x50ac, 1) | ? | — | 521 | 659 | 138 |
| uVar103 | (register, 0x50ab, 1) | ? | — | 513 | 651 | 138 |
| uVar106 | (register, 0x50ae, 1) | ? | — | 537 | 675 | 138 |
| uVar105 | (register, 0x50ad, 1) | ? | — | 529 | 667 | 138 |
| uVar108 | (register, 0x50c0, 1) | ? | — | 427 | 565 | 138 |
| uVar107 | (register, 0x50af, 1) | ? | — | 545 | 683 | 138 |
| uVar110 | (register, 0x50c2, 1) | ? | — | 443 | 581 | 138 |
| uVar109 | (register, 0x50c1, 1) | ? | — | 435 | 573 | 138 |
| uVar80 | (register, 0x5084, 1) | ? | — | 455 | 593 | 138 |
| uVar79 | (register, 0x5083, 1) | ? | — | 447 | 585 | 138 |
| uVar82 | (register, 0x5086, 1) | ? | — | 471 | 609 | 138 |
| uVar81 | (register, 0x5085, 1) | ? | — | 463 | 601 | 138 |
| uVar84 | (register, 0x5088, 1) | ? | — | 487 | 625 | 138 |
| uVar83 | (register, 0x5087, 1) | ? | — | 479 | 617 | 138 |
| uVar86 | (register, 0x508a, 1) | ? | — | 503 | 641 | 138 |
| uVar85 | (register, 0x5089, 1) | ? | — | 495 | 633 | 138 |
| uVar88 | (register, 0x508c, 1) | ? | — | 519 | 657 | 138 |
| uVar87 | (register, 0x508b, 1) | ? | — | 511 | 649 | 138 |
| uVar90 | (register, 0x508e, 1) | ? | — | 535 | 673 | 138 |
| uVar89 | (register, 0x508d, 1) | ? | — | 527 | 665 | 138 |
| uVar92 | (register, 0x50a0, 1) | ? | — | 425 | 563 | 138 |
| uVar91 | (register, 0x508f, 1) | ? | — | 543 | 681 | 138 |
| uVar94 | (register, 0x50a2, 1) | ? | — | 441 | 579 | 138 |
| uVar93 | (register, 0x50a1, 1) | ? | — | 433 | 571 | 138 |
| uVar64 | (register, 0x5063, 1) | ? | — | 324 | 720 | 396 |
| uVar63 | (register, 0x5062, 1) | ? | — | 316 | 712 | 396 |
| uVar66 | (register, 0x5065, 1) | ? | — | 340 | 736 | 396 |
| uVar65 | (register, 0x5064, 1) | ? | — | 332 | 728 | 396 |
| uVar68 | (register, 0x5067, 1) | ? | — | 356 | 752 | 396 |
| uVar67 | (register, 0x5066, 1) | ? | — | 348 | 744 | 396 |
| uVar70 | (register, 0x5069, 1) | ? | — | 372 | 768 | 396 |
| uVar69 | (register, 0x5068, 1) | ? | — | 364 | 760 | 396 |
| uVar72 | (register, 0x506b, 1) | ? | — | 388 | 784 | 396 |
| uVar71 | (register, 0x506a, 1) | ? | — | 380 | 776 | 396 |
| uVar74 | (register, 0x506d, 1) | ? | — | 404 | 800 | 396 |
| uVar73 | (register, 0x506c, 1) | ? | — | 396 | 792 | 396 |
| uVar76 | (register, 0x506f, 1) | ? | — | 420 | 816 | 396 |
| uVar75 | (register, 0x506e, 1) | ? | — | 412 | 808 | 396 |
| uVar78 | (register, 0x5082, 1) | ? | — | 439 | 577 | 138 |
| uVar77 | (register, 0x5081, 1) | ? | — | 431 | 569 | 138 |
| uVar48 | (register, 0x5043, 1) | ? | — | 322 | 718 | 396 |
| uVar47 | (register, 0x5042, 1) | ? | — | 314 | 710 | 396 |
| uVar50 | (register, 0x5045, 1) | ? | — | 338 | 734 | 396 |
| uVar49 | (register, 0x5044, 1) | ? | — | 330 | 726 | 396 |
| uVar52 | (register, 0x5047, 1) | ? | — | 354 | 750 | 396 |
| uVar51 | (register, 0x5046, 1) | ? | — | 346 | 742 | 396 |
| uVar54 | (register, 0x5049, 1) | ? | — | 370 | 766 | 396 |
| uVar53 | (register, 0x5048, 1) | ? | — | 362 | 758 | 396 |
| uVar56 | (register, 0x504b, 1) | ? | — | 386 | 782 | 396 |
| uVar55 | (register, 0x504a, 1) | ? | — | 378 | 774 | 396 |
| uVar58 | (register, 0x504d, 1) | ? | — | 402 | 798 | 396 |
| uVar57 | (register, 0x504c, 1) | ? | — | 394 | 790 | 396 |
| uVar60 | (register, 0x504f, 1) | ? | — | 418 | 814 | 396 |
| uVar59 | (register, 0x504e, 1) | ? | — | 410 | 806 | 396 |
| uVar62 | (register, 0x5061, 1) | ? | — | 308 | 704 | 396 |
| uVar61 | (register, 0x5060, 1) | ? | — | 300 | 696 | 396 |
| uVar32 | (register, 0x5023, 1) | ? | — | 320 | 716 | 396 |
| uVar31 | (register, 0x5022, 1) | ? | — | 312 | 708 | 396 |
| uVar34 | (register, 0x5025, 1) | ? | — | 336 | 732 | 396 |
| uVar33 | (register, 0x5024, 1) | ? | — | 328 | 724 | 396 |
| uVar36 | (register, 0x5027, 1) | ? | — | 352 | 748 | 396 |
| uVar35 | (register, 0x5026, 1) | ? | — | 344 | 740 | 396 |
| uVar38 | (register, 0x5029, 1) | ? | — | 368 | 764 | 396 |
| uVar37 | (register, 0x5028, 1) | ? | — | 360 | 756 | 396 |
| uVar40 | (register, 0x502b, 1) | ? | — | 384 | 780 | 396 |
| uVar39 | (register, 0x502a, 1) | ? | — | 376 | 772 | 396 |
| uVar42 | (register, 0x502d, 1) | ? | — | 400 | 796 | 396 |
| uVar41 | (register, 0x502c, 1) | ? | — | 392 | 788 | 396 |
| uVar44 | (register, 0x502f, 1) | ? | — | 416 | 812 | 396 |
| uVar43 | (register, 0x502e, 1) | ? | — | 408 | 804 | 396 |
| uVar46 | (register, 0x5041, 1) | ? | — | 306 | 702 | 396 |
| uVar45 | (register, 0x5040, 1) | ? | — | 298 | 694 | 396 |
| uVar16 | (register, 0x5003, 1) | ? | — | 318 | 714 | 396 |
| uVar15 | (register, 0x5002, 1) | ? | — | 310 | 706 | 396 |
| uVar18 | (register, 0x5005, 1) | ? | — | 334 | 730 | 396 |
| uVar17 | (register, 0x5004, 1) | ? | — | 326 | 722 | 396 |
| uVar20 | (register, 0x5007, 1) | ? | — | 350 | 746 | 396 |
| uVar19 | (register, 0x5006, 1) | ? | — | 342 | 738 | 396 |
| uVar22 | (register, 0x5009, 1) | ? | — | 366 | 762 | 396 |
| uVar21 | (register, 0x5008, 1) | ? | — | 358 | 754 | 396 |
| uVar24 | (register, 0x500b, 1) | ? | — | 382 | 778 | 396 |
| uVar23 | (register, 0x500a, 1) | ? | — | 374 | 770 | 396 |
| uVar26 | (register, 0x500d, 1) | ? | — | 398 | 794 | 396 |
| uVar25 | (register, 0x500c, 1) | ? | — | 390 | 786 | 396 |
| uVar28 | (register, 0x500f, 1) | ? | — | 414 | 810 | 396 |
| uVar27 | (register, 0x500e, 1) | ? | — | 406 | 802 | 396 |
| uVar30 | (register, 0x5021, 1) | ? | — | 304 | 700 | 396 |
| uVar29 | (register, 0x5020, 1) | ? | — | 296 | 692 | 396 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 102 | 2658 | 2556 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 73 | 2645 | 2572 |
| uVar4 | (register, 0x4040, 8) | ? | — | 98 | 280 | 182 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 71 | 73 | 2 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 79 | 84 | 5 |
| uVar6 | (register, 0x4048, 8) | ? | — | 103 | 181 | 78 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 1171 | 2661 | 1490 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 555 | 1171 | 616 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 1116 | 2663 | 1547 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 246 | 1116 | 870 |
| puVar5 | (register, 0x4040, 8) | ? | — | 216 | 1116 | 900 |
| puVar5 | (register, 0x4068, 8) | ? | — | 292 | 1171 | 879 |
| uVar8 | (register, 0x4050, 8) | ? | — | 137 | 287 | 150 |
| lVar7 | (unique, 0x1000009b, 8) | ? | — | 1192 | 2639 | 1447 |
| lVar7 | (register, 0x4048, 8) | ? | — | 214 | 1131 | 917 |
| lVar7 | (register, 0x4048, 8) | ? | — | 181 | 1131 | 950 |
| lVar7 | (register, 0x4048, 8) | ? | — | 214 | 1131 | 917 |
| lVar7 | (register, 0x4078, 8) | ? | — | 559 | 1192 | 633 |
| lVar7 | (register, 0x4078, 8) | ? | — | 559 | 1192 | 633 |
| puVar10 | (unique, 0xbc00, 8) | ? | — | 230 | 231 | 1 |
| puVar10 | (register, 0x4080, 8) | ? | — | 292 | 423 | 131 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1182 | 2662 | 1480 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 821 | 1182 | 361 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1139 | 2664 | 1525 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 236 | 1139 | 903 |
| puVar9 | (register, 0x4050, 8) | ? | — | 211 | 1139 | 928 |
| puVar9 | (register, 0x4070, 8) | ? | — | 551 | 1182 | 631 |
| lVar12 | (register, 0x4058, 8) | ? | — | 181 | 1153 | 972 |
| lVar12 | (register, 0x4058, 8) | ? | — | 142 | 2639 | 2497 |
| lVar12 | (register, 0x4058, 8) | ? | — | 180 | 1153 | 973 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 42 | 61 | 19 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 859 | 2396 | 1537 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 843 | 2396 | 1553 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 859 | 2396 | 1537 |
| uVar14 | (register, 0x5001, 1) | ? | — | 302 | 698 | 396 |
| uVar13 | (register, 0x5000, 1) | ? | — | 294 | 690 | 396 |
| pStream | (register, 0x4000, 8) | ? | — | 46 | 2631 | 2585 |
| pData | (register, 0x4010, 8) | ? | — | 2640 | 2659 | 19 |
| len | (register, 0x4008, 4) | ? | — | 840 | 843 | 3 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2408 | 2408 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 50 | 2408 | 2358 |
| uVar128 | (register, 0x50e4, 1) | ? | — | 461 | 599 | 138 |
| uVar127 | (register, 0x50e3, 1) | ? | — | 453 | 591 | 138 |
| uVar130 | (register, 0x50e6, 1) | ? | — | 477 | 615 | 138 |
| uVar129 | (register, 0x50e5, 1) | ? | — | 469 | 607 | 138 |
| uVar132 | (register, 0x50e8, 1) | ? | — | 493 | 631 | 138 |
| uVar131 | (register, 0x50e7, 1) | ? | — | 485 | 623 | 138 |
| uVar134 | (register, 0x50ea, 1) | ? | — | 509 | 647 | 138 |
| uVar133 | (register, 0x50e9, 1) | ? | — | 501 | 639 | 138 |
| uVar136 | (register, 0x50ec, 1) | ? | — | 525 | 663 | 138 |
| uVar135 | (register, 0x50eb, 1) | ? | — | 517 | 655 | 138 |
| uVar138 | (register, 0x50ee, 1) | ? | — | 541 | 679 | 138 |
| uVar137 | (register, 0x50ed, 1) | ? | — | 533 | 671 | 138 |
| uVar139 | (register, 0x50ef, 1) | ? | — | 549 | 687 | 138 |
| uVar112 | (register, 0x50c4, 1) | ? | — | 459 | 597 | 138 |
| uVar111 | (register, 0x50c3, 1) | ? | — | 451 | 589 | 138 |
| uVar114 | (register, 0x50c6, 1) | ? | — | 475 | 613 | 138 |
| uVar113 | (register, 0x50c5, 1) | ? | — | 467 | 605 | 138 |
| uVar116 | (register, 0x50c8, 1) | ? | — | 491 | 629 | 138 |
| uVar115 | (register, 0x50c7, 1) | ? | — | 483 | 621 | 138 |
| uVar118 | (register, 0x50ca, 1) | ? | — | 507 | 645 | 138 |
| uVar117 | (register, 0x50c9, 1) | ? | — | 499 | 637 | 138 |
| uVar120 | (register, 0x50cc, 1) | ? | — | 523 | 661 | 138 |
| uVar119 | (register, 0x50cb, 1) | ? | — | 515 | 653 | 138 |
| uVar122 | (register, 0x50ce, 1) | ? | — | 539 | 677 | 138 |
| uVar121 | (register, 0x50cd, 1) | ? | — | 531 | 669 | 138 |
| uVar124 | (register, 0x50e0, 1) | ? | — | 429 | 567 | 138 |
| uVar123 | (register, 0x50cf, 1) | ? | — | 547 | 685 | 138 |
| uVar126 | (register, 0x50e2, 1) | ? | — | 445 | 583 | 138 |
| uVar125 | (register, 0x50e1, 1) | ? | — | 437 | 575 | 138 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| pData | void * | 1 |
| len | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar3 | void * | (register, 0x4000, 8) |
| pvVar3 | void * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar5 | (register, 0x4040, 8) | 0x48c214 | PTRADD@0x48c21c, PTRADD@0x48c224, STORE@0x48c22c, PTRADD@0x48c238, PTRADD@0x48c23c |
| puVar5 | (register, 0x4068, 8) | 0x48c294 | PTRADD@0x48c294, LOAD@0x48c298, PTRADD@0x48c298, PTRADD@0x48c298, PTRADD@0x48c298, PTRA... |
| lVar7 | (register, 0x4048, 8) | 0x48c214 | INT_ADD@0x48c218 |
| lVar7 | (register, 0x4078, 8) | 0x48c294 | INT_ADD@0x48c2a8 |
| puVar9 | (register, 0x4050, 8) | 0x48c214 | PTRADD@0x48c214, PTRADD@0x48c220, LOAD@0x48c228, PTRADD@0x48c230, PTRADD@0x48c234 |
| puVar9 | (register, 0x4070, 8) | 0x48c294 | PTRADD@0x48c2a0, PTRADD@0x48c2ac, PTRADD@0x48c2ac, PTRADD@0x48c2ac, PTRADD@0x48c2ac, PT... |
| lVar12 | (register, 0x4058, 8) | 0x48c1fc | INT_SUB@0x48c1fc, INT_MULT@0x48c200 |
| iVar11 | (register, 0x40a0, 4) | 0x48c258 | INT_ADD@0x48c268 |

### SSA Def-Use Graph

Nodes: 168 | Edges: 631

## Decompiler AST

Nodes: 1643 | Edges: 1642

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c11c | — |
| block_1 | BlockNode | B1 | 0x48c248 | — |
| block_2 | BlockNode | B2 | 0x48c250 | — |
| block_3 | BlockNode | B3 | 0x48c258 | — |
| block_4 | BlockNode | B4 | 0x48c270 | — |
| block_5 | BlockNode | B5 | 0x48c270 | — |
| block_6 | BlockNode | B6 | 0x48c15c | — |
| block_7 | BlockNode | B7 | 0x48c270 | — |
| block_8 | BlockNode | B8 | 0x48c1b0 | — |
| block_9 | BlockNode | B9 | 0x48c270 | — |
| block_10 | BlockNode | B10 | 0x48c1bc | — |
| block_11 | BlockNode | B11 | 0x48c1d0 | — |
| block_12 | BlockNode | B12 | 0x48c1dc | — |
| block_13 | BlockNode | B13 | 0x48c1ec | — |
| block_14 | BlockNode | B14 | 0x48c1f8 | — |
| block_15 | BlockNode | B15 | 0x48c288 | — |
| block_16 | BlockNode | B16 | 0x48c294 | — |
| block_17 | BlockNode | B17 | 0x48c2bc | — |
| block_18 | BlockNode | B18 | 0x48c270 | — |
| block_19 | BlockNode | B19 | 0x48c1fc | — |
| block_20 | BlockNode | B20 | 0x48c214 | — |
| block_21 | BlockNode | B21 | 0x48c270 | — |
| stmt_0 | StmtNode | assignment | 0x48c140 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c144 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_4 | StmtNode | call | 0x48c150 | 2 |
| expr_5 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_6 | StmtNode | assignment | 0x48c150 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c150 | 4 |
| expr_9 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c158 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x48c158 | 6 |
| expr_13 | ExprNode | None (ram, 0x48c248, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c15c | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x48c15c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c15c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c15c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c160 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x48c160 | 12 |
| expr_25 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c160 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c160 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c160 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c164 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (register, 0x40b8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c164 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48c164 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c168 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c16c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48c170 | 21 |
| expr_43 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x48c170 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48c170 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c170 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48c170 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8) | — | — |
| stmt_52 | StmtNode | call | 0x48c174 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48c174 | 27 |
| expr_55 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | store | 0x48c178 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48c178 | 29 |
| expr_59 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48c17c | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x48c17c | 31 |
| expr_63 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48c17c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48c17c | 33 |
| expr_67 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48c17c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48c180 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | call | 0x48c184 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48c184 | 37 |
| expr_75 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | store | 0x48c18c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48c18c | 39 |
| expr_79 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48c18c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x48c190 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48c190 | 42 |
| expr_85 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48c190 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48c190 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48c194 | 45 |
| expr_91 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x48c194 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48c194 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4010, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48c194 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8) | — | — |
| stmt_98 | StmtNode | load | 0x48c198 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010b, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48c198 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48c1a0 | 51 |
| expr_103 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | call | 0x48c1a4 | 52 |
| expr_105 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_106 | StmtNode | assignment | 0x48c1a4 | 53 |
| expr_107 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48c1a8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x40, 8) | — | — |
| stmt_110 | StmtNode | load | 0x48c1a8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48c1a8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000113, 8) (register, 0x4010, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48c1a8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48c1ac | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x48c1ac | 59 |
| expr_119 | ExprNode | None (ram, 0x48c270, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48c1b0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | load | 0x48c1b0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48c1b0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48c1b0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48c1b0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48c1b8 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000133, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x48c1b8 | 66 |
| expr_133 | ExprNode | None (ram, 0x48c270, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x48c1b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000133, 4) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48c1bc | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48c1c0 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0x1f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48c1c8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (unique, 0x10000086, 8) | — | — |
| stmt_142 | StmtNode | load | 0x48c1c8 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48c1c8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000086, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48c1c8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000137, 8) (register, 0x4010, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48c1c8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x48c1cc | 75 |
| expr_151 | ExprNode | None (ram, 0x48c1f8, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x48c1d0 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48c1d0 | 77 |
| expr_155 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48c1d4 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48c1d8 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x48c1d8 | 80 |
| expr_161 | ExprNode | None (ram, 0x48c1fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x48c1dc | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48c1e0 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4068, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48c1e4 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x48c1e8 | 84 |
| expr_169 | ExprNode | None (ram, 0x48c288, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x48c1ec | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4068, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48c1f0 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x48c1f4 | 87 |
| expr_175 | ExprNode | None (ram, 0x48c288, 1), (register, 0x105, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x48c1f8 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48c1fc | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x48c1fc | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x48c1fc | 91 |
| expr_183 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48c200 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x48c204 | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48c208 | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48c20c | 95 |
| expr_191 | ExprNode | (unique, 0x10000157, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48c20c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x48c210 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48c210 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x48c214 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_200 | StmtNode | load | 0x48c214 | 100 |
| expr_201 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48c214 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48c214 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x48c214 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48c214 | 104 |
| expr_209 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48c218 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48c21c | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_214 | StmtNode | store | 0x48c21c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x48c21c | 108 |
| expr_217 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0xd9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48c220 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x48c220 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48c224 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | store | 0x48c224 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x48c224 | 113 |
| expr_227 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0xdf, 4) | — | — |
| stmt_228 | StmtNode | load | 0x48c228 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_230 | StmtNode | store | 0x48c22c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x48c22c | 116 |
| expr_233 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0xe5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48c230 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x48c230 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48c234 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48c238 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | store | 0x48c238 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x48c238 | 122 |
| expr_245 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0xf2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48c23c | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48c240 | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x48c240 | 125 |
| expr_251 | ExprNode | None (ram, 0x48c214, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x48c24c | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x48c24c | 127 |
| expr_255 | ExprNode | None (ram, 0x48c270, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x48c254 | 128 |
| expr_257 | ExprNode | (unique, 0x79a00, 4) (const, 0x4, 4), (register, 0x4008, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48c258 | 129 |
| expr_259 | ExprNode | (register, 0x40a0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48c258 | 130 |
| expr_261 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48c258 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_264 | StmtNode | call | 0x48c264 | 132 |
| expr_265 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_266 | StmtNode | assignment | 0x48c264 | 133 |
| expr_267 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x357, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48c268 | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48c26c | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x48c26c | 136 |
| expr_273 | ExprNode | None (ram, 0x48c258, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x48c270 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48c270 | 138 |
| expr_277 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48c270 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48c270 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48c270 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48c270 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48c270 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | return | 0x48c284 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x48c284 | 145 |
| expr_291 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48c284 | 146 |
| expr_293 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_294 | StmtNode | return | 0x48c284 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48c284 | 148 |
| expr_297 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_298 | StmtNode | return | 0x48c284 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x48c284 | 150 |
| expr_301 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_302 | StmtNode | return | 0x48c284 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x48c284 | 152 |
| expr_305 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_306 | StmtNode | return | 0x48c284 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x48c284 | 154 |
| expr_309 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_310 | StmtNode | return | 0x48c284 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x48c288 | 156 |
| expr_313 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x48c288 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000147, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x48c28c | 158 |
| expr_317 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x48c28c | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x48c290 | 160 |
| expr_321 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4058, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x48c294 | 161 |
| expr_323 | ExprNode | (register, 0x4080, 8) (register, 0x4068, 8), (const, 0xffffffffffffffc0, 8), ... | — | — |
| stmt_324 | StmtNode | assignment | 0x48c294 | 162 |
| expr_325 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x48c294 | 163 |
| expr_327 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x48c294 | 164 |
| expr_329 | ExprNode | (register, 0x4078, 8) (unique, 0x1000009b, 8), (register, 0x4078, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48c294 | 165 |
| expr_331 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_332 | StmtNode | load | 0x48c298 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x48c298 | 167 |
| expr_335 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | load | 0x48c298 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x48c298 | 169 |
| expr_339 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | load | 0x48c298 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48c298 | 171 |
| expr_343 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | load | 0x48c298 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48c298 | 173 |
| expr_347 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | load | 0x48c298 | 174 |
| expr_349 | ExprNode | (register, 0x5001, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x48c298 | 175 |
| expr_351 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x48c298 | 176 |
| expr_353 | ExprNode | (register, 0x5021, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x48c298 | 177 |
| expr_355 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | load | 0x48c298 | 178 |
| expr_357 | ExprNode | (register, 0x5041, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x48c298 | 179 |
| expr_359 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | load | 0x48c298 | 180 |
| expr_361 | ExprNode | (register, 0x5061, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x48c298 | 181 |
| expr_363 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | load | 0x48c298 | 182 |
| expr_365 | ExprNode | (register, 0x5002, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x48c298 | 183 |
| expr_367 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | load | 0x48c298 | 184 |
| expr_369 | ExprNode | (register, 0x5022, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x48c298 | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x48c298 | 186 |
| expr_373 | ExprNode | (register, 0x5042, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48c298 | 187 |
| expr_375 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | load | 0x48c298 | 188 |
| expr_377 | ExprNode | (register, 0x5062, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x48c298 | 189 |
| expr_379 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | load | 0x48c298 | 190 |
| expr_381 | ExprNode | (register, 0x5003, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x48c298 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x48c298 | 192 |
| expr_385 | ExprNode | (register, 0x5023, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x48c298 | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x48c298 | 194 |
| expr_389 | ExprNode | (register, 0x5043, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48c298 | 195 |
| expr_391 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x48c298 | 196 |
| expr_393 | ExprNode | (register, 0x5063, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x48c298 | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | load | 0x48c298 | 198 |
| expr_397 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x48c298 | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | load | 0x48c298 | 200 |
| expr_401 | ExprNode | (register, 0x5024, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x48c298 | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | load | 0x48c298 | 202 |
| expr_405 | ExprNode | (register, 0x5044, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x48c298 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | load | 0x48c298 | 204 |
| expr_409 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x48c298 | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | load | 0x48c298 | 206 |
| expr_413 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x48c298 | 207 |
| expr_415 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | load | 0x48c298 | 208 |
| expr_417 | ExprNode | (register, 0x5025, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x48c298 | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | load | 0x48c298 | 210 |
| expr_421 | ExprNode | (register, 0x5045, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x48c298 | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | load | 0x48c298 | 212 |
| expr_425 | ExprNode | (register, 0x5065, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x48c298 | 213 |
| expr_427 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | load | 0x48c298 | 214 |
| expr_429 | ExprNode | (register, 0x5006, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x48c298 | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | load | 0x48c298 | 216 |
| expr_433 | ExprNode | (register, 0x5026, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x48c298 | 217 |
| expr_435 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | load | 0x48c298 | 218 |
| expr_437 | ExprNode | (register, 0x5046, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x48c298 | 219 |
| expr_439 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | load | 0x48c298 | 220 |
| expr_441 | ExprNode | (register, 0x5066, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x48c298 | 221 |
| expr_443 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | load | 0x48c298 | 222 |
| expr_445 | ExprNode | (register, 0x5007, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x48c298 | 223 |
| expr_447 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | load | 0x48c298 | 224 |
| expr_449 | ExprNode | (register, 0x5027, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x48c298 | 225 |
| expr_451 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | load | 0x48c298 | 226 |
| expr_453 | ExprNode | (register, 0x5047, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x48c298 | 227 |
| expr_455 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | load | 0x48c298 | 228 |
| expr_457 | ExprNode | (register, 0x5067, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x48c298 | 229 |
| expr_459 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | load | 0x48c298 | 230 |
| expr_461 | ExprNode | (register, 0x5008, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x48c298 | 231 |
| expr_463 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | load | 0x48c298 | 232 |
| expr_465 | ExprNode | (register, 0x5028, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x48c298 | 233 |
| expr_467 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | load | 0x48c298 | 234 |
| expr_469 | ExprNode | (register, 0x5048, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x48c298 | 235 |
| expr_471 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_472 | StmtNode | load | 0x48c298 | 236 |
| expr_473 | ExprNode | (register, 0x5068, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x48c298 | 237 |
| expr_475 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_476 | StmtNode | load | 0x48c298 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 1 | 0x48c144 | (register, 0x40b8, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x40b8, 8) | (ram, 0x95ebb8, 4) | inferred |
| 2 | 0x48c150 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 3 | 0x48c150 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x48c150 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x2e, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x48c158 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 6 | 0x48c158 | if ((unique, 0x31500, 1)) goto (ram, 0x48c248, 1) |  | (ram, 0x48c248, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x48c15c | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0x10, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x10, 8) | exact |
| 8 | 0x48c15c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x48c15c | (unique, 0x100000a3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a3, 8) | (register, 0x4010, 8) | inferred |
| 10 | 0x48c15c | (unique, 0xc000, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8) | inferred |
| 11 | 0x48c160 | (unique, 0x100000bb, 8) = (unique, 0x100000b3, 8) + (const, 0x1c, 8) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x1c, 8) | exact |
| 12 | 0x48c160 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x48c160 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x48c160 | (unique, 0x100000b3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000b3, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x48c160 | (unique, 0xc000, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8) | inferred |
| 16 | 0x48c164 | (unique, 0x100000cb, 8) = (unique, 0x100000c3, 8) + (register, 0x40b8, 8) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (register, 0x40b8, 8) | exact |
| 17 | 0x48c164 | (unique, 0x100000c3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000c3, 8) | (register, 0x4010, 8) | inferred |
| 18 | 0x48c164 | (unique, 0x24100, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cb, 8) | inferred |
| 19 | 0x48c168 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200, 4) | inferred |
| 20 | 0x48c16c | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 21 | 0x48c170 | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (const, 0x10, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x10, 8) | exact |
| 22 | 0x48c170 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x48c170 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x45, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x45, 4) | inferred |
| 24 | 0x48c170 | (unique, 0x100000d3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000d3, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x48c170 | (unique, 0xc000, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8) | inferred |
| 26 | 0x48c174 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x48c174 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x47, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x47, 4) | inferred |
| 28 | 0x48c178 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 29 | 0x48c178 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x49, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x49, 4) | inferred |
| 30 | 0x48c17c | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (const, 0x1c, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x1c, 8) | exact |
| 31 | 0x48c17c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x48c17c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 33 | 0x48c17c | (unique, 0x100000e3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000e3, 8) | (register, 0x4010, 8) | inferred |
| 34 | 0x48c17c | (unique, 0xc000, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8) | inferred |
| 35 | 0x48c180 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 36 | 0x48c184 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x48c184 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x4f, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x48c18c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x48c18c | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x54, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x54, 4) | inferred |
| 40 | 0x48c18c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x48c190 | *((unique, 0x100000f3, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x3f800000, 4) | exact |
| 42 | 0x48c190 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x56, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x56, 4) | inferred |
| 43 | 0x48c190 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x48c190 | (unique, 0x100000f3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f3, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x48c194 | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (const, 0x1c, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x1c, 8) | exact |
| 46 | 0x48c194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x48c194 | (unique, 0x100000fb, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000fb, 8) | (register, 0x4010, 8) | inferred |
| 48 | 0x48c194 | (unique, 0xc000, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8) | inferred |
| 49 | 0x48c198 | (unique, 0x1000010b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010b, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 50 | 0x48c198 | (register, 0x4008, 8) = cast((unique, 0x1000010b, 8)) | (register, 0x4008, 8) | (unique, 0x1000010b, 8) | inferred |
| 51 | 0x48c1a0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 52 | 0x48c1a4 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 53 | 0x48c1a4 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x60, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x60, 4) | inferred |
| 54 | 0x48c1a8 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x40, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x40, 8) | exact |
| 55 | 0x48c1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x48c1a8 | (unique, 0x10000113, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000113, 8) | (register, 0x4010, 8) | inferred |
| 57 | 0x48c1a8 | (unique, 0xc200, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8) | inferred |
| 58 | 0x48c1ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x48c1ac | if ((unique, 0x31600, 1)) goto (ram, 0x48c270, 1) |  | (ram, 0x48c270, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x48c1b0 | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (const, 0x1c, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x1c, 8) | exact |
| 61 | 0x48c1b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x48c1b0 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x48c1b0 | (unique, 0x10000123, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8) | inferred |
| 64 | 0x48c1b0 | (unique, 0xc000, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8) | inferred |
| 65 | 0x48c1b8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000133, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000133, 4), (const, 0x1, 4) | inferred |
| 66 | 0x48c1b8 | if ((unique, 0x2400, 1)) goto (ram, 0x48c270, 1) |  | (ram, 0x48c270, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x48c1b8 | (unique, 0x10000133, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000133, 4) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x48c1bc | (register, 0x4050, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4050, 8) | (ram, 0x95ebb8, 4) | inferred |
| 69 | 0x48c1c0 | (register, 0x105, 1) = int_less((const, 0x1f, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x1f, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x48c1c8 | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (unique, 0x10000086, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (unique, 0x10000086, 8) | exact |
| 71 | 0x48c1c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x48c1c8 | (unique, 0x10000086, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000086, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 73 | 0x48c1c8 | (unique, 0x10000137, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000137, 8) | (register, 0x4010, 8) | inferred |
| 74 | 0x48c1c8 | (unique, 0xc200, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8) | inferred |
| 75 | 0x48c1cc | if ((register, 0x105, 1)) goto (ram, 0x48c1f8, 1) |  | (ram, 0x48c1f8, 1), (register, 0x105, 1) | inferred |
| 76 | 0x48c1d0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 77 | 0x48c1d0 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 78 | 0x48c1d4 | (register, 0x4058, 8) = (register, 0x4048, 8) - (register, 0x4060, 8) | (register, 0x4058, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 79 | 0x48c1d8 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 80 | 0x48c1d8 | if ((unique, 0x31600, 1)) goto (ram, 0x48c1fc, 1) |  | (ram, 0x48c1fc, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x48c1dc | (register, 0x4068, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 82 | 0x48c1e0 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4068, 8) | exact |
| 83 | 0x48c1e4 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 84 | 0x48c1e8 | if ((register, 0x105, 1)) goto (ram, 0x48c288, 1) |  | (ram, 0x48c288, 1), (register, 0x105, 1) | inferred |
| 85 | 0x48c1ec | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4068, 8) | exact |
| 86 | 0x48c1f0 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x48c1f4 | if ((register, 0x105, 1)) goto (ram, 0x48c288, 1) |  | (ram, 0x48c288, 1), (register, 0x105, 1) | inferred |
| 88 | 0x48c1f8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x48c1fc | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 90 | 0x48c1fc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 91 | 0x48c1fc | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 92 | 0x48c200 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 93 | 0x48c204 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 94 | 0x48c208 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 95 | 0x48c20c | (unique, 0x10000157, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x10000157, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 96 | 0x48c20c | (unique, 0x23700, 8) = cast((unique, 0x10000157, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8) | inferred |
| 97 | 0x48c210 | (unique, 0x1000015f, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x1000015f, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 98 | 0x48c210 | (unique, 0x23700, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015f, 8) | inferred |
| 99 | 0x48c214 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 100 | 0x48c214 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 101 | 0x48c214 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x48c214 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 103 | 0x48c214 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x48c214 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 105 | 0x48c218 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 106 | 0x48c21c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 107 | 0x48c21c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 108 | 0x48c21c | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0xd9, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0xd9, 4) | inferred |
| 109 | 0x48c220 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 110 | 0x48c220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x48c224 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 112 | 0x48c224 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 113 | 0x48c224 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0xdf, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0xdf, 4) | inferred |
| 114 | 0x48c228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 115 | 0x48c22c | *((register, 0x4040, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | exact |
| 116 | 0x48c22c | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0xe5, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0xe5, 4) | inferred |
| 117 | 0x48c230 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 118 | 0x48c230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x48c234 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 120 | 0x48c238 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 121 | 0x48c238 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 122 | 0x48c238 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0xf2, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0xf2, 4) | inferred |
| 123 | 0x48c23c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 124 | 0x48c240 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 125 | 0x48c240 | if ((unique, 0x31400, 1)) goto (ram, 0x48c214, 1) |  | (ram, 0x48c214, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x48c24c | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 127 | 0x48c24c | if ((unique, 0x2400, 1)) goto (ram, 0x48c270, 1) |  | (ram, 0x48c270, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x48c254 | (unique, 0x79a00, 4) = (const, 0x4, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (register, 0x4008, 4) | exact |
| 129 | 0x48c258 | (register, 0x40a0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 130 | 0x48c258 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 131 | 0x48c258 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 132 | 0x48c264 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 133 | 0x48c264 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x357, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x357, 4) | inferred |
| 134 | 0x48c268 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x4, 4) | exact |
| 135 | 0x48c26c | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x48c26c | if ((unique, 0x31300, 1)) goto (ram, 0x48c258, 1) |  | (ram, 0x48c258, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x48c270 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x48c270 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 139 | 0x48c270 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x48c270 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x48c270 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x48c270 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x48c270 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x48c284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x48c284 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 146 | 0x48c284 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 147 | 0x48c284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x48c284 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 149 | 0x48c284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x48c284 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 151 | 0x48c284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x48c284 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 153 | 0x48c284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x48c284 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 155 | 0x48c284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x48c288 | (unique, 0x10000147, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000147, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 157 | 0x48c288 | (unique, 0x23700, 8) = cast((unique, 0x10000147, 8)) | (unique, 0x23700, 8) | (unique, 0x10000147, 8) | inferred |
| 158 | 0x48c28c | (unique, 0x1000014f, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x1000014f, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 159 | 0x48c28c | (unique, 0x23700, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014f, 8) | inferred |
| 160 | 0x48c290 | (unique, 0x1000009b, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000009b, 8) | (register, 0x4058, 8) | inferred |
| 161 | 0x48c294 | (register, 0x4080, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 162 | 0x48c294 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x48c294 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x48c294 | (register, 0x4078, 8) = phi((unique, 0x1000009b, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x1000009b, 8), (register, 0x4078, 8) | inferred |
| 165 | 0x48c294 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 166 | 0x48c298 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 167 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 168 | 0x48c298 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 169 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 170 | 0x48c298 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 171 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 172 | 0x48c298 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 173 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 174 | 0x48c298 | (register, 0x5001, 1) = *((const, 0x1b1, 4)) | (register, 0x5001, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 175 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 176 | 0x48c298 | (register, 0x5021, 1) = *((const, 0x1b1, 4)) | (register, 0x5021, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 177 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 178 | 0x48c298 | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 179 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 180 | 0x48c298 | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 181 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 182 | 0x48c298 | (register, 0x5002, 1) = *((const, 0x1b1, 4)) | (register, 0x5002, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 183 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 184 | 0x48c298 | (register, 0x5022, 1) = *((const, 0x1b1, 4)) | (register, 0x5022, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 185 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 186 | 0x48c298 | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 187 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 188 | 0x48c298 | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 189 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 190 | 0x48c298 | (register, 0x5003, 1) = *((const, 0x1b1, 4)) | (register, 0x5003, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 191 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 192 | 0x48c298 | (register, 0x5023, 1) = *((const, 0x1b1, 4)) | (register, 0x5023, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 193 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 194 | 0x48c298 | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 195 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 196 | 0x48c298 | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 197 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 198 | 0x48c298 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 199 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 200 | 0x48c298 | (register, 0x5024, 1) = *((const, 0x1b1, 4)) | (register, 0x5024, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 201 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 202 | 0x48c298 | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 203 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 204 | 0x48c298 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 205 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 206 | 0x48c298 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 207 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 208 | 0x48c298 | (register, 0x5025, 1) = *((const, 0x1b1, 4)) | (register, 0x5025, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 209 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 210 | 0x48c298 | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 211 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 212 | 0x48c298 | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 213 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 214 | 0x48c298 | (register, 0x5006, 1) = *((const, 0x1b1, 4)) | (register, 0x5006, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 215 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 216 | 0x48c298 | (register, 0x5026, 1) = *((const, 0x1b1, 4)) | (register, 0x5026, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 217 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 218 | 0x48c298 | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 219 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 220 | 0x48c298 | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 221 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 222 | 0x48c298 | (register, 0x5007, 1) = *((const, 0x1b1, 4)) | (register, 0x5007, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 223 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 224 | 0x48c298 | (register, 0x5027, 1) = *((const, 0x1b1, 4)) | (register, 0x5027, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 225 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 226 | 0x48c298 | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 227 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 228 | 0x48c298 | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 229 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 230 | 0x48c298 | (register, 0x5008, 1) = *((const, 0x1b1, 4)) | (register, 0x5008, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 231 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x21, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 232 | 0x48c298 | (register, 0x5028, 1) = *((const, 0x1b1, 4)) | (register, 0x5028, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 233 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x22, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 234 | 0x48c298 | (register, 0x5048, 1) = *((const, 0x1b1, 4)) | (register, 0x5048, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 235 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x23, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 236 | 0x48c298 | (register, 0x5068, 1) = *((const, 0x1b1, 4)) | (register, 0x5068, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 237 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x24, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 238 | 0x48c298 | (register, 0x5009, 1) = *((const, 0x1b1, 4)) | (register, 0x5009, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 239 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x25, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 240 | 0x48c298 | (register, 0x5029, 1) = *((const, 0x1b1, 4)) | (register, 0x5029, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 241 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x26, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 242 | 0x48c298 | (register, 0x5049, 1) = *((const, 0x1b1, 4)) | (register, 0x5049, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 243 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x27, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x27, 8), (const, 0x1, 8) | inferred |
| 244 | 0x48c298 | (register, 0x5069, 1) = *((const, 0x1b1, 4)) | (register, 0x5069, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 245 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 246 | 0x48c298 | (register, 0x500a, 1) = *((const, 0x1b1, 4)) | (register, 0x500a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 247 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x29, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x29, 8), (const, 0x1, 8) | inferred |
| 248 | 0x48c298 | (register, 0x502a, 1) = *((const, 0x1b1, 4)) | (register, 0x502a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 249 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 250 | 0x48c298 | (register, 0x504a, 1) = *((const, 0x1b1, 4)) | (register, 0x504a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 251 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2b, 8), (const, 0x1, 8) | inferred |
| 252 | 0x48c298 | (register, 0x506a, 1) = *((const, 0x1b1, 4)) | (register, 0x506a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 253 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 254 | 0x48c298 | (register, 0x500b, 1) = *((const, 0x1b1, 4)) | (register, 0x500b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 255 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 256 | 0x48c298 | (register, 0x502b, 1) = *((const, 0x1b1, 4)) | (register, 0x502b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 257 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2e, 8), (const, 0x1, 8) | inferred |
| 258 | 0x48c298 | (register, 0x504b, 1) = *((const, 0x1b1, 4)) | (register, 0x504b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 259 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2f, 8), (const, 0x1, 8) | inferred |
| 260 | 0x48c298 | (register, 0x506b, 1) = *((const, 0x1b1, 4)) | (register, 0x506b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 261 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x30, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 262 | 0x48c298 | (register, 0x500c, 1) = *((const, 0x1b1, 4)) | (register, 0x500c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 263 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x31, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 264 | 0x48c298 | (register, 0x502c, 1) = *((const, 0x1b1, 4)) | (register, 0x502c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 265 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x32, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 266 | 0x48c298 | (register, 0x504c, 1) = *((const, 0x1b1, 4)) | (register, 0x504c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 267 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x33, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 268 | 0x48c298 | (register, 0x506c, 1) = *((const, 0x1b1, 4)) | (register, 0x506c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 269 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x34, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 270 | 0x48c298 | (register, 0x500d, 1) = *((const, 0x1b1, 4)) | (register, 0x500d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 271 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x35, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 272 | 0x48c298 | (register, 0x502d, 1) = *((const, 0x1b1, 4)) | (register, 0x502d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 273 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x36, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 274 | 0x48c298 | (register, 0x504d, 1) = *((const, 0x1b1, 4)) | (register, 0x504d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 275 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x37, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 276 | 0x48c298 | (register, 0x506d, 1) = *((const, 0x1b1, 4)) | (register, 0x506d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 277 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x38, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 278 | 0x48c298 | (register, 0x500e, 1) = *((const, 0x1b1, 4)) | (register, 0x500e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 279 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x39, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x39, 8), (const, 0x1, 8) | inferred |
| 280 | 0x48c298 | (register, 0x502e, 1) = *((const, 0x1b1, 4)) | (register, 0x502e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 281 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3a, 8), (const, 0x1, 8) | inferred |
| 282 | 0x48c298 | (register, 0x504e, 1) = *((const, 0x1b1, 4)) | (register, 0x504e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 283 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3b, 8), (const, 0x1, 8) | inferred |
| 284 | 0x48c298 | (register, 0x506e, 1) = *((const, 0x1b1, 4)) | (register, 0x506e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 285 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 286 | 0x48c298 | (register, 0x500f, 1) = *((const, 0x1b1, 4)) | (register, 0x500f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 287 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3d, 8), (const, 0x1, 8) | inferred |
| 288 | 0x48c298 | (register, 0x502f, 1) = *((const, 0x1b1, 4)) | (register, 0x502f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 289 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3e, 8), (const, 0x1, 8) | inferred |
| 290 | 0x48c298 | (register, 0x504f, 1) = *((const, 0x1b1, 4)) | (register, 0x504f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 291 | 0x48c298 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3f, 8), (const, 0x1, 8) | inferred |
| 292 | 0x48c298 | (register, 0x506f, 1) = *((const, 0x1b1, 4)) | (register, 0x506f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 293 | 0x48c29c | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 294 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8) | inferred |
| 295 | 0x48c29c | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 296 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8) | inferred |
| 297 | 0x48c29c | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 298 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8) | inferred |
| 299 | 0x48c29c | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 300 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8) | inferred |
| 301 | 0x48c29c | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 302 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8) | inferred |
| 303 | 0x48c29c | (register, 0x50a1, 1) = *((const, 0x1b1, 4)) | (register, 0x50a1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 304 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8) | inferred |
| 305 | 0x48c29c | (register, 0x50c1, 1) = *((const, 0x1b1, 4)) | (register, 0x50c1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 306 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8) | inferred |
| 307 | 0x48c29c | (register, 0x50e1, 1) = *((const, 0x1b1, 4)) | (register, 0x50e1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 308 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8) | inferred |
| 309 | 0x48c29c | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 310 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8) | inferred |
| 311 | 0x48c29c | (register, 0x50a2, 1) = *((const, 0x1b1, 4)) | (register, 0x50a2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 312 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8) | inferred |
| 313 | 0x48c29c | (register, 0x50c2, 1) = *((const, 0x1b1, 4)) | (register, 0x50c2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 314 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8) | inferred |
| 315 | 0x48c29c | (register, 0x50e2, 1) = *((const, 0x1b1, 4)) | (register, 0x50e2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 316 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8) | inferred |
| 317 | 0x48c29c | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 318 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8) | inferred |
| 319 | 0x48c29c | (register, 0x50a3, 1) = *((const, 0x1b1, 4)) | (register, 0x50a3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 320 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8) | inferred |
| 321 | 0x48c29c | (register, 0x50c3, 1) = *((const, 0x1b1, 4)) | (register, 0x50c3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 322 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8) | inferred |
| 323 | 0x48c29c | (register, 0x50e3, 1) = *((const, 0x1b1, 4)) | (register, 0x50e3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 324 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8) | inferred |
| 325 | 0x48c29c | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 326 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8) | inferred |
| 327 | 0x48c29c | (register, 0x50a4, 1) = *((const, 0x1b1, 4)) | (register, 0x50a4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 328 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8) | inferred |
| 329 | 0x48c29c | (register, 0x50c4, 1) = *((const, 0x1b1, 4)) | (register, 0x50c4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 330 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8) | inferred |
| 331 | 0x48c29c | (register, 0x50e4, 1) = *((const, 0x1b1, 4)) | (register, 0x50e4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 332 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8) | inferred |
| 333 | 0x48c29c | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 334 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8) | inferred |
| 335 | 0x48c29c | (register, 0x50a5, 1) = *((const, 0x1b1, 4)) | (register, 0x50a5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 336 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8) | inferred |
| 337 | 0x48c29c | (register, 0x50c5, 1) = *((const, 0x1b1, 4)) | (register, 0x50c5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 338 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8) | inferred |
| 339 | 0x48c29c | (register, 0x50e5, 1) = *((const, 0x1b1, 4)) | (register, 0x50e5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 340 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8) | inferred |
| 341 | 0x48c29c | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 342 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8) | inferred |
| 343 | 0x48c29c | (register, 0x50a6, 1) = *((const, 0x1b1, 4)) | (register, 0x50a6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 344 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8) | inferred |
| 345 | 0x48c29c | (register, 0x50c6, 1) = *((const, 0x1b1, 4)) | (register, 0x50c6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 346 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8) | inferred |
| 347 | 0x48c29c | (register, 0x50e6, 1) = *((const, 0x1b1, 4)) | (register, 0x50e6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 348 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8) | inferred |
| 349 | 0x48c29c | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 350 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8) | inferred |
| 351 | 0x48c29c | (register, 0x50a7, 1) = *((const, 0x1b1, 4)) | (register, 0x50a7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 352 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8) | inferred |
| 353 | 0x48c29c | (register, 0x50c7, 1) = *((const, 0x1b1, 4)) | (register, 0x50c7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 354 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8) | inferred |
| 355 | 0x48c29c | (register, 0x50e7, 1) = *((const, 0x1b1, 4)) | (register, 0x50e7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 356 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 357 | 0x48c29c | (register, 0x5088, 1) = *((const, 0x1b1, 4)) | (register, 0x5088, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 358 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8) | inferred |
| 359 | 0x48c29c | (register, 0x50a8, 1) = *((const, 0x1b1, 4)) | (register, 0x50a8, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 360 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 361 | 0x48c29c | (register, 0x50c8, 1) = *((const, 0x1b1, 4)) | (register, 0x50c8, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 362 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 363 | 0x48c29c | (register, 0x50e8, 1) = *((const, 0x1b1, 4)) | (register, 0x50e8, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 364 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 365 | 0x48c29c | (register, 0x5089, 1) = *((const, 0x1b1, 4)) | (register, 0x5089, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 366 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 367 | 0x48c29c | (register, 0x50a9, 1) = *((const, 0x1b1, 4)) | (register, 0x50a9, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 368 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 369 | 0x48c29c | (register, 0x50c9, 1) = *((const, 0x1b1, 4)) | (register, 0x50c9, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 370 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 371 | 0x48c29c | (register, 0x50e9, 1) = *((const, 0x1b1, 4)) | (register, 0x50e9, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 372 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 373 | 0x48c29c | (register, 0x508a, 1) = *((const, 0x1b1, 4)) | (register, 0x508a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 374 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 375 | 0x48c29c | (register, 0x50aa, 1) = *((const, 0x1b1, 4)) | (register, 0x50aa, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 376 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 377 | 0x48c29c | (register, 0x50ca, 1) = *((const, 0x1b1, 4)) | (register, 0x50ca, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 378 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 379 | 0x48c29c | (register, 0x50ea, 1) = *((const, 0x1b1, 4)) | (register, 0x50ea, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 380 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 381 | 0x48c29c | (register, 0x508b, 1) = *((const, 0x1b1, 4)) | (register, 0x508b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 382 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 383 | 0x48c29c | (register, 0x50ab, 1) = *((const, 0x1b1, 4)) | (register, 0x50ab, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 384 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 385 | 0x48c29c | (register, 0x50cb, 1) = *((const, 0x1b1, 4)) | (register, 0x50cb, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 386 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 387 | 0x48c29c | (register, 0x50eb, 1) = *((const, 0x1b1, 4)) | (register, 0x50eb, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 388 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 389 | 0x48c29c | (register, 0x508c, 1) = *((const, 0x1b1, 4)) | (register, 0x508c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 390 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 391 | 0x48c29c | (register, 0x50ac, 1) = *((const, 0x1b1, 4)) | (register, 0x50ac, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 392 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 393 | 0x48c29c | (register, 0x50cc, 1) = *((const, 0x1b1, 4)) | (register, 0x50cc, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 394 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 395 | 0x48c29c | (register, 0x50ec, 1) = *((const, 0x1b1, 4)) | (register, 0x50ec, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 396 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 397 | 0x48c29c | (register, 0x508d, 1) = *((const, 0x1b1, 4)) | (register, 0x508d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 398 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 399 | 0x48c29c | (register, 0x50ad, 1) = *((const, 0x1b1, 4)) | (register, 0x50ad, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 400 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 401 | 0x48c29c | (register, 0x50cd, 1) = *((const, 0x1b1, 4)) | (register, 0x50cd, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 402 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 403 | 0x48c29c | (register, 0x50ed, 1) = *((const, 0x1b1, 4)) | (register, 0x50ed, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 404 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 405 | 0x48c29c | (register, 0x508e, 1) = *((const, 0x1b1, 4)) | (register, 0x508e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 406 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 407 | 0x48c29c | (register, 0x50ae, 1) = *((const, 0x1b1, 4)) | (register, 0x50ae, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 408 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 409 | 0x48c29c | (register, 0x50ce, 1) = *((const, 0x1b1, 4)) | (register, 0x50ce, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 410 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 411 | 0x48c29c | (register, 0x50ee, 1) = *((const, 0x1b1, 4)) | (register, 0x50ee, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 412 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 413 | 0x48c29c | (register, 0x508f, 1) = *((const, 0x1b1, 4)) | (register, 0x508f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 414 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 415 | 0x48c29c | (register, 0x50af, 1) = *((const, 0x1b1, 4)) | (register, 0x50af, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 416 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 417 | 0x48c29c | (register, 0x50cf, 1) = *((const, 0x1b1, 4)) | (register, 0x50cf, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 418 | 0x48c29c | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 419 | 0x48c29c | (register, 0x50ef, 1) = *((const, 0x1b1, 4)) | (register, 0x50ef, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 420 | 0x48c2a0 | (register, 0x4080, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 421 | 0x48c2a4 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 422 | 0x48c2a8 | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 423 | 0x48c2ac | *((register, 0x4080, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5080, 1) | exact |
| 424 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8) | inferred |
| 425 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a0, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1) | exact |
| 426 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8) | inferred |
| 427 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c0, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1) | exact |
| 428 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8) | inferred |
| 429 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e0, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e0, 1) | exact |
| 430 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8) | inferred |
| 431 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |
| 432 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8) | inferred |
| 433 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a1, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1) | exact |
| 434 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8) | inferred |
| 435 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c1, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1) | exact |
| 436 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8) | inferred |
| 437 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e1, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e1, 1) | exact |
| 438 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8) | inferred |
| 439 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 440 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8) | inferred |
| 441 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a2, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1) | exact |
| 442 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8) | inferred |
| 443 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c2, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1) | exact |
| 444 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8) | inferred |
| 445 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e2, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e2, 1) | exact |
| 446 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8) | inferred |
| 447 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | exact |
| 448 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8) | inferred |
| 449 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a3, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1) | exact |
| 450 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8) | inferred |
| 451 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c3, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1) | exact |
| 452 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8) | inferred |
| 453 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e3, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e3, 1) | exact |
| 454 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8) | inferred |
| 455 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 456 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8) | inferred |
| 457 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a4, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1) | exact |
| 458 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8) | inferred |
| 459 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c4, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1) | exact |
| 460 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8) | inferred |
| 461 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e4, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e4, 1) | exact |
| 462 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8) | inferred |
| 463 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | exact |
| 464 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8) | inferred |
| 465 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a5, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1) | exact |
| 466 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8) | inferred |
| 467 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c5, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c5, 1) | exact |
| 468 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8) | inferred |
| 469 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e5, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e5, 1) | exact |
| 470 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8) | inferred |
| 471 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 472 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8) | inferred |
| 473 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a6, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1) | exact |
| 474 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8) | inferred |
| 475 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c6, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 1) | exact |
| 476 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8) | inferred |
| 477 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e6, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e6, 1) | exact |
| 478 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8) | inferred |
| 479 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | exact |
| 480 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8) | inferred |
| 481 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a7, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1) | exact |
| 482 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8) | inferred |
| 483 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c7, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c7, 1) | exact |
| 484 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8) | inferred |
| 485 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e7, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e7, 1) | exact |
| 486 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 487 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5088, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1) | exact |
| 488 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8) | inferred |
| 489 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a8, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1) | exact |
| 490 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 491 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c8, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1) | exact |
| 492 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 493 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50e8, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50e8, 1) | exact |
| 494 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 495 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x5089, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1) | exact |
| 496 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 497 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50a9, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a9, 1) | exact |
| 498 | 0x48c2ac | (register, 0x3104, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 499 | 0x48c2ac | *((register, 0x3104, 8)) = (register, 0x50c9, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c9, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x48c11c\n0x48c158"]
    BB1["Block 1\n0x48c248\n0x48c24c"]
    BB2["Block 2\n0x48c250\n0x48c254"]
    BB3["Block 3\n0x48c258\n0x48c26c"]
    BB4["Block 4\n0x48c270\n0x48c284"]
    BB5["Block 5\n0x48c270\n0x48c284"]
    BB6["Block 6\n0x48c15c\n0x48c1ac"]
    BB7["Block 7\n0x48c270\n0x48c284"]
    BB8["Block 8\n0x48c1b0\n0x48c1b8"]
    BB9["Block 9\n0x48c270\n0x48c284"]
    BB10["Block 10\n0x48c1bc\n0x48c1cc"]
    BB11["Block 11\n0x48c1d0\n0x48c1d8"]
    BB12["Block 12\n0x48c1dc\n0x48c1e8"]
    BB13["Block 13\n0x48c1ec\n0x48c1f4"]
    BB14["Block 14\n0x48c1f8\n0x48c1f8"]
    BB15["Block 15\n0x48c288\n0x48c290"]
    BB16["Block 16\n0x48c294\n0x48c2b8"]
    BB17["Block 17\n0x48c2bc\n0x48c2bc"]
    BB18["Block 18\n0x48c270\n0x48c284"]
    BB19["Block 19\n0x48c1fc\n0x48c210"]
    BB20["Block 20\n0x48c214\n0x48c240"]
    BB21["Block 21\n0x48c270\n0x48c284"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c11c | 0x48c158 | 0 | 2 |
| 1 | 0x48c248 | 0x48c24c | 1 | 2 |
| 2 | 0x48c250 | 0x48c254 | 1 | 1 |
| 3 | 0x48c258 | 0x48c26c | 2 | 2 |
| 4 | 0x48c270 | 0x48c284 | 1 | 0 |
| 5 | 0x48c270 | 0x48c284 | 1 | 0 |
| 6 | 0x48c15c | 0x48c1ac | 1 | 2 |
| 7 | 0x48c270 | 0x48c284 | 1 | 0 |
| 8 | 0x48c1b0 | 0x48c1b8 | 1 | 2 |
| 9 | 0x48c270 | 0x48c284 | 1 | 0 |
| 10 | 0x48c1bc | 0x48c1cc | 1 | 2 |
| 11 | 0x48c1d0 | 0x48c1d8 | 1 | 2 |
| 12 | 0x48c1dc | 0x48c1e8 | 1 | 2 |
| 13 | 0x48c1ec | 0x48c1f4 | 1 | 2 |
| 14 | 0x48c1f8 | 0x48c1f8 | 2 | 1 |
| 15 | 0x48c288 | 0x48c290 | 2 | 1 |
| 16 | 0x48c294 | 0x48c2b8 | 2 | 2 |
| 17 | 0x48c2bc | 0x48c2bc | 1 | 2 |
| 18 | 0x48c270 | 0x48c284 | 1 | 0 |
| 19 | 0x48c1fc | 0x48c210 | 3 | 1 |
| 20 | 0x48c214 | 0x48c240 | 2 | 2 |
| 21 | 0x48c270 | 0x48c284 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x48c11c\n0x48c15b"]
    BB1["Block 1\n0x48c15c\n0x48c1af"]
    BB2["Block 2\n0x48c1b0\n0x48c1bb"]
    BB3["Block 3\n0x48c1bc\n0x48c1cf"]
    BB4["Block 4\n0x48c1d0\n0x48c1db"]
    BB5["Block 5\n0x48c1dc\n0x48c1eb"]
    BB6["Block 6\n0x48c1ec\n0x48c1f7"]
    BB7["Block 7\n0x48c1f8\n0x48c1fb"]
    BB8["Block 8\n0x48c1fc\n0x48c213"]
    BB9["Block 9\n0x48c214\n0x48c243"]
    BB10["Block 10\n0x48c244\n0x48c247"]
    BB11["Block 11\n0x48c248\n0x48c24f"]
    BB12["Block 12\n0x48c250\n0x48c257"]
    BB13["Block 13\n0x48c258\n0x48c26f"]
    BB14["Block 14\n0x48c270\n0x48c287"]
    BB15["Block 15\n0x48c288\n0x48c293"]
    BB16["Block 16\n0x48c294\n0x48c2bb"]
    BB17["Block 17\n0x48c2bc\n0x48c2bf"]
    BB18["Block 18\n0x48c2c0\n0x48c2c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c11c | 0x48c15b | 16 |
| 1 | 0x48c15c | 0x48c1af | 21 |
| 2 | 0x48c1b0 | 0x48c1bb | 3 |
| 3 | 0x48c1bc | 0x48c1cf | 5 |
| 4 | 0x48c1d0 | 0x48c1db | 3 |
| 5 | 0x48c1dc | 0x48c1eb | 4 |
| 6 | 0x48c1ec | 0x48c1f7 | 3 |
| 7 | 0x48c1f8 | 0x48c1fb | 1 |
| 8 | 0x48c1fc | 0x48c213 | 6 |
| 9 | 0x48c214 | 0x48c243 | 12 |
| 10 | 0x48c244 | 0x48c247 | 1 |
| 11 | 0x48c248 | 0x48c24f | 2 |
| 12 | 0x48c250 | 0x48c257 | 2 |
| 13 | 0x48c258 | 0x48c26f | 6 |
| 14 | 0x48c270 | 0x48c287 | 6 |
| 15 | 0x48c288 | 0x48c293 | 3 |
| 16 | 0x48c294 | 0x48c2bb | 10 |
| 17 | 0x48c2bc | 0x48c2bf | 1 |
| 18 | 0x48c2c0 | 0x48c2c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 10 | 19 |
| 19 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | pData | void * |
| parameter | len | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Call Graph

```mermaid
flowchart LR
    pluginExtraVertColourStreamReadCB["pluginExtraVertColourStreamReadCB"]
    RwStreamRead_callee["RwStreamRead"]
    pluginExtraVertColourStreamReadCB -->|"call"| RwStreamRead_callee
    Malloc_callee["Malloc"]
    pluginExtraVertColourStreamReadCB -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    pluginExtraVertColourStreamReadCB -->|"call"| Malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    pluginExtraVertColourStreamReadCB -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    pluginExtraVertColourStreamReadCB -->|"call"| RwStreamRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x48c150` | No | Yes | RwStreamRead |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x48c174` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x48c184` | No | Yes | Malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x48c1a4` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x48c264` | No | Yes | RwStreamRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fd20` | — | — | DATA | No | Yes |
| `0x8704a8` | — | — | INDIRECTION | No | Yes |
| `0x8ae9e0` | — | — | DATA | No | Yes |
| `0x48c050` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

