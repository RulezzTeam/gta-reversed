# Function: `LoadCullZone`

> **Qualified Name:** `CFileLoader::LoadCullZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656840` |
| **Signature** | `void LoadCullZone(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x656840` .. `0x65696b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2895
DWARF DIE: c086b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656840
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCullZone(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddMirrorAttributeZone @ 0x324710 | CCullZones
 * CALLEE: AddCullZone @ 0x3246a0 | CCullZones
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: UInt16[2] | UInt16[2
 * TYPE: char * | char
 */

/* FileLoader_overlay.cpp:2895
   DWARF DIE: c086b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCullZone(char *pLine)

{
  int iVar1;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  int local_78;
  UInt16 local_74 [2];
  float local_70;
  float local_6c;
  float local_68;
  float fStack_64;
  undefined1[16] auStack_60 [16];
  float local_48;
  float fStack_44;
  
                    /* Unresolved local var: CVector posn@[???]
                       Unresolved local var: float MirrorV@[???]
                       Unresolved local var: float MirrorNormalZ@[???]
                       Unresolved local var: float MirrorNormalY@[???]
                       Unresolved local var: float MirrorNormalX@[???]
                       Unresolved local var: int32 Flags@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float Vec2Y@[???]
                       Unresolved local var: float Vec2X@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float Vec1Y@[???]
                       Unresolved local var: float Vec1X@[???]
                       Unresolved local var: int32 wantedLevelDrop@[???] */
  local_78 = 0;
  iVar1 = sscanf(pLine,"%f %f %f %f %f %f %f %f %f %d %f %f %f %f",(double *)auStack_60,
                 (double *)((ulong)auStack_60 | 4),(double *)(auStack_60 + 8),(double *)&fStack_44,
                 (double *)&local_48,(double *)&fStack_64,(double *)&local_68,(double *)&local_6c,
                 (double *)&local_70,(int *)local_74,(double *)&fStack_7c,(double *)&local_80,
                 (double *)&fStack_84,(double *)&local_88);
  if (iVar1 == 0xe) {
    CCullZones::AddMirrorAttributeZone
              ((CVector *)auStack_60,fStack_44,local_48,fStack_64,local_68,local_6c,local_70,
               local_74[0],local_88,fStack_7c,local_80,fStack_84);
  }
  else {
    sscanf(pLine,"%f %f %f %f %f %f %f %f %f %d %d",(double *)auStack_60,
           (double *)((ulong)auStack_60 | 4),(double *)(auStack_60 + 8),(double *)&fStack_44,
           (double *)&local_48,(double *)&fStack_64,(double *)&local_68,(double *)&local_6c,
           (double *)&local_70,(int *)local_74,&local_78);
    CCullZones::AddCullZone
              ((CVector *)auStack_60,fStack_44,local_48,fStack_64,local_68,local_6c,local_70,
               local_74[0],(Int16)local_78);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65685c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x656860` | **INT_OR** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x4, 8)` | Bitwise OR |
| 2 | `0x656860` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3 | `0x656860` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 4 | `0x656864` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x656864` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x65686c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x656870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x656874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x656878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65687c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x656880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x656884` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x656888` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x656890` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x656894` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x656898` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x65689c` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6568ac` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x6568c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000169, 8), (...` | Direct function call |
| 20 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6568c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6568c0` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x857ef6, 8)` | Direct copy/assignment of a value |
| 33 | `0x6568c0` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 34 | `0x6568c0` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6568c0` | **CAST** | `(unique, 0x10000251, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 36 | `0x6568c0` | **CAST** | `(unique, 0x10000259, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 37 | `0x6568c0` | **CAST** | `(unique, 0x10000261, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 38 | `0x6568c0` | **CAST** | `(unique, 0x10000269, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 39 | `0x6568c0` | **CAST** | `(unique, 0x10000271, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 40 | `0x6568c0` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x6568c0` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x6568c0` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x6568c0` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x6568c0` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6568c0` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x6568c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 47 | `0x6568c8` | **CBRANCH** | `` | `(ram, 0x6568fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6568e8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6568e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 50 | `0x6568f4` | **CALL** | `` | `(ram, 0x324710, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffbc...` | Direct function call |
| 51 | `0x6568f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6568f8` | **BRANCH** | `` | `(ram, 0x656950, 1)` | Unconditional jump to target address |
| 53 | `0x656900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x656908` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x65690c` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x656910` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x656914` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x656930` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000171, 8), (...` | Direct function call |
| 59 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x656930` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x656930` | **COPY** | `(unique, 0x10000171, 8)` | `(const, 0x857f20, 8)` | Direct copy/assignment of a value |
| 68 | `0x656930` | **CAST** | `(unique, 0x100002a9, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 69 | `0x656930` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x656930` | **CAST** | `(unique, 0x100002b9, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 71 | `0x656930` | **CAST** | `(unique, 0x100002c1, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 72 | `0x656930` | **CAST** | `(unique, 0x100002c9, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 73 | `0x656930` | **CAST** | `(unique, 0x100002d1, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 74 | `0x656930` | **CAST** | `(unique, 0x100002d9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 75 | `0x656930` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x656930` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x656948` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x656948` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 79 | `0x65694c` | **CALL** | `` | `(ram, 0x3246a0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffbc...` | Direct function call |
| 80 | `0x65694c` | **SUBPIECE** | `(register, 0x4010, 2)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x65694c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x656968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 867 | 867 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 212 | 868 | 656 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 333 | 868 | 535 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 882 | 882 | 0 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 212 | 883 | 671 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 333 | 883 | 550 |
| iVar1 | (register, 0x4000, 4) | ? | — | 130 | 136 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 832 | 832 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 212 | 832 | 620 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 837 | 837 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 212 | 837 | 625 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 104 | 842 | 738 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 842 | 845 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 845 | 845 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 452 | 844 | 392 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 844 | 844 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 827 | 827 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 212 | 827 | 615 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 822 | 822 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 212 | 822 | 610 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 857 | 857 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 212 | 858 | 646 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 333 | 858 | 525 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 862 | 862 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 212 | 863 | 651 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 333 | 863 | 530 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 930 | 930 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 212 | 930 | 718 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 333 | 928 | 595 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 852 | 852 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 212 | 853 | 641 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 333 | 853 | 520 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 877 | 877 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 212 | 878 | 666 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 333 | 878 | 545 |
| pLine | (register, 0x4000, 8) | ? | — | 130 | 286 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 68

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656840 | — |
| block_1 | BlockNode | B1 | 0x6568fc | — |
| block_2 | BlockNode | B2 | 0x6568cc | — |
| block_3 | BlockNode | B3 | 0x656950 | — |
| stmt_0 | StmtNode | assignment | 0x65685c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x656860 | 1 |
| expr_3 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x656860 | 2 |
| expr_5 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656860 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000239, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x656864 | 4 |
| expr_9 | ExprNode | (unique, 0x10000221, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x656864 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000221, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65686c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x656870 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x656874 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x656878 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65687c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x656880 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656884 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x656888 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x656890 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x656894 | 15 |
| expr_31 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x656898 | 16 |
| expr_33 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65689c | 17 |
| expr_35 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6568ac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6568c0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x6568c0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6568c0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x82, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6568c0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6568c0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6568c0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6568c0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6568c0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6568c0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6568c0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x82, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6568c0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6568c0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6568c0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x82, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6568c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000169, 8) (const, 0x857ef6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6568c0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000241, 8) (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6568c0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6568c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000251, 8) (register, 0x4028, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6568c0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000259, 8) (register, 0x4030, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6568c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000261, 8) (register, 0x4038, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6568c0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000269, 8) (register, 0x40b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6568c0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000271, 8) (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6568c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000279, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6568c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000281, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6568c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000289, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6568c0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6568c0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000299, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6568c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6568c4 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6568c8 | 47 |
| expr_95 | ExprNode | None (ram, 0x6568fc, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6568e8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002f9, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6568e8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6568f4 | 50 |
| expr_101 | ExprNode | None (ram, 0x324710, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffbc, 4... | — | — |
| stmt_102 | StmtNode | assignment | 0x6568f4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6568f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x656950, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x656900 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x656908 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x65690c | 55 |
| expr_111 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x656910 | 56 |
| expr_113 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x656914 | 57 |
| expr_115 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x656930 | 58 |
| expr_117 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000171, 8), (uni... | — | — |
| stmt_118 | StmtNode | assignment | 0x656930 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x656930 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x656930 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x656930 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x656930 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x656930 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x656930 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x656930 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x11e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x656930 | 67 |
| expr_135 | ExprNode | (unique, 0x10000171, 8) (const, 0x857f20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x656930 | 68 |
| expr_137 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4010, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x656930 | 69 |
| expr_139 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x656930 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4028, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x656930 | 71 |
| expr_143 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4030, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x656930 | 72 |
| expr_145 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4038, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x656930 | 73 |
| expr_147 | ExprNode | (unique, 0x100002d1, 8) (register, 0x40b8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x656930 | 74 |
| expr_149 | ExprNode | (unique, 0x100002d9, 8) (register, 0x40b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x656930 | 75 |
| expr_151 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x656930 | 76 |
| expr_153 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x656948 | 77 |
| expr_155 | ExprNode | (unique, 0x100002f1, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x656948 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_158 | StmtNode | call | 0x65694c | 79 |
| expr_159 | ExprNode | None (ram, 0x3246a0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffbc, 4... | — | — |
| stmt_160 | StmtNode | assignment | 0x65694c | 80 |
| expr_161 | ExprNode | (register, 0x4010, 2) (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65694c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | — | — |
| stmt_164 | StmtNode | return | 0x656968 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65685c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x656860 | (unique, 0x10000239, 8) = int_or((unique, 0x10000231, 8), (const, 0x4, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x4, 8) | inferred |
| 2 | 0x656860 | (unique, 0x10000231, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8) | inferred |
| 3 | 0x656860 | (register, 0x40a0, 8) = cast((unique, 0x10000239, 8)) | (register, 0x40a0, 8) | (unique, 0x10000239, 8) | inferred |
| 4 | 0x656864 | (unique, 0x10000221, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000221, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x656864 | (unique, 0x23700, 8) = ptradd((unique, 0x10000221, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000221, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 6 | 0x65686c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 7 | 0x656870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 8 | 0x656874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 9 | 0x656878 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 10 | 0x65687c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 11 | 0x656880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 12 | 0x656884 | (register, 0x40b0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (register, 0x40b0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 13 | 0x656888 | (register, 0x40b8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x40b8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 14 | 0x656890 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 15 | 0x656894 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 16 | 0x656898 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 17 | 0x65689c | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 18 | 0x6568ac | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x6568c0 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000169, 8), (unique, 0x10000241, 8), (register, 0x40a0, 8), (unique, 0x10000249, 8), (unique, 0x10000251, 8), (unique, 0x10000259, 8), (unique, 0x10000261, 8), (unique, 0x10000269, 8), (unique, 0x10000271, 8), (unique, 0x10000279, 8), (unique, 0x10000281, 8), (unique, 0x10000289, 8), (unique, 0x10000291, 8), (unique, 0x10000299, 8), (unique, 0x100002a1, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000169, 8),... | inferred |
| 20 | 0x6568c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | inferred |
| 21 | 0x6568c0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x82, 4) | inferred |
| 22 | 0x6568c0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | inferred |
| 23 | 0x6568c0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | inferred |
| 24 | 0x6568c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | inferred |
| 25 | 0x6568c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | inferred |
| 26 | 0x6568c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | inferred |
| 27 | 0x6568c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | inferred |
| 28 | 0x6568c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x82, 4) | inferred |
| 29 | 0x6568c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | inferred |
| 30 | 0x6568c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | inferred |
| 31 | 0x6568c0 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x82, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x82, 4) | inferred |
| 32 | 0x6568c0 | (unique, 0x10000169, 8) = copy((const, 0x857ef6, 8)) | (unique, 0x10000169, 8) | (const, 0x857ef6, 8) | inferred |
| 33 | 0x6568c0 | (unique, 0x10000241, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000241, 8) | (register, 0x4010, 8) | inferred |
| 34 | 0x6568c0 | (unique, 0x10000249, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6568c0 | (unique, 0x10000251, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000251, 8) | (register, 0x4028, 8) | inferred |
| 36 | 0x6568c0 | (unique, 0x10000259, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000259, 8) | (register, 0x4030, 8) | inferred |
| 37 | 0x6568c0 | (unique, 0x10000261, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000261, 8) | (register, 0x4038, 8) | inferred |
| 38 | 0x6568c0 | (unique, 0x10000269, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000269, 8) | (register, 0x40b8, 8) | inferred |
| 39 | 0x6568c0 | (unique, 0x10000271, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000271, 8) | (register, 0x40b0, 8) | inferred |
| 40 | 0x6568c0 | (unique, 0x10000279, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000279, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x6568c0 | (unique, 0x10000281, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000281, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6568c0 | (unique, 0x10000289, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000289, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6568c0 | (unique, 0x10000291, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6568c0 | (unique, 0x10000299, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000299, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6568c0 | (unique, 0x100002a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a1, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x6568c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe, 4) | inferred |
| 47 | 0x6568c8 | if ((register, 0x108, 1)) goto (ram, 0x6568fc, 1) |  | (ram, 0x6568fc, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6568e8 | (unique, 0x100002f9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100002f9, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 49 | 0x6568e8 | (register, 0x4000, 8) = cast((unique, 0x100002f9, 8)) | (register, 0x4000, 8) | (unique, 0x100002f9, 8) | inferred |
| 50 | 0x6568f4 | (ram, 0x324710, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff7c, 4)) |  | (ram, 0x324710, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 51 | 0x6568f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd4, 4) | inferred |
| 52 | 0x6568f8 | branch((ram, 0x656950, 1)) |  | (ram, 0x656950, 1) | inferred |
| 53 | 0x656900 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 54 | 0x656908 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 55 | 0x65690c | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 56 | 0x656910 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 57 | 0x656914 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 58 | 0x656930 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000171, 8), (unique, 0x100002a9, 8), (register, 0x40a0, 8), (unique, 0x100002b1, 8), (unique, 0x100002b9, 8), (unique, 0x100002c1, 8), (unique, 0x100002c9, 8), (unique, 0x100002d1, 8), (unique, 0x100002d9, 8), (unique, 0x100002e1, 8), (unique, 0x100002e9, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000171, 8),... | inferred |
| 59 | 0x656930 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11e, 4) | inferred |
| 60 | 0x656930 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11e, 4) | inferred |
| 61 | 0x656930 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11e, 4) | inferred |
| 62 | 0x656930 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11e, 4) | inferred |
| 63 | 0x656930 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x11e, 4) | inferred |
| 64 | 0x656930 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4) | inferred |
| 65 | 0x656930 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11e, 4) | inferred |
| 66 | 0x656930 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x11e, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x11e, 4) | inferred |
| 67 | 0x656930 | (unique, 0x10000171, 8) = copy((const, 0x857f20, 8)) | (unique, 0x10000171, 8) | (const, 0x857f20, 8) | inferred |
| 68 | 0x656930 | (unique, 0x100002a9, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002a9, 8) | (register, 0x4010, 8) | inferred |
| 69 | 0x656930 | (unique, 0x100002b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b1, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x656930 | (unique, 0x100002b9, 8) = cast((register, 0x4028, 8)) | (unique, 0x100002b9, 8) | (register, 0x4028, 8) | inferred |
| 71 | 0x656930 | (unique, 0x100002c1, 8) = cast((register, 0x4030, 8)) | (unique, 0x100002c1, 8) | (register, 0x4030, 8) | inferred |
| 72 | 0x656930 | (unique, 0x100002c9, 8) = cast((register, 0x4038, 8)) | (unique, 0x100002c9, 8) | (register, 0x4038, 8) | inferred |
| 73 | 0x656930 | (unique, 0x100002d1, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100002d1, 8) | (register, 0x40b8, 8) | inferred |
| 74 | 0x656930 | (unique, 0x100002d9, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100002d9, 8) | (register, 0x40b0, 8) | inferred |
| 75 | 0x656930 | (unique, 0x100002e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e1, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x656930 | (unique, 0x100002e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e9, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x656948 | (unique, 0x100002f1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100002f1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 78 | 0x656948 | (register, 0x4000, 8) = cast((unique, 0x100002f1, 8)) | (register, 0x4000, 8) | (unique, 0x100002f1, 8) | inferred |
| 79 | 0x65694c | (ram, 0x3246a0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8c, 2), (register, 0x4010, 2)) |  | (ram, 0x3246a0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 80 | 0x65694c | (register, 0x4010, 2) = subpiece((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 81 | 0x65694c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | inferred |
| 82 | 0x656968 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x656840\n0x6568c8"]
    BB1["Block 1\n0x6568fc\n0x65694c"]
    BB2["Block 2\n0x6568cc\n0x6568f8"]
    BB3["Block 3\n0x656950\n0x656968"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656840 | 0x6568c8 | 0 | 2 |
| 1 | 0x6568fc | 0x65694c | 1 | 1 |
| 2 | 0x6568cc | 0x6568f8 | 1 | 1 |
| 3 | 0x656950 | 0x656968 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x656840\n0x6568bf"]
    BB1["Block 1\n0x6568c0\n0x6568cb"]
    BB2["Block 2\n0x6568cc\n0x6568fb"]
    BB3["Block 3\n0x6568fc\n0x65692f"]
    BB4["Block 4\n0x656930\n0x65694f"]
    BB5["Block 5\n0x656950\n0x65696b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656840 | 0x6568bf | 32 |
| 1 | 0x6568c0 | 0x6568cb | 3 |
| 2 | 0x6568cc | 0x6568fb | 12 |
| 3 | 0x6568fc | 0x65692f | 13 |
| 4 | 0x656930 | 0x65694f | 8 |
| 5 | 0x656950 | 0x65696b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x324710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x3246a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCullZone["LoadCullZone"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadCullZone
    sscanf_callee["sscanf"]
    LoadCullZone -->|"call"| sscanf_callee
    AddMirrorAttributeZone_callee["AddMirrorAttributeZone"]
    LoadCullZone -->|"call"| AddMirrorAttributeZone_callee
    sscanf_callee["sscanf"]
    LoadCullZone -->|"call"| sscanf_callee
    AddCullZone_callee["AddCullZone"]
    LoadCullZone -->|"call"| AddCullZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6568c0` | No | Yes | sscanf |
| `AddMirrorAttributeZone` | `CCullZones` | `0x324710` | `0x6568f4` | No | Yes | AddMirrorAttributeZone |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656930` | No | Yes | sscanf |
| `AddCullZone` | `CCullZones` | `0x3246a0` | `0x65694c` | No | Yes | AddCullZone |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b498` | — | — | INDIRECTION | No | Yes |
| `0x8dc060` | — | — | DATA | No | Yes |
| `0x654210` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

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

