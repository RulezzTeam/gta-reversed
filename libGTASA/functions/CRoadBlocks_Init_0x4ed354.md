# Function: `Init`

> **Qualified Name:** `CRoadBlocks::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ed354` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x4ed354` .. `0x4ed417` |

## Function Metadata

**Comment:**

roadblocks.cpp:56
DWARF DIE: 5dbec2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ed354
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* roadblocks.cpp:56
   DWARF DIE: 5dbec2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRoadBlocks::Init(void)

{
  OSFile file;
  
                    /* Unresolved local var: Int32 R@[???]
                       Unresolved local var: u_native FileID@[???] */
  bGenerateDynamicRoadBlocks = false;
  memset(InOrOut,1,0x145);
  file = (OSFile)CFileMgr::OpenFile("data\\paths\\roadblox.dat","rb");
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
  OS_FileRead(file,&NumRoadBlocks,4);
                    /* Begin: inline int32 ReadEndian<CNodeAddress>(u_native id, CNodeAddress *
                       pData, int32 count) */
  OS_FileRead(file,RoadBlockNodes,0x514);
  CFileMgr::CloseFile((u_native)file);
                    /* Begin: inline void ClearScriptRoadBlocks(void) */
  aScriptRoadBlocks[0].bActive = '\0';
  aScriptRoadBlocks[1].bActive = '\0';
  aScriptRoadBlocks[2].bActive = '\0';
  aScriptRoadBlocks[3].bActive = '\0';
  aScriptRoadBlocks[4].bActive = '\0';
  aScriptRoadBlocks[5].bActive = '\0';
  aScriptRoadBlocks[6].bActive = '\0';
  aScriptRoadBlocks[7].bActive = '\0';
  aScriptRoadBlocks[8].bActive = '\0';
  aScriptRoadBlocks[9].bActive = '\0';
  aScriptRoadBlocks[10].bActive = '\0';
  aScriptRoadBlocks[0xb].bActive = '\0';
  aScriptRoadBlocks[0xc].bActive = '\0';
  aScriptRoadBlocks[0xd].bActive = '\0';
  aScriptRoadBlocks[0xe].bActive = '\0';
  aScriptRoadBlocks[0xf].bActive = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ed374` | **COPY** | `(ram, 0xa9ae00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4ed37c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000004d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 2 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ed37c` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ed37c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xa9aaf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ed390` | **CALL** | `(unique, 0x10000055, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000035, 8), (unique, 0x1000002d, 8)` | Direct function call |
| 21 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ed390` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ed390` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 39 | `0x4ed390` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x840eb0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4ed390` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 41 | `0x4ed3a4` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8), (...` | Direct function call |
| 42 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ed3a4` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ed3a4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xa9a5e0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ed3b8` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8), (...` | Direct function call |
| 61 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ed3b8` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4ed3b8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xa9a5e4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ed3c0` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 80 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4ed3c0` | **INDIRECT** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4ed3c0` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x4ed3d0` | **COPY** | `(ram, 0xa9ac58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x4ed3d4` | **COPY** | `(ram, 0xa9ac74, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x4ed3d8` | **COPY** | `(ram, 0xa9ac90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x4ed3dc` | **COPY** | `(ram, 0xa9acac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x4ed3e0` | **COPY** | `(ram, 0xa9acc8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x4ed3e4` | **COPY** | `(ram, 0xa9ace4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x4ed3e8` | **COPY** | `(ram, 0xa9ad00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x4ed3ec` | **COPY** | `(ram, 0xa9ad1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x4ed3f0` | **COPY** | `(ram, 0xa9ad38, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x4ed3f4` | **COPY** | `(ram, 0xa9ad54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x4ed3f8` | **COPY** | `(ram, 0xa9ad70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x4ed3fc` | **COPY** | `(ram, 0xa9ad8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x4ed400` | **COPY** | `(ram, 0xa9ada8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x4ed404` | **COPY** | `(ram, 0xa9adc4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x4ed408` | **COPY** | `(ram, 0xa9ade0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x4ed40c` | **COPY** | `(ram, 0xa9adfc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x4ed414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x4ed414` | **COPY** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1)` | Direct copy/assignment of a value |
| 116 | `0x4ed414` | **COPY** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1)` | Direct copy/assignment of a value |
| 117 | `0x4ed414` | **COPY** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1)` | Direct copy/assignment of a value |
| 118 | `0x4ed414` | **COPY** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1)` | Direct copy/assignment of a value |
| 119 | `0x4ed414` | **COPY** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1)` | Direct copy/assignment of a value |
| 120 | `0x4ed414` | **COPY** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1)` | Direct copy/assignment of a value |
| 121 | `0x4ed414` | **COPY** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1)` | Direct copy/assignment of a value |
| 122 | `0x4ed414` | **COPY** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1)` | Direct copy/assignment of a value |
| 123 | `0x4ed414` | **COPY** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1)` | Direct copy/assignment of a value |
| 124 | `0x4ed414` | **COPY** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1)` | Direct copy/assignment of a value |
| 125 | `0x4ed414` | **COPY** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1)` | Direct copy/assignment of a value |
| 126 | `0x4ed414` | **COPY** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1)` | Direct copy/assignment of a value |
| 127 | `0x4ed414` | **COPY** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1)` | Direct copy/assignment of a value |
| 128 | `0x4ed414` | **COPY** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1)` | Direct copy/assignment of a value |
| 129 | `0x4ed414` | **COPY** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1)` | Direct copy/assignment of a value |
| 130 | `0x4ed414` | **COPY** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1)` | Direct copy/assignment of a value |
| 131 | `0x4ed414` | **COPY** | `(ram, 0xa9ae00, 1)` | `(ram, 0xa9ae00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 54 | 351 | 297 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ed354 | — |
| stmt_0 | StmtNode | assignment | 0x4ed374 | 0 |
| expr_1 | ExprNode | (ram, 0xa9ae00, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4ed37c | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000004d, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x4ed37c | 2 |
| expr_5 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ed37c | 3 |
| expr_7 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ed37c | 4 |
| expr_9 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ed37c | 5 |
| expr_11 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ed37c | 6 |
| expr_13 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ed37c | 7 |
| expr_15 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ed37c | 8 |
| expr_17 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ed37c | 9 |
| expr_19 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ed37c | 10 |
| expr_21 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ed37c | 11 |
| expr_23 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ed37c | 12 |
| expr_25 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ed37c | 13 |
| expr_27 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ed37c | 14 |
| expr_29 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ed37c | 15 |
| expr_31 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ed37c | 16 |
| expr_33 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ed37c | 17 |
| expr_35 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x1d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ed37c | 18 |
| expr_37 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ed37c | 19 |
| expr_39 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xa9aaf8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4ed390 | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (ram, 0x32d730, 8), (unique, 0x10000035, 8), (unique,... | — | — |
| stmt_42 | StmtNode | assignment | 0x4ed390 | 21 |
| expr_43 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ed390 | 22 |
| expr_45 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ed390 | 23 |
| expr_47 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ed390 | 24 |
| expr_49 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ed390 | 25 |
| expr_51 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ed390 | 26 |
| expr_53 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ed390 | 27 |
| expr_55 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x2f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ed390 | 28 |
| expr_57 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x2f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ed390 | 29 |
| expr_59 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ed390 | 30 |
| expr_61 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ed390 | 31 |
| expr_63 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ed390 | 32 |
| expr_65 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ed390 | 33 |
| expr_67 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x2f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ed390 | 34 |
| expr_69 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x2f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ed390 | 35 |
| expr_71 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x2f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ed390 | 36 |
| expr_73 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x2f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ed390 | 37 |
| expr_75 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x2f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ed390 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002d, 8) (const, 0x83e378, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ed390 | 39 |
| expr_79 | ExprNode | (unique, 0x10000035, 8) (const, 0x840eb0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ed390 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x10000055, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4ed3a4 | 41 |
| expr_83 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8), (con... | — | — |
| stmt_84 | StmtNode | assignment | 0x4ed3a4 | 42 |
| expr_85 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x36, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ed3a4 | 43 |
| expr_87 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x36, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ed3a4 | 44 |
| expr_89 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x36, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ed3a4 | 45 |
| expr_91 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x36, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ed3a4 | 46 |
| expr_93 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x36, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ed3a4 | 47 |
| expr_95 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x36, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ed3a4 | 48 |
| expr_97 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x36, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ed3a4 | 49 |
| expr_99 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x36, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ed3a4 | 50 |
| expr_101 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x36, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ed3a4 | 51 |
| expr_103 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x36, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ed3a4 | 52 |
| expr_105 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x36, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ed3a4 | 53 |
| expr_107 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ed3a4 | 54 |
| expr_109 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x36, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ed3a4 | 55 |
| expr_111 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x36, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ed3a4 | 56 |
| expr_113 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x36, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ed3a4 | 57 |
| expr_115 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x36, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ed3a4 | 58 |
| expr_117 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x36, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ed3a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xa9a5e0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4ed3b8 | 60 |
| expr_121 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8), (con... | — | — |
| stmt_122 | StmtNode | assignment | 0x4ed3b8 | 61 |
| expr_123 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x3d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ed3b8 | 62 |
| expr_125 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x3d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ed3b8 | 63 |
| expr_127 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x3d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ed3b8 | 64 |
| expr_129 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x3d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ed3b8 | 65 |
| expr_131 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x3d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ed3b8 | 66 |
| expr_133 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x3d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ed3b8 | 67 |
| expr_135 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x3d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ed3b8 | 68 |
| expr_137 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x3d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ed3b8 | 69 |
| expr_139 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x3d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ed3b8 | 70 |
| expr_141 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x3d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ed3b8 | 71 |
| expr_143 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x3d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ed3b8 | 72 |
| expr_145 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x3d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ed3b8 | 73 |
| expr_147 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x3d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ed3b8 | 74 |
| expr_149 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x3d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ed3b8 | 75 |
| expr_151 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x3d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ed3b8 | 76 |
| expr_153 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x3d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ed3b8 | 77 |
| expr_155 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x3d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ed3b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xa9a5e4, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4ed3c0 | 79 |
| expr_159 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ed3c0 | 80 |
| expr_161 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x40, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ed3c0 | 81 |
| expr_163 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x40, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ed3c0 | 82 |
| expr_165 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x40, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ed3c0 | 83 |
| expr_167 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x40, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ed3c0 | 84 |
| expr_169 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x40, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ed3c0 | 85 |
| expr_171 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ed3c0 | 86 |
| expr_173 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ed3c0 | 87 |
| expr_175 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x40, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ed3c0 | 88 |
| expr_177 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x40, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ed3c0 | 89 |
| expr_179 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x40, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ed3c0 | 90 |
| expr_181 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x40, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ed3c0 | 91 |
| expr_183 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x40, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ed3c0 | 92 |
| expr_185 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ed3c0 | 93 |
| expr_187 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x40, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ed3c0 | 94 |
| expr_189 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ed3c0 | 95 |
| expr_191 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ed3c0 | 96 |
| expr_193 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1), (const, 0x40, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ed3c0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ed3d0 | 98 |
| expr_197 | ExprNode | (ram, 0xa9ac58, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ed3d4 | 99 |
| expr_199 | ExprNode | (ram, 0xa9ac74, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ed3d8 | 100 |
| expr_201 | ExprNode | (ram, 0xa9ac90, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ed3dc | 101 |
| expr_203 | ExprNode | (ram, 0xa9acac, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ed3e0 | 102 |
| expr_205 | ExprNode | (ram, 0xa9acc8, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ed3e4 | 103 |
| expr_207 | ExprNode | (ram, 0xa9ace4, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ed3e8 | 104 |
| expr_209 | ExprNode | (ram, 0xa9ad00, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ed3ec | 105 |
| expr_211 | ExprNode | (ram, 0xa9ad1c, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ed3f0 | 106 |
| expr_213 | ExprNode | (ram, 0xa9ad38, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ed3f4 | 107 |
| expr_215 | ExprNode | (ram, 0xa9ad54, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ed3f8 | 108 |
| expr_217 | ExprNode | (ram, 0xa9ad70, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ed3fc | 109 |
| expr_219 | ExprNode | (ram, 0xa9ad8c, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ed400 | 110 |
| expr_221 | ExprNode | (ram, 0xa9ada8, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ed404 | 111 |
| expr_223 | ExprNode | (ram, 0xa9adc4, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ed408 | 112 |
| expr_225 | ExprNode | (ram, 0xa9ade0, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ed40c | 113 |
| expr_227 | ExprNode | (ram, 0xa9adfc, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | return | 0x4ed414 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ed414 | 115 |
| expr_231 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ed414 | 116 |
| expr_233 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ed414 | 117 |
| expr_235 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ed414 | 118 |
| expr_237 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ed414 | 119 |
| expr_239 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ed414 | 120 |
| expr_241 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ed414 | 121 |
| expr_243 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ed414 | 122 |
| expr_245 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ed414 | 123 |
| expr_247 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ed414 | 124 |
| expr_249 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ed414 | 125 |
| expr_251 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ed414 | 126 |
| expr_253 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ed414 | 127 |
| expr_255 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ed414 | 128 |
| expr_257 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ed414 | 129 |
| expr_259 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ed414 | 130 |
| expr_261 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ed414 | 131 |
| expr_263 | ExprNode | (ram, 0xa9ae00, 1) (ram, 0xa9ae00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ed374 | (ram, 0xa9ae00, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ae00, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4ed37c | (ram, 0x31fff0, 8)((unique, 0x1000004d, 8), (const, 0x1, 4), (const, 0x145, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000004d, 8), (const, 0x1, 4), (cons... | inferred |
| 2 | 0x4ed37c | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x1d, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x4ed37c | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x1d, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x4ed37c | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x1d, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x1d, 4) | inferred |
| 5 | 0x4ed37c | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x1d, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x1d, 4) | inferred |
| 6 | 0x4ed37c | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x1d, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x1d, 4) | inferred |
| 7 | 0x4ed37c | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x1d, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x1d, 4) | inferred |
| 8 | 0x4ed37c | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x1d, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x1d, 4) | inferred |
| 9 | 0x4ed37c | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x1d, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x1d, 4) | inferred |
| 10 | 0x4ed37c | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x1d, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x1d, 4) | inferred |
| 11 | 0x4ed37c | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x1d, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x1d, 4) | inferred |
| 12 | 0x4ed37c | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x1d, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x1d, 4) | inferred |
| 13 | 0x4ed37c | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x1d, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x1d, 4) | inferred |
| 14 | 0x4ed37c | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x1d, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x1d, 4) | inferred |
| 15 | 0x4ed37c | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x1d, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x1d, 4) | inferred |
| 16 | 0x4ed37c | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x1d, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x1d, 4) | inferred |
| 17 | 0x4ed37c | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x1d, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x1d, 4) | inferred |
| 18 | 0x4ed37c | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x1d, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x1d, 4) | inferred |
| 19 | 0x4ed37c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xa9aaf8, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xa9aaf8, 8) | inferred |
| 20 | 0x4ed390 | (unique, 0x10000055, 8) = (ram, 0x32d730, 8)((unique, 0x10000035, 8), (unique, 0x1000002d, 8)) | (unique, 0x10000055, 8) | (ram, 0x32d730, 8), (unique, 0x10000035, 8), (unique, 0x1000002d, 8) | inferred |
| 21 | 0x4ed390 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x2f, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x2f, 4) | inferred |
| 22 | 0x4ed390 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x2f, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x2f, 4) | inferred |
| 23 | 0x4ed390 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x2f, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x2f, 4) | inferred |
| 24 | 0x4ed390 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x2f, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x2f, 4) | inferred |
| 25 | 0x4ed390 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x2f, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x2f, 4) | inferred |
| 26 | 0x4ed390 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x2f, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x2f, 4) | inferred |
| 27 | 0x4ed390 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x2f, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x2f, 4) | inferred |
| 28 | 0x4ed390 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x2f, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x2f, 4) | inferred |
| 29 | 0x4ed390 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x2f, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x2f, 4) | inferred |
| 30 | 0x4ed390 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x2f, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x2f, 4) | inferred |
| 31 | 0x4ed390 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x2f, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x2f, 4) | inferred |
| 32 | 0x4ed390 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x2f, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x2f, 4) | inferred |
| 33 | 0x4ed390 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x2f, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x2f, 4) | inferred |
| 34 | 0x4ed390 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x2f, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x2f, 4) | inferred |
| 35 | 0x4ed390 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x2f, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x2f, 4) | inferred |
| 36 | 0x4ed390 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x2f, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x2f, 4) | inferred |
| 37 | 0x4ed390 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x2f, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x2f, 4) | inferred |
| 38 | 0x4ed390 | (unique, 0x1000002d, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000002d, 8) | (const, 0x83e378, 8) | inferred |
| 39 | 0x4ed390 | (unique, 0x10000035, 8) = copy((const, 0x840eb0, 8)) | (unique, 0x10000035, 8) | (const, 0x840eb0, 8) | inferred |
| 40 | 0x4ed390 | (register, 0x4000, 8) = cast((unique, 0x10000055, 8)) | (register, 0x4000, 8) | (unique, 0x10000055, 8) | inferred |
| 41 | 0x4ed3a4 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x1000003d, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8),... | inferred |
| 42 | 0x4ed3a4 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x36, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x36, 4) | inferred |
| 43 | 0x4ed3a4 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x36, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x36, 4) | inferred |
| 44 | 0x4ed3a4 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x36, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x36, 4) | inferred |
| 45 | 0x4ed3a4 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x36, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x36, 4) | inferred |
| 46 | 0x4ed3a4 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x36, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x36, 4) | inferred |
| 47 | 0x4ed3a4 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x36, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x36, 4) | inferred |
| 48 | 0x4ed3a4 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x36, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x36, 4) | inferred |
| 49 | 0x4ed3a4 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x36, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x36, 4) | inferred |
| 50 | 0x4ed3a4 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x36, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x36, 4) | inferred |
| 51 | 0x4ed3a4 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x36, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x36, 4) | inferred |
| 52 | 0x4ed3a4 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x36, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x36, 4) | inferred |
| 53 | 0x4ed3a4 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x36, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x36, 4) | inferred |
| 54 | 0x4ed3a4 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x36, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x36, 4) | inferred |
| 55 | 0x4ed3a4 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x36, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x36, 4) | inferred |
| 56 | 0x4ed3a4 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x36, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x36, 4) | inferred |
| 57 | 0x4ed3a4 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x36, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x36, 4) | inferred |
| 58 | 0x4ed3a4 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x36, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x36, 4) | inferred |
| 59 | 0x4ed3a4 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5e0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xa9a5e0, 8) | inferred |
| 60 | 0x4ed3b8 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x10000045, 8), (const, 0x514, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8),... | inferred |
| 61 | 0x4ed3b8 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x3d, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x3d, 4) | inferred |
| 62 | 0x4ed3b8 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x3d, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x3d, 4) | inferred |
| 63 | 0x4ed3b8 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x3d, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x3d, 4) | inferred |
| 64 | 0x4ed3b8 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x3d, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x3d, 4) | inferred |
| 65 | 0x4ed3b8 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x3d, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x3d, 4) | inferred |
| 66 | 0x4ed3b8 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x3d, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x3d, 4) | inferred |
| 67 | 0x4ed3b8 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x3d, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x3d, 4) | inferred |
| 68 | 0x4ed3b8 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x3d, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x3d, 4) | inferred |
| 69 | 0x4ed3b8 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x3d, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x3d, 4) | inferred |
| 70 | 0x4ed3b8 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x3d, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x3d, 4) | inferred |
| 71 | 0x4ed3b8 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x3d, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x3d, 4) | inferred |
| 72 | 0x4ed3b8 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x3d, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x3d, 4) | inferred |
| 73 | 0x4ed3b8 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x3d, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x3d, 4) | inferred |
| 74 | 0x4ed3b8 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x3d, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x3d, 4) | inferred |
| 75 | 0x4ed3b8 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x3d, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x3d, 4) | inferred |
| 76 | 0x4ed3b8 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x3d, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x3d, 4) | inferred |
| 77 | 0x4ed3b8 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x3d, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x3d, 4) | inferred |
| 78 | 0x4ed3b8 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5e4, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xa9a5e4, 8) | inferred |
| 79 | 0x4ed3c0 | (ram, 0x32f800, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x32f800, 8), (unique, 0x1000005d, 8) | inferred |
| 80 | 0x4ed3c0 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x40, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x40, 4) | inferred |
| 81 | 0x4ed3c0 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x40, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x40, 4) | inferred |
| 82 | 0x4ed3c0 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x40, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x40, 4) | inferred |
| 83 | 0x4ed3c0 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x40, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x40, 4) | inferred |
| 84 | 0x4ed3c0 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x40, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x40, 4) | inferred |
| 85 | 0x4ed3c0 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x40, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x40, 4) | inferred |
| 86 | 0x4ed3c0 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x40, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x40, 4) | inferred |
| 87 | 0x4ed3c0 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x40, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x40, 4) | inferred |
| 88 | 0x4ed3c0 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x40, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x40, 4) | inferred |
| 89 | 0x4ed3c0 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x40, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x40, 4) | inferred |
| 90 | 0x4ed3c0 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x40, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x40, 4) | inferred |
| 91 | 0x4ed3c0 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x40, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x40, 4) | inferred |
| 92 | 0x4ed3c0 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x40, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x40, 4) | inferred |
| 93 | 0x4ed3c0 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x40, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x40, 4) | inferred |
| 94 | 0x4ed3c0 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x40, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x40, 4) | inferred |
| 95 | 0x4ed3c0 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x40, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x40, 4) | inferred |
| 96 | 0x4ed3c0 | (ram, 0xa9ae00, 1) = indirect((ram, 0xa9ae00, 1), (const, 0x40, 4)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1), (const, 0x40, 4) | inferred |
| 97 | 0x4ed3c0 | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x4ed3d0 | (ram, 0xa9ac58, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ac58, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x4ed3d4 | (ram, 0xa9ac74, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ac74, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x4ed3d8 | (ram, 0xa9ac90, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ac90, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x4ed3dc | (ram, 0xa9acac, 1) = copy((const, 0x0, 1)) | (ram, 0xa9acac, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x4ed3e0 | (ram, 0xa9acc8, 1) = copy((const, 0x0, 1)) | (ram, 0xa9acc8, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x4ed3e4 | (ram, 0xa9ace4, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ace4, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x4ed3e8 | (ram, 0xa9ad00, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad00, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x4ed3ec | (ram, 0xa9ad1c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad1c, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x4ed3f0 | (ram, 0xa9ad38, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad38, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x4ed3f4 | (ram, 0xa9ad54, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad54, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x4ed3f8 | (ram, 0xa9ad70, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad70, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x4ed3fc | (ram, 0xa9ad8c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ad8c, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x4ed400 | (ram, 0xa9ada8, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ada8, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x4ed404 | (ram, 0xa9adc4, 1) = copy((const, 0x0, 1)) | (ram, 0xa9adc4, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x4ed408 | (ram, 0xa9ade0, 1) = copy((const, 0x0, 1)) | (ram, 0xa9ade0, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x4ed40c | (ram, 0xa9adfc, 1) = copy((const, 0x0, 1)) | (ram, 0xa9adfc, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x4ed414 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x4ed414 | (ram, 0xa9ac58, 1) = copy((ram, 0xa9ac58, 1)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1) | inferred |
| 116 | 0x4ed414 | (ram, 0xa9ac74, 1) = copy((ram, 0xa9ac74, 1)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1) | inferred |
| 117 | 0x4ed414 | (ram, 0xa9ac90, 1) = copy((ram, 0xa9ac90, 1)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1) | inferred |
| 118 | 0x4ed414 | (ram, 0xa9acac, 1) = copy((ram, 0xa9acac, 1)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1) | inferred |
| 119 | 0x4ed414 | (ram, 0xa9acc8, 1) = copy((ram, 0xa9acc8, 1)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1) | inferred |
| 120 | 0x4ed414 | (ram, 0xa9ace4, 1) = copy((ram, 0xa9ace4, 1)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1) | inferred |
| 121 | 0x4ed414 | (ram, 0xa9ad00, 1) = copy((ram, 0xa9ad00, 1)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1) | inferred |
| 122 | 0x4ed414 | (ram, 0xa9ad1c, 1) = copy((ram, 0xa9ad1c, 1)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1) | inferred |
| 123 | 0x4ed414 | (ram, 0xa9ad38, 1) = copy((ram, 0xa9ad38, 1)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1) | inferred |
| 124 | 0x4ed414 | (ram, 0xa9ad54, 1) = copy((ram, 0xa9ad54, 1)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1) | inferred |
| 125 | 0x4ed414 | (ram, 0xa9ad70, 1) = copy((ram, 0xa9ad70, 1)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1) | inferred |
| 126 | 0x4ed414 | (ram, 0xa9ad8c, 1) = copy((ram, 0xa9ad8c, 1)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1) | inferred |
| 127 | 0x4ed414 | (ram, 0xa9ada8, 1) = copy((ram, 0xa9ada8, 1)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1) | inferred |
| 128 | 0x4ed414 | (ram, 0xa9adc4, 1) = copy((ram, 0xa9adc4, 1)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1) | inferred |
| 129 | 0x4ed414 | (ram, 0xa9ade0, 1) = copy((ram, 0xa9ade0, 1)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1) | inferred |
| 130 | 0x4ed414 | (ram, 0xa9adfc, 1) = copy((ram, 0xa9adfc, 1)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1) | inferred |
| 131 | 0x4ed414 | (ram, 0xa9ae00, 1) = copy((ram, 0xa9ae00, 1)) | (ram, 0xa9ae00, 1) | (ram, 0xa9ae00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed354\n0x4ed414"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ed354 | 0x4ed414 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed354\n0x4ed417"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ed354 | 0x4ed417 | 49 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    OpenFile_callee["OpenFile"]
    Init -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    Init -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Init -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    Init -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CRoadBlocks` | `0x31d270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4ed37c` | No | Yes | memset |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x4ed390` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x4ed3a4` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x4ed3b8` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x4ed3c0` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9e8` | — | — | DATA | No | Yes |
| `0x31d27c` | CRoadBlocks::Init | CRoadBlocks | COMPUTED_CALL | Yes | Yes |
| `0x8727f8` | — | — | INDIRECTION | No | Yes |
| `0x8b81a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRoadBlocks::Init | CRoadBlocks | WRITE | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

