# Function: `ReloadPaths`

> **Qualified Name:** `CFileLoader::ReloadPaths`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656344` |
| **Signature** | `void ReloadPaths(char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x656344` .. `0x6564bf` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:846
DWARF DIE: bfc0f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656344
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void ReloadPaths(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: LoadPedPathNode @ 0x655694 | CFileLoader
 * CALLEE: AllocatePathFindInfoMem @ 0x31d960 | CPathFind
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: LoadCarPathNode @ 0x6557f8 | CFileLoader
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: char | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* FileLoader_overlay.cpp:846
   DWARF DIE: bfc0f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::ReloadPaths(char *pFilename)

{
  char cVar1;
  u_native fid;
  char *param0;
  bool bVar2;
  int32 unaff_w22;
  int nodeId;
  int iVar3;
  char acStack_f8 [168];
  int local_48;
  int32 local_44;
  
                    /* Unresolved local var: int32 lineNum@[???]
                       Unresolved local var: IDELoadingStatus status@[???]
                       Unresolved local var: int32 currentMlo@[???]
                       Unresolved local var: int32 pathNode@[???]
                       Unresolved local var: u_native id@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: int32 pathType@[???]
                       Unresolved local var: int32 pathId@[???] */
  fid = CFileMgr::OpenFile(pFilename,"r");
  param0 = LoadLine(fid);
  if (param0 != (char *)0x0) {
    bVar2 = false;
    nodeId = -1;
    do {
      cVar1 = *param0;
      if ((cVar1 != '\0') && (cVar1 != '#')) {
        if (bVar2) {
          if (((cVar1 == 'e') && (param0[1] == 'n')) && (param0[2] == 'd')) {
LAB_00656438:
            bVar2 = false;
            goto LAB_00656490;
          }
          if (!bVar2) goto LAB_00656490;
          if (nodeId == -1) {
                    /* Begin: inline int32 LoadPathHeader(char * pLine, int32 * type)
                       Unresolved local var: char *[21] PathName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 nPathIndex@[???] */
            sscanf(param0,"%d %d %s",&local_48,&local_44,acStack_f8);
            iVar3 = 0;
            unaff_w22 = local_44;
            goto LAB_0065648c;
          }
          if (local_48 == 2) {
            bVar2 = true;
LAB_0065647c:
            LoadCarPathNode(param0,unaff_w22,nodeId,bVar2);
          }
          else {
            if (local_48 == 1) {
              bVar2 = false;
              goto LAB_0065647c;
            }
            if (local_48 == 0) {
              LoadPedPathNode(param0,unaff_w22,nodeId);
            }
          }
          iVar3 = -1;
          if (nodeId != 0xb) {
            iVar3 = nodeId + 1;
          }
        }
        else {
          if ((((cVar1 != 'p') || (param0[1] != 'a')) || (param0[2] != 't')) || (param0[3] != 'h'))
          goto LAB_00656438;
          CPathFind::AllocatePathFindInfoMem(&ThePaths);
          iVar3 = nodeId;
        }
LAB_0065648c:
        bVar2 = true;
        nodeId = iVar3;
      }
LAB_00656490:
      param0 = LoadLine(fid);
    } while (param0 != (char *)0x0);
  }
  CFileMgr::CloseFile(fid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8)` | Direct function call |
| 1 | `0x656368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x656368` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x656368` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 4 | `0x656370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x656370` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x656370` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x656374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x656374` | **CBRANCH** | `` | `(ram, 0x65649c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x656384` | **COPY** | `(unique, 0x100000b5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x656390` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x656394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 12 | `0x656394` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x656394` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x656394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x656394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x656394` | **MULTIEQUAL** | `(unique, 0x100000af, 1)` | `(unique, 0x100000b5, 1), (unique, 0x100000b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x656394` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x656398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x656398` | **CBRANCH** | `` | `(ram, 0x656490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x656398` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 21 | `0x65639c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 22 | `0x6563a0` | **CBRANCH** | `` | `(ram, 0x656490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6563a0` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 24 | `0x6563a4` | **CBRANCH** | `` | `(ram, 0x656400, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6563a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 26 | `0x6563ac` | **CBRANCH** | `` | `(ram, 0x6563c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6563b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6563b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6563b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 30 | `0x6563b8` | **CBRANCH** | `` | `(ram, 0x6563c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6563bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6563bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x6563c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 34 | `0x6563c4` | **CBRANCH** | `` | `(ram, 0x656438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6563c8` | **BOOL_NEGATE** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000af, 1)` | Boolean NOT (logical negation) |
| 36 | `0x6563cc` | **CBRANCH** | `` | `(ram, 0x656490, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6563cc` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 38 | `0x6563d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 39 | `0x6563d4` | **CBRANCH** | `` | `(ram, 0x656440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6563dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 41 | `0x6563e0` | **CBRANCH** | `` | `(ram, 0x656460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6563e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 43 | `0x6563e8` | **CBRANCH** | `` | `(ram, 0x656470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6563ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x6563ec` | **CBRANCH** | `` | `(ram, 0x656480, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6563f8` | **CALL** | `` | `(ram, 0x655694, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (re...` | Direct function call |
| 47 | `0x6563f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6563f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6563fc` | **BRANCH** | `` | `(ram, 0x656480, 1)` | Unconditional jump to target address |
| 50 | `0x656400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 1)` | Integer inequality comparison (!=) |
| 51 | `0x656404` | **CBRANCH** | `` | `(ram, 0x656438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x656408` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x656408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x65640c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer inequality comparison (!=) |
| 55 | `0x656410` | **CBRANCH** | `` | `(ram, 0x656438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x656414` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x656414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x656418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| 59 | `0x65641c` | **CBRANCH** | `` | `(ram, 0x656438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x656420` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x656420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x656424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x68, 1)` | Integer inequality comparison (!=) |
| 63 | `0x656428` | **CBRANCH** | `` | `(ram, 0x656438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x656430` | **CALL** | `` | `(ram, 0x31d960, 8), (unique, 0x100000da, 8)` | Direct function call |
| 65 | `0x656430` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x656430` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x656430` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x656434` | **BRANCH** | `` | `(ram, 0x65648c, 1)` | Unconditional jump to target address |
| 69 | `0x656434` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 70 | `0x656438` | **COPY** | `(unique, 0x100000b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x65643c` | **BRANCH** | `` | `(ram, 0x656490, 1)` | Unconditional jump to target address |
| 72 | `0x656440` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x656444` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x656448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x656450` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d2, 8), (...` | Direct function call |
| 76 | `0x656450` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x656450` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x656450` | **COPY** | `(unique, 0x100000d2, 8)` | `(const, 0x851f41, 8)` | Direct copy/assignment of a value |
| 79 | `0x656458` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x65645c` | **BRANCH** | `` | `(ram, 0x65648c, 1)` | Unconditional jump to target address |
| 81 | `0x65645c` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 82 | `0x65645c` | **COPY** | `(unique, 0x10000112, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 83 | `0x656460` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x65646c` | **BRANCH** | `` | `(ram, 0x65647c, 1)` | Unconditional jump to target address |
| 85 | `0x656478` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x65647c` | **CALL** | `` | `(ram, 0x6557f8, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (re...` | Direct function call |
| 87 | `0x65647c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65647c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65647c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x656480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x656480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x656484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 93 | `0x656488` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x656488` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x656488` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 96 | `0x65648c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (register, 0x40c0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x65648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x65648c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x65648c` | **COPY** | `(unique, 0x100000b4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x65648c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000112, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x65648c` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 102 | `0x656490` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique, 0x1000010a...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x656490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x656490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x656490` | **MULTIEQUAL** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000af, 1), (unique, 0x100000af, 1), (unique, 0x100000af...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x656490` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x656494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x656494` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x656494` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x656498` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x656498` | **CBRANCH** | `` | `(ram, 0x656394, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6564a0` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x6564bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 65 | 279 | 214 |
| fid | (register, 0x4000, 8) | ? | — | 43 | 207 | 164 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 807 | 807 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 807 | 808 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 808 | 819 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 154 | 819 | 665 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 812 | 815 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 809 | 816 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 810 | 816 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 811 | 815 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 815 | 816 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 816 | 817 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 813 | 817 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 813 | 819 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 820 | 820 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 820 | 821 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 821 | 832 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 822 | 832 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 825 | 828 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 822 | 829 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 823 | 974 | 151 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 824 | 828 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 828 | 829 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 829 | 830 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 826 | 830 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 826 | 832 | 6 |
| unaff_w22 | (unique, 0x10000112, 4) | ? | — | 953 | 974 | 21 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 954 | 955 | 1 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 953 | 954 | 1 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 176 | 955 | 779 |
| unaff_w22 | (register, 0x40b0, 4) | ? | — | 955 | 955 | 0 |
| nodeId | (unique, 0x10000102, 4) | ? | — | 764 | 970 | 206 |
| nodeId | (unique, 0x10000106, 4) | ? | — | 764 | 971 | 207 |
| nodeId | (unique, 0x1000010a, 4) | ? | — | 764 | 972 | 208 |
| nodeId | (unique, 0x1000010e, 4) | ? | — | 764 | 973 | 209 |
| nodeId | (register, 0x40b8, 4) | ? | — | 140 | 972 | 832 |
| nodeId | (register, 0x40b8, 4) | ? | — | 760 | 765 | 5 |
| nodeId | (register, 0x40b8, 4) | ? | — | 760 | 764 | 4 |
| pFilename | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| param0 | (register, 0x4000, 8) | ? | — | 65 | 599 | 534 |
| param0 | (register, 0x4000, 8) | ? | — | 46 | 599 | 553 |
| param0 | (register, 0x4000, 8) | ? | — | 202 | 599 | 397 |
| bVar2 | (unique, 0x100000af, 1) | ? | — | 81 | 944 | 863 |
| bVar2 | (unique, 0x100000b2, 1) | ? | — | 941 | 944 | 3 |
| bVar2 | (unique, 0x100000b3, 1) | ? | — | 944 | 945 | 1 |
| bVar2 | (unique, 0x100000b4, 1) | ? | — | 944 | 946 | 2 |
| bVar2 | (unique, 0x100000b5, 1) | ? | — | 941 | 947 | 6 |
| bVar2 | (register, 0x4018, 1) | ? | — | 248 | 958 | 710 |
| bVar2 | (register, 0x4018, 1) | ? | — | 956 | 958 | 2 |
| bVar2 | (register, 0x4018, 1) | ? | — | 957 | 958 | 1 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 197 | 761 | 564 |
| iVar3 | (unique, 0x100000fa, 4) | ? | — | 761 | 968 | 207 |
| iVar3 | (unique, 0x100000fe, 4) | ? | — | 761 | 969 | 208 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 761 | 973 | 212 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 733 | 761 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x656394 | INDIRECT@0x656430, INDIRECT@0x656450, INT_EQUAL@0x6563dc, INT_EQUAL@0x6563e4, INDIRECT@... |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x656480 | MULTIEQUAL@0x65648c, MULTIEQUAL@0x65648c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x65648c | MULTIEQUAL@0x656490 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x656490 | INDIRECT@0x656494 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x656394 | INDIRECT@0x656430, INDIRECT@0x656450, INDIRECT@0x65647c, INDIRECT@0x6563f8, MULTIEQUAL@... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x656480 | MULTIEQUAL@0x65648c, MULTIEQUAL@0x65648c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x65648c | MULTIEQUAL@0x656490 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x656490 | INDIRECT@0x656494 |
| unaff_w22 | (register, 0x40b0, 4) | 0x656490 | MULTIEQUAL@0x656394 |
| unaff_w22 | (register, 0x40b0, 4) | 0x65648c | MULTIEQUAL@0x656490 |
| unaff_w22 | (register, 0x40b0, 4) | 0x656394 | CALL@0x65647c, CALL@0x6563f8, MULTIEQUAL@0x65648c, MULTIEQUAL@0x65648c, MULTIEQUAL@0x65... |
| nodeId | (register, 0x40b8, 4) | 0x656394 | COPY@0x656398, COPY@0x6563a0, COPY@0x656434, COPY@0x6563cc, INT_EQUAL@0x6563d0, CALL@0x... |
| nodeId | (register, 0x40b8, 4) | 0x656490 | MULTIEQUAL@0x656394 |
| param0 | (register, 0x4000, 8) | 0x656394 | LOAD@0x656394, PTRADD@0x656408, PTRADD@0x656414, PTRADD@0x656420, PTRADD@0x6563b0, PTRA... |
| bVar2 | (unique, 0x100000af, 1) | 0x656394 | CBRANCH@0x6563a4, BOOL_NEGATE@0x6563c8, MULTIEQUAL@0x656490, MULTIEQUAL@0x656490, MULTI... |
| bVar2 | (unique, 0x100000b2, 1) | 0x656490 | MULTIEQUAL@0x656394 |
| bVar2 | (register, 0x4018, 1) | 0x65647c | CALL@0x65647c |
| iVar3 | (register, 0x40b8, 4) | 0x65648c | COPY@0x65648c |

### SSA Def-Use Graph

Nodes: 55 | Edges: 164

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656344 | — |
| block_1 | BlockNode | B1 | 0x656378 | — |
| block_2 | BlockNode | B2 | 0x656394 | — |
| block_3 | BlockNode | B3 | 0x65639c | — |
| block_4 | BlockNode | B4 | 0x6563a4 | — |
| block_5 | BlockNode | B5 | 0x656400 | — |
| block_6 | BlockNode | B6 | 0x656408 | — |
| block_7 | BlockNode | B7 | 0x656414 | — |
| block_8 | BlockNode | B8 | 0x656420 | — |
| block_9 | BlockNode | B9 | 0x65642c | — |
| block_10 | BlockNode | B10 | 0x6563a8 | — |
| block_11 | BlockNode | B11 | 0x6563b0 | — |
| block_12 | BlockNode | B12 | 0x6563bc | — |
| block_13 | BlockNode | B13 | 0x656438 | — |
| block_14 | BlockNode | B14 | 0x6563c8 | — |
| block_15 | BlockNode | B15 | 0x6563d0 | — |
| block_16 | BlockNode | B16 | 0x656440 | — |
| block_17 | BlockNode | B17 | 0x6563d8 | — |
| block_18 | BlockNode | B18 | 0x656460 | — |
| block_19 | BlockNode | B19 | 0x6563e4 | — |
| block_20 | BlockNode | B20 | 0x656470 | — |
| block_21 | BlockNode | B21 | 0x65647c | — |
| block_22 | BlockNode | B22 | 0x6563ec | — |
| block_23 | BlockNode | B23 | 0x6563f0 | — |
| block_24 | BlockNode | B24 | 0x656480 | — |
| block_25 | BlockNode | B25 | 0x656488 | — |
| block_26 | BlockNode | B26 | 0x65648c | — |
| block_27 | BlockNode | B27 | 0x656490 | — |
| block_28 | BlockNode | B28 | 0x65649c | — |
| stmt_0 | StmtNode | call | 0x656368 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x656368 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x656368 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x656368 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (const, 0x845fd1, 8) | — | — |
| stmt_8 | StmtNode | call | 0x656370 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x656370 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x656370 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x656374 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x656374 | 8 |
| expr_17 | ExprNode | None (ram, 0x65649c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x656384 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b5, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x656390 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | load | 0x656394 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656394 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x656394 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x656394 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x656394 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x656394 | 16 |
| expr_33 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000b5, 1), (unique, 0x100000b2, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x656394 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x656398 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x656398 | 19 |
| expr_39 | ExprNode | None (ram, 0x656490, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x656398 | 20 |
| expr_41 | ExprNode | (unique, 0x10000102, 4) (register, 0x40b8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65639c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6563a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x656490, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6563a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000106, 4) (register, 0x40b8, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6563a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x656400, 1), (unique, 0x100000af, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6563a8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6563ac | 26 |
| expr_53 | ExprNode | None (ram, 0x6563c8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6563b0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6563b0 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6563b4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6563b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6563c8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6563bc | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6563bc | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6563c0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6563c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x656438, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6563c8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000af, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6563cc | 36 |
| expr_73 | ExprNode | None (ram, 0x656490, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6563cc | 37 |
| expr_75 | ExprNode | (unique, 0x1000010a, 4) (register, 0x40b8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6563d0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6563d4 | 39 |
| expr_79 | ExprNode | None (ram, 0x656440, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6563dc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6563e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x656460, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6563e4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6563e8 | 43 |
| expr_87 | ExprNode | None (ram, 0x656470, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6563ec | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6563ec | 45 |
| expr_91 | ExprNode | None (ram, 0x656480, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6563f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x655694, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (regis... | — | — |
| stmt_94 | StmtNode | assignment | 0x6563f8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6563f8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6563fc | 49 |
| expr_99 | ExprNode | None (ram, 0x656480, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x656400 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x70, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x656404 | 51 |
| expr_103 | ExprNode | None (ram, 0x656438, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x656408 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x656408 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x65640c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x61, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x656410 | 55 |
| expr_111 | ExprNode | None (ram, 0x656438, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x656414 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x656414 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x656418 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x74, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x65641c | 59 |
| expr_119 | ExprNode | None (ram, 0x656438, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x656420 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x656420 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x656424 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x68, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x656428 | 63 |
| expr_127 | ExprNode | None (ram, 0x656438, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | call | 0x656430 | 64 |
| expr_129 | ExprNode | None (ram, 0x31d960, 8), (unique, 0x100000da, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x656430 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x656430 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x14d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x656430 | 67 |
| expr_135 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x656434 | 68 |
| expr_137 | ExprNode | None (ram, 0x65648c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x656434 | 69 |
| expr_139 | ExprNode | (unique, 0x100000fe, 4) (register, 0x40b8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x656438 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b3, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x65643c | 71 |
| expr_143 | ExprNode | None (ram, 0x656490, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x656440 | 72 |
| expr_145 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x656444 | 73 |
| expr_147 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x656448 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_150 | StmtNode | call | 0x656450 | 75 |
| expr_151 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d2, 8), (reg... | — | — |
| stmt_152 | StmtNode | assignment | 0x656450 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x108, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x656450 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x108, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x656450 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d2, 8) (const, 0x851f41, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x656458 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x65645c | 80 |
| expr_161 | ExprNode | None (ram, 0x65648c, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x65645c | 81 |
| expr_163 | ExprNode | (unique, 0x100000fa, 4) (register, 0x40b8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65645c | 82 |
| expr_165 | ExprNode | (unique, 0x10000112, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x656460 | 83 |
| expr_167 | ExprNode | (register, 0x4018, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x65646c | 84 |
| expr_169 | ExprNode | None (ram, 0x65647c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x656478 | 85 |
| expr_171 | ExprNode | (register, 0x4018, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | call | 0x65647c | 86 |
| expr_173 | ExprNode | None (ram, 0x6557f8, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (regis... | — | — |
| stmt_174 | StmtNode | assignment | 0x65647c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65647c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65647c | 89 |
| expr_179 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x656480 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x656480 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x656484 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0xb, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x656488 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x656488 | 94 |
| expr_189 | ExprNode | (unique, 0x3c500, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x656488 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65648c | 96 |
| expr_193 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (regi... | — | — |
| stmt_194 | StmtNode | assignment | 0x65648c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x65648c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x65648c | 99 |
| expr_199 | ExprNode | (unique, 0x100000b4, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x65648c | 100 |
| expr_201 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000112, 4), (register, 0x40b0, 4), (regist... | — | — |
| stmt_202 | StmtNode | assignment | 0x65648c | 101 |
| expr_203 | ExprNode | (unique, 0x1000010e, 4) (register, 0x40b8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x656490 | 102 |
| expr_205 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000102, 4), (unique, 0x10000106, 4), (uniq... | — | — |
| stmt_206 | StmtNode | assignment | 0x656490 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x656490 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x656490 | 105 |
| expr_211 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100000af, 1), (unique, 0x100000af, 1), (un... | — | — |
| stmt_212 | StmtNode | assignment | 0x656490 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_214 | StmtNode | call | 0x656494 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x656494 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x656494 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xca, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x656498 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x656498 | 111 |
| expr_223 | ExprNode | None (ram, 0x656394, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | call | 0x6564a0 | 112 |
| expr_225 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x6564bc | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656368 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x100000c2, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8) | inferred |
| 1 | 0x656368 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | inferred |
| 2 | 0x656368 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x656368 | (unique, 0x100000c2, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000c2, 8) | (const, 0x845fd1, 8) | inferred |
| 4 | 0x656370 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x656370 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x656370 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x656374 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x656374 | if ((unique, 0x31600, 1)) goto (ram, 0x65649c, 1) |  | (ram, 0x65649c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x656384 | (unique, 0x100000b5, 1) = copy((const, 0x0, 1)) | (unique, 0x100000b5, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x656390 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x656394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 12 | 0x656394 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x656394 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 14 | 0x656394 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 15 | 0x656394 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 16 | 0x656394 | (unique, 0x100000af, 1) = phi((unique, 0x100000b5, 1), (unique, 0x100000b2, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000b5, 1), (unique, 0x100000b2, 1) | inferred |
| 17 | 0x656394 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 18 | 0x656398 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x656398 | if ((unique, 0x31500, 1)) goto (ram, 0x656490, 1) |  | (ram, 0x656490, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x656398 | (unique, 0x10000102, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000102, 4) | (register, 0x40b8, 4) | inferred |
| 21 | 0x65639c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 22 | 0x6563a0 | if ((register, 0x108, 1)) goto (ram, 0x656490, 1) |  | (ram, 0x656490, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6563a0 | (unique, 0x10000106, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000106, 4) | (register, 0x40b8, 4) | inferred |
| 24 | 0x6563a4 | if ((unique, 0x100000af, 1)) goto (ram, 0x656400, 1) |  | (ram, 0x656400, 1), (unique, 0x100000af, 1) | inferred |
| 25 | 0x6563a8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 26 | 0x6563ac | if ((register, 0x108, 1)) goto (ram, 0x6563c8, 1) |  | (ram, 0x6563c8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6563b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 28 | 0x6563b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6563b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 30 | 0x6563b8 | if ((register, 0x108, 1)) goto (ram, 0x6563c8, 1) |  | (ram, 0x6563c8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6563bc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 32 | 0x6563bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x6563c0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 34 | 0x6563c4 | if ((register, 0x108, 1)) goto (ram, 0x656438, 1) |  | (ram, 0x656438, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6563c8 | (unique, 0x100000b1, 1) = bool_negate((unique, 0x100000af, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000af, 1) | inferred |
| 36 | 0x6563cc | if ((unique, 0x100000b1, 1)) goto (ram, 0x656490, 1) |  | (ram, 0x656490, 1), (unique, 0x100000b1, 1) | inferred |
| 37 | 0x6563cc | (unique, 0x1000010a, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000010a, 4) | (register, 0x40b8, 4) | inferred |
| 38 | 0x6563d0 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 39 | 0x6563d4 | if ((register, 0x108, 1)) goto (ram, 0x656440, 1) |  | (ram, 0x656440, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6563dc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x2, 4) | inferred |
| 41 | 0x6563e0 | if ((register, 0x108, 1)) goto (ram, 0x656460, 1) |  | (ram, 0x656460, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6563e4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 4) | inferred |
| 43 | 0x6563e8 | if ((register, 0x108, 1)) goto (ram, 0x656470, 1) |  | (ram, 0x656470, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6563ec | (unique, 0x31300, 1) = int_equal((stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | inferred |
| 45 | 0x6563ec | if ((unique, 0x31300, 1)) goto (ram, 0x656480, 1) |  | (ram, 0x656480, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x6563f8 | (ram, 0x655694, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (register, 0x40b8, 4)) |  | (ram, 0x655694, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 47 | 0x6563f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | inferred |
| 48 | 0x6563f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | inferred |
| 49 | 0x6563fc | branch((ram, 0x656480, 1)) |  | (ram, 0x656480, 1) | inferred |
| 50 | 0x656400 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x70, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x70, 1) | inferred |
| 51 | 0x656404 | if ((register, 0x108, 1)) goto (ram, 0x656438, 1) |  | (ram, 0x656438, 1), (register, 0x108, 1) | inferred |
| 52 | 0x656408 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 53 | 0x656408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x65640c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 55 | 0x656410 | if ((register, 0x108, 1)) goto (ram, 0x656438, 1) |  | (ram, 0x656438, 1), (register, 0x108, 1) | inferred |
| 56 | 0x656414 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x656414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x656418 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 59 | 0x65641c | if ((register, 0x108, 1)) goto (ram, 0x656438, 1) |  | (ram, 0x656438, 1), (register, 0x108, 1) | inferred |
| 60 | 0x656420 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 61 | 0x656420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x656424 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x68, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x68, 1) | inferred |
| 63 | 0x656428 | if ((register, 0x108, 1)) goto (ram, 0x656438, 1) |  | (ram, 0x656438, 1), (register, 0x108, 1) | inferred |
| 64 | 0x656430 | (ram, 0x31d960, 8)((unique, 0x100000da, 8)) |  | (ram, 0x31d960, 8), (unique, 0x100000da, 8) | inferred |
| 65 | 0x656430 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4) | inferred |
| 66 | 0x656430 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x14d, 4) | inferred |
| 67 | 0x656430 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 68 | 0x656434 | branch((ram, 0x65648c, 1)) |  | (ram, 0x65648c, 1) | inferred |
| 69 | 0x656434 | (unique, 0x100000fe, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100000fe, 4) | (register, 0x40b8, 4) | inferred |
| 70 | 0x656438 | (unique, 0x100000b3, 1) = copy((const, 0x0, 1)) | (unique, 0x100000b3, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x65643c | branch((ram, 0x656490, 1)) |  | (ram, 0x656490, 1) | inferred |
| 72 | 0x656440 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 73 | 0x656444 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 74 | 0x656448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 75 | 0x656450 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000d2, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d2, 8),... | inferred |
| 76 | 0x656450 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x108, 4) | inferred |
| 77 | 0x656450 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x108, 4) | inferred |
| 78 | 0x656450 | (unique, 0x100000d2, 8) = copy((const, 0x851f41, 8)) | (unique, 0x100000d2, 8) | (const, 0x851f41, 8) | inferred |
| 79 | 0x656458 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x65645c | branch((ram, 0x65648c, 1)) |  | (ram, 0x65648c, 1) | inferred |
| 81 | 0x65645c | (unique, 0x100000fa, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100000fa, 4) | (register, 0x40b8, 4) | inferred |
| 82 | 0x65645c | (unique, 0x10000112, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000112, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 83 | 0x656460 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x65646c | branch((ram, 0x65647c, 1)) |  | (ram, 0x65647c, 1) | inferred |
| 85 | 0x656478 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x65647c | (ram, 0x6557f8, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (register, 0x40b8, 4), (register, 0x4018, 1)) |  | (ram, 0x6557f8, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 87 | 0x65647c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4) | inferred |
| 88 | 0x65647c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4) | inferred |
| 89 | 0x65647c | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 90 | 0x656480 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 91 | 0x656480 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 92 | 0x656484 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xb, 4) | inferred |
| 93 | 0x656488 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x656488 | (unique, 0x3c500, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 95 | 0x656488 | (register, 0x40c0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40c0, 4) | (const, 0xffffffff, 4) | inferred |
| 96 | 0x65648c | (register, 0x40b8, 4) = phi((unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (register, 0x40c0, 4), (unique, 0x3c500, 4)) | (register, 0x40b8, 4) | (unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (register, 0x40c0... | inferred |
| 97 | 0x65648c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 98 | 0x65648c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 99 | 0x65648c | (unique, 0x100000b4, 1) = copy((const, 0x1, 1)) | (unique, 0x100000b4, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x65648c | (register, 0x40b0, 4) = phi((unique, 0x10000112, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x10000112, 4), (register, 0x40b0, 4), (register, 0x40b0, ... | inferred |
| 101 | 0x65648c | (unique, 0x1000010e, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000010e, 4) | (register, 0x40b8, 4) | inferred |
| 102 | 0x656490 | (register, 0x40b8, 4) = phi((unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique, 0x1000010a, 4), (unique, 0x1000010e, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique, 0x100001... | inferred |
| 103 | 0x656490 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 104 | 0x656490 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 105 | 0x656490 | (unique, 0x100000b2, 1) = phi((unique, 0x100000af, 1), (unique, 0x100000af, 1), (unique, 0x100000af, 1), (unique, 0x100000b4, 1), (unique, 0x100000b3, 1)) | (unique, 0x100000b2, 1) | (unique, 0x100000af, 1), (unique, 0x100000af, 1), (unique, 0x100000... | inferred |
| 106 | 0x656490 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 107 | 0x656494 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x656494 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | inferred |
| 109 | 0x656494 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xca, 4) | inferred |
| 110 | 0x656498 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x656498 | if ((unique, 0x31400, 1)) goto (ram, 0x656394, 1) |  | (ram, 0x656394, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x6564a0 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x6564bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x656344\n0x656374"]
    BB1["Block 1\n0x656378\n0x656390"]
    BB2["Block 2\n0x656394\n0x656398"]
    BB3["Block 3\n0x65639c\n0x6563a0"]
    BB4["Block 4\n0x6563a4\n0x6563a4"]
    BB5["Block 5\n0x656400\n0x656404"]
    BB6["Block 6\n0x656408\n0x656410"]
    BB7["Block 7\n0x656414\n0x65641c"]
    BB8["Block 8\n0x656420\n0x656428"]
    BB9["Block 9\n0x65642c\n0x656434"]
    BB10["Block 10\n0x6563a8\n0x6563ac"]
    BB11["Block 11\n0x6563b0\n0x6563b8"]
    BB12["Block 12\n0x6563bc\n0x6563c4"]
    BB13["Block 13\n0x656438\n0x65643c"]
    BB14["Block 14\n0x6563c8\n0x6563cc"]
    BB15["Block 15\n0x6563d0\n0x6563d4"]
    BB16["Block 16\n0x656440\n0x65645c"]
    BB17["Block 17\n0x6563d8\n0x6563e0"]
    BB18["Block 18\n0x656460\n0x65646c"]
    BB19["Block 19\n0x6563e4\n0x6563e8"]
    BB20["Block 20\n0x656470\n0x656478"]
    BB21["Block 21\n0x65647c\n0x65647c"]
    BB22["Block 22\n0x6563ec\n0x6563ec"]
    BB23["Block 23\n0x6563f0\n0x6563fc"]
    BB24["Block 24\n0x656480\n0x656488"]
    BB25["Block 25\n0x656488\n0x656488"]
    BB26["Block 26\n0x65648c\n0x65648c"]
    BB27["Block 27\n0x656490\n0x656498"]
    BB28["Block 28\n0x65649c\n0x6564bc"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656344 | 0x656374 | 0 | 2 |
| 1 | 0x656378 | 0x656390 | 1 | 1 |
| 2 | 0x656394 | 0x656398 | 2 | 2 |
| 3 | 0x65639c | 0x6563a0 | 1 | 2 |
| 4 | 0x6563a4 | 0x6563a4 | 1 | 2 |
| 5 | 0x656400 | 0x656404 | 1 | 2 |
| 6 | 0x656408 | 0x656410 | 1 | 2 |
| 7 | 0x656414 | 0x65641c | 1 | 2 |
| 8 | 0x656420 | 0x656428 | 1 | 2 |
| 9 | 0x65642c | 0x656434 | 1 | 1 |
| 10 | 0x6563a8 | 0x6563ac | 1 | 2 |
| 11 | 0x6563b0 | 0x6563b8 | 1 | 2 |
| 12 | 0x6563bc | 0x6563c4 | 1 | 2 |
| 13 | 0x656438 | 0x65643c | 5 | 1 |
| 14 | 0x6563c8 | 0x6563cc | 3 | 2 |
| 15 | 0x6563d0 | 0x6563d4 | 1 | 2 |
| 16 | 0x656440 | 0x65645c | 1 | 1 |
| 17 | 0x6563d8 | 0x6563e0 | 1 | 2 |
| 18 | 0x656460 | 0x65646c | 1 | 1 |
| 19 | 0x6563e4 | 0x6563e8 | 1 | 2 |
| 20 | 0x656470 | 0x656478 | 1 | 1 |
| 21 | 0x65647c | 0x65647c | 2 | 1 |
| 22 | 0x6563ec | 0x6563ec | 1 | 2 |
| 23 | 0x6563f0 | 0x6563fc | 1 | 1 |
| 24 | 0x656480 | 0x656488 | 3 | 2 |
| 25 | 0x656488 | 0x656488 | 1 | 1 |
| 26 | 0x65648c | 0x65648c | 4 | 1 |
| 27 | 0x656490 | 0x656498 | 5 | 2 |
| 28 | 0x65649c | 0x6564bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x656344\n0x656377"]
    BB1["Block 1\n0x656378\n0x656393"]
    BB2["Block 2\n0x656394\n0x65639b"]
    BB3["Block 3\n0x65639c\n0x6563a3"]
    BB4["Block 4\n0x6563a4\n0x6563a7"]
    BB5["Block 5\n0x6563a8\n0x6563af"]
    BB6["Block 6\n0x6563b0\n0x6563bb"]
    BB7["Block 7\n0x6563bc\n0x6563c7"]
    BB8["Block 8\n0x6563c8\n0x6563cf"]
    BB9["Block 9\n0x6563d0\n0x6563d7"]
    BB10["Block 10\n0x6563d8\n0x6563e3"]
    BB11["Block 11\n0x6563e4\n0x6563eb"]
    BB12["Block 12\n0x6563ec\n0x6563ef"]
    BB13["Block 13\n0x6563f0\n0x6563ff"]
    BB14["Block 14\n0x656400\n0x656407"]
    BB15["Block 15\n0x656408\n0x656413"]
    BB16["Block 16\n0x656414\n0x65641f"]
    BB17["Block 17\n0x656420\n0x65642b"]
    BB18["Block 18\n0x65642c\n0x656437"]
    BB19["Block 19\n0x656438\n0x65643f"]
    BB20["Block 20\n0x656440\n0x65644f"]
    BB21["Block 21\n0x656450\n0x65645f"]
    BB22["Block 22\n0x656460\n0x65646f"]
    BB23["Block 23\n0x656470\n0x65647b"]
    BB24["Block 24\n0x65647c\n0x65647f"]
    BB25["Block 25\n0x656480\n0x65648b"]
    BB26["Block 26\n0x65648c\n0x65648f"]
    BB27["Block 27\n0x656490\n0x65649b"]
    BB28["Block 28\n0x65649c\n0x6564bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656344 | 0x656377 | 13 |
| 1 | 0x656378 | 0x656393 | 7 |
| 2 | 0x656394 | 0x65639b | 2 |
| 3 | 0x65639c | 0x6563a3 | 2 |
| 4 | 0x6563a4 | 0x6563a7 | 1 |
| 5 | 0x6563a8 | 0x6563af | 2 |
| 6 | 0x6563b0 | 0x6563bb | 3 |
| 7 | 0x6563bc | 0x6563c7 | 3 |
| 8 | 0x6563c8 | 0x6563cf | 2 |
| 9 | 0x6563d0 | 0x6563d7 | 2 |
| 10 | 0x6563d8 | 0x6563e3 | 3 |
| 11 | 0x6563e4 | 0x6563eb | 2 |
| 12 | 0x6563ec | 0x6563ef | 1 |
| 13 | 0x6563f0 | 0x6563ff | 4 |
| 14 | 0x656400 | 0x656407 | 2 |
| 15 | 0x656408 | 0x656413 | 3 |
| 16 | 0x656414 | 0x65641f | 3 |
| 17 | 0x656420 | 0x65642b | 3 |
| 18 | 0x65642c | 0x656437 | 3 |
| 19 | 0x656438 | 0x65643f | 2 |
| 20 | 0x656440 | 0x65644f | 4 |
| 21 | 0x656450 | 0x65645f | 4 |
| 22 | 0x656460 | 0x65646f | 4 |
| 23 | 0x656470 | 0x65647b | 3 |
| 24 | 0x65647c | 0x65647f | 1 |
| 25 | 0x656480 | 0x65648b | 3 |
| 26 | 0x65648c | 0x65648f | 1 |
| 27 | 0x656490 | 0x65649b | 3 |
| 28 | 0x65649c | 0x6564bf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 4 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 17 | 21 |
| 19 | 22 |
| 22 | 23 |
| 17 | 24 |
| 24 | 25 |
| 4 | 26 |
| 2 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x655694, 8) |
| call_arg | callee: (ram, 0x31d960, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x6557f8, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReloadPaths["ReloadPaths"]
    OpenFile_callee["OpenFile"]
    ReloadPaths -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    ReloadPaths -->|"call"| LoadLine_callee
    LoadPedPathNode_callee["LoadPedPathNode"]
    ReloadPaths -->|"call"| LoadPedPathNode_callee
    AllocatePathFindInfoMem_callee["AllocatePathFindInfoMem"]
    ReloadPaths -->|"call"| AllocatePathFindInfoMem_callee
    sscanf_callee["sscanf"]
    ReloadPaths -->|"call"| sscanf_callee
    LoadCarPathNode_callee["LoadCarPathNode"]
    ReloadPaths -->|"call"| LoadCarPathNode_callee
    LoadLine_callee["LoadLine"]
    ReloadPaths -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    ReloadPaths -->|"call"| CloseFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x656368` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x656370` | No | Yes | LoadLine |
| `LoadPedPathNode` | `CFileLoader` | `0x655694` | `0x6563f8` | No | No |  |
| `AllocatePathFindInfoMem` | `CPathFind` | `0x31d960` | `0x656430` | No | Yes | AllocatePathFindInfoMem |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656450` | No | Yes | sscanf |
| `LoadCarPathNode` | `CFileLoader` | `0x6557f8` | `0x65647c` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x656494` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6564a0` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b468` | — | — | INDIRECTION | No | Yes |
| `0x8dbfb8` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

