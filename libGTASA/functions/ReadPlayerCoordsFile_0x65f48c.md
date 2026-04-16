# Function: `ReadPlayerCoordsFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f48c` |
| **Signature** | `void ReadPlayerCoordsFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x65f48c` .. `0x65f543` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1106
DWARF DIE: c36dd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65f48c
 * Signature: void ReadPlayerCoordsFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: LoadScene @ 0x3281b0 | CStreaming
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: char * | char
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Init_overlay.cpp:1106
   DWARF DIE: c36dd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReadPlayerCoordsFile(void)

{
  CPlayerPed *pCVar1;
  int iVar2;
  u_native fid;
  char *param0;
  CMatrix *pCVar3;
  undefined1[16] local_30 [16];
  
                    /* Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: CVector posn@[???] */
  fid = CFileMgr::OpenFile("playercoords.txt","r");
  if (fid != 0) {
    param0 = CFileLoader::LoadLine(fid);
    iVar2 = sscanf(param0,"%f%f%f",(double *)local_30,(double *)((ulong)local_30 | 4),
                   (double *)(local_30 + 8));
    pCVar1 = CWorld::Players[0].pPed;
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pPlayer@[???] */
    if ((iVar2 == 3) && (CWorld::Players[0].pPed != (CPlayerPed *)0x0)) {
      CStreaming::LoadScene((CVector *)local_30);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar3 = (pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar3 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.x = (RwReal)local_30._0_4_;
        *(undefined4 *)
         ((long)&(pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                 m_translate.super_RwV3d + 4) = local_30._4_4_;
        *(undefined4 *)
         ((long)&(pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                 m_translate.super_RwV3d + 8) = local_30._8_4_;
      }
      else {
        pCVar3->tx = (float)local_30._0_4_;
        ((pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
             (float)local_30._4_4_;
        ((pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
             (float)local_30._8_4_;
      }
    }
    CFileMgr::CloseFile(fid);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f48c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x65f48c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x65f48c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x65f48c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 4 | `0x65f4ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000044, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 5 | `0x65f4ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65f4ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65f4ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65f4ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65f4ac` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 10 | `0x65f4ac` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x8599f9, 8)` | Direct copy/assignment of a value |
| 11 | `0x65f4b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x65f4b4` | **CBRANCH** | `` | `(ram, 0x65f534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x65f4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x65f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65f4bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65f4c8` | **INT_OR** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Bitwise OR |
| 19 | `0x65f4c8` | **CAST** | `(unique, 0x100002c4, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 20 | `0x65f4c8` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 21 | `0x65f4cc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x65f4cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x65f4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8), (...` | Direct function call |
| 24 | `0x65f4d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65f4d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65f4d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65f4d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65f4d8` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x859a0a, 8)` | Direct copy/assignment of a value |
| 29 | `0x65f4d8` | **COPY** | `(unique, 0x100002b4, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 30 | `0x65f4d8` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 31 | `0x65f4d8` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x65f4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 33 | `0x65f4e0` | **CBRANCH** | `` | `(ram, 0x65f52c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x65f4f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x65f4f0` | **CBRANCH** | `` | `(ram, 0x65f52c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x65f4f8` | **CALL** | `` | `(ram, 0x3281b0, 8), (register, 0x8, 8)` | Direct function call |
| 37 | `0x65f4f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65f4f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65f4f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65f4f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65f500` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x65f500` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x65f500` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x65f500` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x65f500` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x65f500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x65f508` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x65f508` | **CBRANCH** | `` | `(ram, 0x65f524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x65f50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000308, 4)` | Store value to memory address |
| 50 | `0x65f50c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65f50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x65f50c` | **CAST** | `(unique, 0x10000308, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 53 | `0x65f510` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x65f510` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x65f510` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x65f510` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x65f510` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x65f510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x65f514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000030c, 4)` | Store value to memory address |
| 60 | `0x65f514` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65f514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x65f514` | **CAST** | `(unique, 0x1000030c, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 63 | `0x65f518` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x65f518` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x65f518` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x65f518` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x65f518` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x65f518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x65f51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000310, 4)` | Store value to memory address |
| 70 | `0x65f51c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65f51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x65f51c` | **CAST** | `(unique, 0x10000310, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 73 | `0x65f520` | **BRANCH** | `` | `(ram, 0x65f52c, 1)` | Unconditional jump to target address |
| 74 | `0x65f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x100002e4, 4)` | Store value to memory address |
| 75 | `0x65f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd4, 4)` | Store value to memory address |
| 76 | `0x65f524` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65f524` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65f524` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x65f524` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x65f524` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x65f524` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x65f524` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x65f524` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x65f524` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x65f524` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x65f524` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x65f524` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x65f524` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x65f524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x65f524` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x65f524` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x65f524` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x65f524` | **INT_ADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x4, 8)` | Integer addition |
| 94 | `0x65f524` | **CAST** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 95 | `0x65f524` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 96 | `0x65f524` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002f0, 8)` | Type cast without changing bit representation |
| 97 | `0x65f528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 98 | `0x65f528` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65f528` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x65f528` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x65f528` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x65f528` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x65f528` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x65f528` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x65f528` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x65f528` | **INT_ADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x8, 8)` | Integer addition |
| 107 | `0x65f528` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 108 | `0x65f528` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 109 | `0x65f52c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x65f530` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x65f530` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65f534` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x65f540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x65f540` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param0 | (register, 0x4000, 8) | ? | — | 43 | 63 | 20 |
| pCVar3 | (register, 0x4058, 8) | ? | — | 95 | 421 | 326 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| fid | (register, 0x4000, 8) | ? | — | 37 | 114 | 77 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 343 | 343 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 343 | 344 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 344 | 345 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 345 | 346 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 346 | 502 | 156 |
| pCVar1 | (unique, 0x100002b4, 8) | ? | — | 419 | 491 | 72 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65f48c | — |
| block_1 | BlockNode | B1 | 0x65f4b8 | — |
| block_2 | BlockNode | B2 | 0x65f4e4 | — |
| block_3 | BlockNode | B3 | 0x65f4f4 | — |
| block_4 | BlockNode | B4 | 0x65f524 | — |
| block_5 | BlockNode | B5 | 0x65f50c | — |
| block_6 | BlockNode | B6 | 0x65f52c | — |
| block_7 | BlockNode | B7 | 0x65f534 | — |
| stmt_0 | StmtNode | assignment | 0x65f48c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65f48c | 1 |
| expr_3 | ExprNode | (unique, 0x100002bc, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65f48c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65f48c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_8 | StmtNode | call | 0x65f4ac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000044, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x65f4ac | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65f4ac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65f4ac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65f4ac | 8 |
| expr_17 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65f4ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (const, 0x845fd1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65f4ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (const, 0x8599f9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65f4b4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x65f4b4 | 12 |
| expr_25 | ExprNode | None (ram, 0x65f534, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x65f4bc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65f4bc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65f4bc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65f4bc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65f4bc | 17 |
| expr_35 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65f4c8 | 18 |
| expr_37 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65f4c8 | 19 |
| expr_39 | ExprNode | (unique, 0x100002c4, 8) (register, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65f4c8 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65f4cc | 21 |
| expr_43 | ExprNode | (unique, 0x100000f4, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65f4cc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | call | 0x65f4d8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x65f4d8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65f4d8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65f4d8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65f4d8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65f4d8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004c, 8) (const, 0x859a0a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x65f4d8 | 29 |
| expr_59 | ExprNode | (unique, 0x100002b4, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x65f4d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100002d4, 8) (register, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65f4d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65f4dc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x65f4e0 | 33 |
| expr_67 | ExprNode | None (ram, 0x65f52c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x65f4f0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x65f4f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x65f52c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x65f4f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x3281b0, 8), (register, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65f4f8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65f4f8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65f4f8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65f4f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | load | 0x65f500 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x65f500 | 42 |
| expr_85 | ExprNode | (unique, 0x10000074, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x65f500 | 43 |
| expr_87 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x65f500 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x65f500 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65f500 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d4, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65f508 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x65f508 | 48 |
| expr_97 | ExprNode | None (ram, 0x65f524, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | store | 0x65f50c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000308, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65f50c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65f50c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65f50c | 52 |
| expr_105 | ExprNode | (unique, 0x10000308, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x65f510 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x65f510 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x65f510 | 55 |
| expr_111 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x65f510 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x65f510 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x65f510 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | store | 0x65f514 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000030c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65f514 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65f514 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x65f514 | 62 |
| expr_125 | ExprNode | (unique, 0x1000030c, 4) (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_126 | StmtNode | load | 0x65f518 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x65f518 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x65f518 | 65 |
| expr_131 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x65f518 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x65f518 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x65f518 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | store | 0x65f51c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000310, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65f51c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65f51c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x65f51c | 72 |
| expr_145 | ExprNode | (unique, 0x10000310, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x65f520 | 73 |
| expr_147 | ExprNode | None (ram, 0x65f52c, 1) | — | — |
| stmt_148 | StmtNode | store | 0x65f524 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x100002e4, 4) | — | — |
| stmt_150 | StmtNode | store | 0x65f524 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65f524 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65f524 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65f524 | 78 |
| expr_157 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x65f524 | 79 |
| expr_159 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x65f524 | 80 |
| expr_161 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x65f524 | 81 |
| expr_163 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x65f524 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x65f524 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x65f524 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65f524 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x65f524 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65f524 | 87 |
| expr_175 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x65f524 | 88 |
| expr_177 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x65f524 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65f524 | 90 |
| expr_181 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x65f524 | 91 |
| expr_183 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65f524 | 92 |
| expr_185 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65f524 | 93 |
| expr_187 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x65f524 | 94 |
| expr_189 | ExprNode | (unique, 0x100002e4, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65f524 | 95 |
| expr_191 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000294, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x65f524 | 96 |
| expr_193 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x65f528 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65f528 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65f528 | 99 |
| expr_199 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65f528 | 100 |
| expr_201 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x65f528 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x65f528 | 102 |
| expr_205 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x65f528 | 103 |
| expr_207 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x65f528 | 104 |
| expr_209 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x65f528 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x65f528 | 106 |
| expr_213 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x65f528 | 107 |
| expr_215 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x65f528 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x65f52c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)... | — | — |
| stmt_220 | StmtNode | call | 0x65f530 | 110 |
| expr_221 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x65f530 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x72, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65f534 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_226 | StmtNode | return | 0x65f540 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x65f540 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65f48c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x65f48c | (unique, 0x100002bc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x100002bc, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x65f48c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x65f48c | (register, 0x8, 8) = cast((unique, 0x100002bc, 8)) | (register, 0x8, 8) | (unique, 0x100002bc, 8) | inferred |
| 4 | 0x65f4ac | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000044, 8), (unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000044, 8), (unique, 0x1000003c, 8) | inferred |
| 5 | 0x65f4ac | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x25, 4) | inferred |
| 6 | 0x65f4ac | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x25, 4) | inferred |
| 7 | 0x65f4ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 8 | 0x65f4ac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x25, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x25, 4) | inferred |
| 9 | 0x65f4ac | (unique, 0x1000003c, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000003c, 8) | (const, 0x845fd1, 8) | inferred |
| 10 | 0x65f4ac | (unique, 0x10000044, 8) = copy((const, 0x8599f9, 8)) | (unique, 0x10000044, 8) | (const, 0x8599f9, 8) | inferred |
| 11 | 0x65f4b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x65f4b4 | if ((unique, 0x31600, 1)) goto (ram, 0x65f534, 1) |  | (ram, 0x65f534, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x65f4bc | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x65f4bc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x65f4bc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4) | inferred |
| 16 | 0x65f4bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x65f4bc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2b, 4) | inferred |
| 18 | 0x65f4c8 | (unique, 0x100002cc, 8) = int_or((unique, 0x100002c4, 8), (const, 0x4, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | inferred |
| 19 | 0x65f4c8 | (unique, 0x100002c4, 8) = cast((register, 0x8, 8)) | (unique, 0x100002c4, 8) | (register, 0x8, 8) | inferred |
| 20 | 0x65f4c8 | (register, 0x4018, 8) = cast((unique, 0x100002cc, 8)) | (register, 0x4018, 8) | (unique, 0x100002cc, 8) | inferred |
| 21 | 0x65f4cc | (unique, 0x100000f4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x100000f4, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 22 | 0x65f4cc | (unique, 0x23700, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 23 | 0x65f4d8 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000004c, 8), (unique, 0x100002d4, 8), (register, 0x4018, 8), (unique, 0x100002dc, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000004c, 8),... | inferred |
| 24 | 0x65f4d8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x3f, 4) | inferred |
| 25 | 0x65f4d8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x3f, 4) | inferred |
| 26 | 0x65f4d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x65f4d8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x65f4d8 | (unique, 0x1000004c, 8) = copy((const, 0x859a0a, 8)) | (unique, 0x1000004c, 8) | (const, 0x859a0a, 8) | inferred |
| 29 | 0x65f4d8 | (unique, 0x100002b4, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x100002b4, 8) | (ram, 0xcdc738, 8) | inferred |
| 30 | 0x65f4d8 | (unique, 0x100002d4, 8) = cast((register, 0x8, 8)) | (unique, 0x100002d4, 8) | (register, 0x8, 8) | inferred |
| 31 | 0x65f4d8 | (unique, 0x100002dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002dc, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x65f4dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 33 | 0x65f4e0 | if ((register, 0x108, 1)) goto (ram, 0x65f52c, 1) |  | (ram, 0x65f52c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x65f4f0 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 35 | 0x65f4f0 | if ((unique, 0x31600, 1)) goto (ram, 0x65f52c, 1) |  | (ram, 0x65f52c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x65f4f8 | (ram, 0x3281b0, 8)((register, 0x8, 8)) |  | (ram, 0x3281b0, 8), (register, 0x8, 8) | inferred |
| 37 | 0x65f4f8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x55, 4) | inferred |
| 38 | 0x65f4f8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | inferred |
| 39 | 0x65f4f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | inferred |
| 40 | 0x65f4f8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x55, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x55, 4) | inferred |
| 41 | 0x65f500 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x65f500 | (unique, 0x10000074, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x65f500 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 44 | 0x65f500 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 45 | 0x65f500 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x65f500 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d4, 8), (const, 0x18, 8) | inferred |
| 47 | 0x65f508 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 48 | 0x65f508 | if ((unique, 0x31600, 1)) goto (ram, 0x65f524, 1) |  | (ram, 0x65f524, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x65f50c | *((unique, 0xc000, 8)) = (unique, 0x10000308, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000308, 4) | exact |
| 50 | 0x65f50c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x66, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x66, 4) | inferred |
| 51 | 0x65f50c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 52 | 0x65f50c | (unique, 0x10000308, 4) = cast((stack, 0xffffffffffffffd0, 4)) | (unique, 0x10000308, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 53 | 0x65f510 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x65f510 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x65f510 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 56 | 0x65f510 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 57 | 0x65f510 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 58 | 0x65f510 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x18, 8) | inferred |
| 59 | 0x65f514 | *((unique, 0xc000, 8)) = (unique, 0x1000030c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000030c, 4) | exact |
| 60 | 0x65f514 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6a, 4) | inferred |
| 61 | 0x65f514 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 62 | 0x65f514 | (unique, 0x1000030c, 4) = cast((stack, 0xffffffffffffffd4, 4)) | (unique, 0x1000030c, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 63 | 0x65f518 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x65f518 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 65 | 0x65f518 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 66 | 0x65f518 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 67 | 0x65f518 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x65f518 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8), (const, 0x18, 8) | inferred |
| 69 | 0x65f51c | *((unique, 0xc000, 8)) = (unique, 0x10000310, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000310, 4) | exact |
| 70 | 0x65f51c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6e, 4) | inferred |
| 71 | 0x65f51c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 72 | 0x65f51c | (unique, 0x10000310, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000310, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 73 | 0x65f520 | branch((ram, 0x65f52c, 1)) |  | (ram, 0x65f52c, 1) | inferred |
| 74 | 0x65f524 | *((unique, 0x1000019c, 8)) = (unique, 0x100002e4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x100002e4, 4) | exact |
| 75 | 0x65f524 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd4... | exact |
| 76 | 0x65f524 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8b, 4) | inferred |
| 77 | 0x65f524 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8d, 4) | inferred |
| 78 | 0x65f524 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 79 | 0x65f524 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x65f524 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x65f524 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 82 | 0x65f524 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 83 | 0x65f524 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 84 | 0x65f524 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 85 | 0x65f524 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x65f524 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x65f524 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 88 | 0x65f524 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 89 | 0x65f524 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 90 | 0x65f524 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 91 | 0x65f524 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 92 | 0x65f524 | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 93 | 0x65f524 | (unique, 0x100002f0, 8) = (unique, 0x100002e8, 8) + (const, 0x4, 8) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x4, 8) | exact |
| 94 | 0x65f524 | (unique, 0x100002e4, 4) = cast((stack, 0xffffffffffffffd0, 4)) | (unique, 0x100002e4, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 95 | 0x65f524 | (unique, 0x100002e8, 8) = cast((unique, 0x10000294, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000294, 8) | inferred |
| 96 | 0x65f524 | (unique, 0x73e00, 8) = cast((unique, 0x100002f0, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002f0, 8) | inferred |
| 97 | 0x65f528 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | exact |
| 98 | 0x65f528 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8f, 4) | inferred |
| 99 | 0x65f528 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 100 | 0x65f528 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 101 | 0x65f528 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x65f528 | (unique, 0x10000224, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 103 | 0x65f528 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 104 | 0x65f528 | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 105 | 0x65f528 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 106 | 0x65f528 | (unique, 0x10000300, 8) = (unique, 0x100002f8, 8) + (const, 0x8, 8) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x8, 8) | exact |
| 107 | 0x65f528 | (unique, 0x100002f8, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002a4, 8) | inferred |
| 108 | 0x65f528 | (unique, 0xc000, 8) = cast((unique, 0x10000300, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8) | inferred |
| 109 | 0x65f52c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 110 | 0x65f530 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x65f530 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x72, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x72, 4) | inferred |
| 112 | 0x65f534 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 113 | 0x65f540 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x65f540 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x65f48c\n0x65f4b4"]
    BB1["Block 1\n0x65f4b8\n0x65f4e0"]
    BB2["Block 2\n0x65f4e4\n0x65f4f0"]
    BB3["Block 3\n0x65f4f4\n0x65f508"]
    BB4["Block 4\n0x65f524\n0x65f528"]
    BB5["Block 5\n0x65f50c\n0x65f520"]
    BB6["Block 6\n0x65f52c\n0x65f530"]
    BB7["Block 7\n0x65f534\n0x65f540"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f48c | 0x65f4b4 | 0 | 2 |
| 1 | 0x65f4b8 | 0x65f4e0 | 1 | 2 |
| 2 | 0x65f4e4 | 0x65f4f0 | 1 | 2 |
| 3 | 0x65f4f4 | 0x65f508 | 1 | 2 |
| 4 | 0x65f524 | 0x65f528 | 1 | 1 |
| 5 | 0x65f50c | 0x65f520 | 1 | 1 |
| 6 | 0x65f52c | 0x65f530 | 4 | 1 |
| 7 | 0x65f534 | 0x65f540 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x65f48c\n0x65f4b7"]
    BB1["Block 1\n0x65f4b8\n0x65f4d7"]
    BB2["Block 2\n0x65f4d8\n0x65f4e3"]
    BB3["Block 3\n0x65f4e4\n0x65f4f3"]
    BB4["Block 4\n0x65f4f4\n0x65f50b"]
    BB5["Block 5\n0x65f50c\n0x65f523"]
    BB6["Block 6\n0x65f524\n0x65f52b"]
    BB7["Block 7\n0x65f52c\n0x65f533"]
    BB8["Block 8\n0x65f534\n0x65f543"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65f48c | 0x65f4b7 | 11 |
| 1 | 0x65f4b8 | 0x65f4d7 | 8 |
| 2 | 0x65f4d8 | 0x65f4e3 | 3 |
| 3 | 0x65f4e4 | 0x65f4f3 | 4 |
| 4 | 0x65f4f4 | 0x65f50b | 6 |
| 5 | 0x65f50c | 0x65f523 | 6 |
| 6 | 0x65f524 | 0x65f52b | 2 |
| 7 | 0x65f52c | 0x65f533 | 2 |
| 8 | 0x65f534 | 0x65f543 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x3281b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadPlayerCoordsFile["ReadPlayerCoordsFile"]
    OpenFile_callee["OpenFile"]
    ReadPlayerCoordsFile -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    ReadPlayerCoordsFile -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    ReadPlayerCoordsFile -->|"call"| sscanf_callee
    LoadScene_callee["LoadScene"]
    ReadPlayerCoordsFile -->|"call"| LoadScene_callee
    CloseFile_callee["CloseFile"]
    ReadPlayerCoordsFile -->|"call"| CloseFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65f4ac` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65f4bc` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65f4d8` | No | Yes | sscanf |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x65f4f8` | No | Yes | LoadScene |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x65f530` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b6c8` | — | — | INDIRECTION | No | Yes |
| `0x8dca68` | — | — | DATA | No | Yes |
