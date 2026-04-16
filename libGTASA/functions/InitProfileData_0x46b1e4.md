# Function: `InitProfileData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b1e4` |
| **Signature** | `void InitProfileData(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x46b1e4` .. `0x46b32f` |

## Function Metadata

**Comment:**

Telemetry.cpp:51
DWARF DIE: 2f6cef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b1e4
 * Signature: void InitProfileData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: anon_union_4_2_2a4d3d2f_for_stProfileData_3 * | anon_union_4_2_2a4d3d2f_for_stProfileData_3
 * TYPE: long | long
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Telemetry.cpp:51
   DWARF DIE: 2f6cef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void InitProfileData(void)

{
  long lVar1;
  int iVar2;
  anon_union_4_2_2a4d3d2f_for_stProfileData_3 *paVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  timeval local_30;
  
                    /* Unresolved local var: int baseIndex@[???]
                       Unresolved local var: int skippedValues@[???] */
  if (firstStartTime == 0) {
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
    firstStartTime = local_30.tv_sec * 1000;
  }
  iVar2 = baseID;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???] */
  lVar6 = 0;
  ProfileData[0].field_3.lastValue = 0;
  ProfileData[1].type = TeleStat;
  ProfileData[1].field_3.lastValue = 0;
  ProfileData[2].type = TeleStat;
  ProfileData[0].type = TeleStat;
  ProfileData[0].id = baseID;
  ProfileData[1].id = baseID + 1;
  ProfileData[2].id = baseID + 2;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???] */
  iVar5 = baseID + 3;
  paVar3 = &ProfileData[3].field_3;
  ProfileData[2].field_3.lastValue = 0;
  do {
    iVar4 = (int)lVar6;
    lVar6 = lVar6 + 1;
    paVar3->lastValue = 0;
    ((stProfileData *)(paVar3 + -3))->type = TeleMenu;
    paVar3[-2].lastValue = iVar5 + iVar4;
    paVar3 = paVar3 + 4;
  } while (lVar6 != 0x1b);
  lVar6 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
  paVar3 = &ProfileData[0x1e].field_3;
  do {
    iVar5 = (int)lVar6;
    lVar6 = lVar6 + 1;
    paVar3->lastValue = 0;
    ((stProfileData *)(paVar3 + -3))->type = TeleSetting;
    paVar3[-2].lastValue = iVar2 + 0x1e + iVar5;
    paVar3 = paVar3 + 4;
  } while (lVar6 != 0x21);
  lVar6 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???] */
  paVar3 = &ProfileData[0x3f].field_3;
  do {
    iVar5 = (int)lVar6;
    lVar6 = lVar6 + 1;
    paVar3->lastValue = 0;
    ((stProfileData *)(paVar3 + -3))->type = TeleStatFloat;
    paVar3[-2].lastValue = iVar2 + 0x3f + iVar5;
    paVar3 = paVar3 + 4;
  } while (lVar6 != 0x52);
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int i@[???] */
    lVar1 = lVar6 + 0x10;
    *(undefined4 *)((long)&ProfileData[0x91].id + lVar6) = 0xffffffff;
    lVar6 = lVar1;
  } while (lVar1 != 0x260);
  lVar6 = 0;
                    /* Begin: lexical_block_6
                       Unresolved local var: int i@[???] */
  paVar3 = &ProfileData[0xb7].field_3;
  do {
    iVar5 = (int)lVar6;
    lVar6 = lVar6 + 1;
    paVar3->lastValue = 0;
    ((stProfileData *)(paVar3 + -3))->type = TeleStat;
    paVar3[-2].lastValue = iVar2 + 0x91 + iVar5;
    paVar3 = paVar3 + 4;
  } while (lVar6 != 0xb5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b1e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46b200` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bf118, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x46b200` | **CBRANCH** | `` | `(ram, 0x46b220, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x46b20c` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 4 | `0x46b20c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46b20c` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46b20c` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46b218` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 17 | `0x46b220` | **MULTIEQUAL** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (ram, 0x95e720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x46b220` | **MULTIEQUAL** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x46b220` | **COPY** | `(unique, 0x1000015a, 4)` | `(ram, 0x95e720, 4)` | Direct copy/assignment of a value |
| 20 | `0x46b238` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x46b23c` | **COPY** | `(ram, 0x9bf12c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x46b23c` | **COPY** | `(ram, 0x9bf130, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 23 | `0x46b240` | **COPY** | `(ram, 0x9bf13c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x46b240` | **COPY** | `(ram, 0x9bf140, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 25 | `0x46b244` | **COPY** | `(ram, 0x9bf120, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 26 | `0x46b244` | **COPY** | `(ram, 0x9bf124, 4)` | `(ram, 0x95e720, 4)` | Direct copy/assignment of a value |
| 27 | `0x46b248` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x95e720, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x46b24c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x95e720, 4), (const, 0x2, 4)` | Integer addition |
| 29 | `0x46b254` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x95e720, 4), (const, 0x3, 4)` | Integer addition |
| 30 | `0x46b25c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x46b25c` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x46b25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000072, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x46b260` | **COPY** | `(ram, 0x9bf14c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x46b264` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer addition |
| 35 | `0x46b264` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x46b264` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x46b264` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (ram, 0x95e720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (ram, 0x9bf118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (ram, 0x9bf120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (ram, 0x9bf124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (ram, 0x9bf130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf134, 4)` | `(unique, 0x22f00, 4), (ram, 0x9bf134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (ram, 0x9bf140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf144, 4)` | `(unique, 0x22f00, 4), (ram, 0x9bf144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x46b264` | **MULTIEQUAL** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x46b268` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 50 | `0x46b26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x46b26c` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46b26c` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x46b26c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x46b270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x46b270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 65 | `0x46b270` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46b270` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x46b270` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x46b270` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x46b270` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x46b270` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x46b270` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 91 | `0x46b270` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x46b274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1b, 8)` | Integer inequality comparison (!=) |
| 93 | `0x46b278` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x46b27c` | **CBRANCH** | `` | `(ram, 0x46b264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x46b280` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x46b284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000015a, 4), (const, 0x1e, 4)` | Integer addition |
| 97 | `0x46b288` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x46b288` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000042, 8), (const, 0x1e, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x46b288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x46b290` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer addition |
| 101 | `0x46b290` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x46b290` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x46b290` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (ram, 0x95e720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (ram, 0x9bf118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (ram, 0x9bf120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (ram, 0x9bf124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (ram, 0x9bf130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (ram, 0x9bf134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (ram, 0x9bf140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (ram, 0x9bf144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x46b290` | **MULTIEQUAL** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x46b294` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 116 | `0x46b298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x46b298` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x46b298` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x46b298` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x46b29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x1, 4)` | Store value to memory address |
| 130 | `0x46b29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 131 | `0x46b29c` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x46b29c` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x46b29c` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x46b29c` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x46b29c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x46b29c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x46b29c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 157 | `0x46b29c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x46b2a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x21, 8)` | Integer inequality comparison (!=) |
| 159 | `0x46b2a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x46b2a8` | **CBRANCH** | `` | `(ram, 0x46b290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x46b2ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x46b2b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000015a, 4), (const, 0x3f, 4)` | Integer addition |
| 163 | `0x46b2b4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x46b2b4` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000004a, 8), (const, 0x3f, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x46b2b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x46b2bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer addition |
| 167 | `0x46b2bc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x46b2bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x46b2bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (ram, 0x95e720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (ram, 0x9bf118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (ram, 0x9bf120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (ram, 0x9bf124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (ram, 0x9bf130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (ram, 0x9bf134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (ram, 0x9bf140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (ram, 0x9bf144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x46b2bc` | **MULTIEQUAL** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x46b2c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 182 | `0x46b2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x46b2c4` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x46b2c4` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x46b2c4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x46b2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x2, 4)` | Store value to memory address |
| 196 | `0x46b2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 197 | `0x46b2c8` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x46b2c8` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x46b2c8` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x46b2c8` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x46b2c8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x46b2c8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x46b2c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 223 | `0x46b2c8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x46b2cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x52, 8)` | Integer inequality comparison (!=) |
| 225 | `0x46b2d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x46b2d4` | **CBRANCH** | `` | `(ram, 0x46b2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x46b2d8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 228 | `0x46b2dc` | **COPY** | `(unique, 0x1000015e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 229 | `0x46b2e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000015e, 8), (unique, 0x10000166, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (ram, 0x95e720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (ram, 0x9bf118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (ram, 0x9bf120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (ram, 0x9bf124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (ram, 0x9bf130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (ram, 0x9bf134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (ram, 0x9bf140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (ram, 0x9bf144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x46b2e0` | **MULTIEQUAL** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x46b2e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 242 | `0x46b2e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x260, 8)` | Integer inequality comparison (!=) |
| 243 | `0x46b2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 244 | `0x46b2ec` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x46b2ec` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x46b2ec` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x46b2ec` | **PTRADD** | `(unique, 0x10000122, 8)` | `(unique, 0x10000052, 8), (const, 0x91, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x46b2ec` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x46b2ec` | **INT_ADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (register, 0x4050, 8)` | Integer addition |
| 259 | `0x46b2ec` | **CAST** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 260 | `0x46b2ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 261 | `0x46b2f0` | **CBRANCH** | `` | `(ram, 0x46b2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x46b2f0` | **COPY** | `(unique, 0x10000166, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 263 | `0x46b2f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 264 | `0x46b2f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000015a, 4), (const, 0x91, 4)` | Integer addition |
| 265 | `0x46b2fc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x9bf120, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x46b2fc` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000062, 8), (const, 0xb7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x46b2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x46b304` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer addition |
| 269 | `0x46b304` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x46b304` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x46b304` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (ram, 0x95e720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (ram, 0x9bf118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (ram, 0x9bf120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (ram, 0x9bf124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (ram, 0x9bf130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (ram, 0x9bf134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (ram, 0x9bf140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (ram, 0x9bf144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x46b304` | **MULTIEQUAL** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x46b308` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 284 | `0x46b30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x46b30c` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x46b30c` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x46b30c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x46b310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x3, 4)` | Store value to memory address |
| 298 | `0x46b310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 299 | `0x46b310` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x46b310` | **INDIRECT** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x46b310` | **INDIRECT** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x46b310` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x46b310` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x46b310` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x46b310` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 325 | `0x46b310` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x46b314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb5, 8)` | Integer inequality comparison (!=) |
| 327 | `0x46b318` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x46b31c` | **CBRANCH** | `` | `(ram, 0x46b304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x46b32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 330 | `0x46b32c` | **COPY** | `(ram, 0x95e720, 4)` | `(ram, 0x95e720, 4)` | Direct copy/assignment of a value |
| 331 | `0x46b32c` | **COPY** | `(ram, 0x9bf118, 8)` | `(ram, 0x9bf118, 8)` | Direct copy/assignment of a value |
| 332 | `0x46b32c` | **COPY** | `(ram, 0x9bf120, 4)` | `(ram, 0x9bf120, 4)` | Direct copy/assignment of a value |
| 333 | `0x46b32c` | **COPY** | `(ram, 0x9bf124, 4)` | `(ram, 0x9bf124, 4)` | Direct copy/assignment of a value |
| 334 | `0x46b32c` | **COPY** | `(ram, 0x9bf12c, 4)` | `(ram, 0x9bf12c, 4)` | Direct copy/assignment of a value |
| 335 | `0x46b32c` | **COPY** | `(ram, 0x9bf130, 4)` | `(ram, 0x9bf130, 4)` | Direct copy/assignment of a value |
| 336 | `0x46b32c` | **COPY** | `(ram, 0x9bf134, 4)` | `(ram, 0x9bf134, 4)` | Direct copy/assignment of a value |
| 337 | `0x46b32c` | **COPY** | `(ram, 0x9bf13c, 4)` | `(ram, 0x9bf13c, 4)` | Direct copy/assignment of a value |
| 338 | `0x46b32c` | **COPY** | `(ram, 0x9bf140, 4)` | `(ram, 0x9bf140, 4)` | Direct copy/assignment of a value |
| 339 | `0x46b32c` | **COPY** | `(ram, 0x9bf144, 4)` | `(ram, 0x9bf144, 4)` | Direct copy/assignment of a value |
| 340 | `0x46b32c` | **COPY** | `(ram, 0x9bf14c, 4)` | `(ram, 0x9bf14c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x1000015a, 4) | ? | — | 148 | 868 | 720 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 558 | 840 | 282 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 558 | 843 | 285 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 557 | 845 | 288 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 557 | 848 | 291 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 556 | 850 | 294 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 556 | 853 | 297 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 497 | 856 | 359 |
| paVar3 | (unique, 0x23700, 8) | ? | — | 497 | 859 | 362 |
| paVar3 | (register, 0x4040, 8) | ? | — | 497 | 882 | 385 |
| paVar3 | (register, 0x4060, 8) | ? | — | 558 | 871 | 313 |
| paVar3 | (register, 0x4060, 8) | ? | — | 557 | 874 | 317 |
| paVar3 | (register, 0x4060, 8) | ? | — | 556 | 877 | 321 |
| iVar4 | (register, 0x4050, 4) | ? | — | 104 | 523 | 419 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 85 | 104 | 19 |
| iVar5 | (register, 0x4050, 4) | ? | — | 163 | 524 | 361 |
| iVar5 | (register, 0x4050, 4) | ? | — | 221 | 525 | 304 |
| iVar5 | (register, 0x4050, 4) | ? | — | 311 | 526 | 215 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 272 | 870 | 598 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 592 | 592 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 30 | 592 | 562 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 111 | 532 | 421 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 170 | 531 | 361 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 228 | 530 | 302 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 318 | 528 | 210 |
| lVar6 | (unique, 0x1000015e, 8) | ? | — | 529 | 869 | 340 |
| lVar6 | (unique, 0x10000166, 8) | ? | — | 529 | 870 | 341 |
| lVar6 | (register, 0x4050, 8) | ? | — | 111 | 532 | 421 |
| lVar6 | (register, 0x4050, 8) | ? | — | 45 | 532 | 487 |
| lVar6 | (register, 0x4050, 8) | ? | — | 170 | 531 | 361 |
| lVar6 | (register, 0x4050, 8) | ? | — | 144 | 531 | 387 |
| lVar6 | (register, 0x4050, 8) | ? | — | 228 | 530 | 302 |
| lVar6 | (register, 0x4050, 8) | ? | — | 202 | 530 | 328 |
| lVar6 | (register, 0x4050, 8) | ? | — | 272 | 863 | 591 |
| lVar6 | (register, 0x4050, 8) | ? | — | 318 | 528 | 210 |
| lVar6 | (register, 0x4050, 8) | ? | — | 290 | 528 | 238 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| paVar3 | (register, 0x4040, 8) | 0x46b304 | PTRSUB@0x46b30c, PTRADD@0x46b310, PTRADD@0x46b310, PTRADD@0x46b318 |
| paVar3 | (register, 0x4060, 8) | 0x46b264 | PTRSUB@0x46b26c, PTRADD@0x46b270, PTRADD@0x46b270, PTRADD@0x46b278 |
| paVar3 | (register, 0x4060, 8) | 0x46b290 | PTRSUB@0x46b298, PTRADD@0x46b29c, PTRADD@0x46b29c, PTRADD@0x46b2a4 |
| paVar3 | (register, 0x4060, 8) | 0x46b2bc | PTRSUB@0x46b2c4, PTRADD@0x46b2c8, PTRADD@0x46b2c8, PTRADD@0x46b2d0 |
| lVar6 | (register, 0x4050, 8) | 0x46b264 | SUBPIECE@0x46b264, INT_ADD@0x46b268 |
| lVar6 | (register, 0x4050, 8) | 0x46b290 | SUBPIECE@0x46b290, INT_ADD@0x46b294 |
| lVar6 | (register, 0x4050, 8) | 0x46b2bc | SUBPIECE@0x46b2bc, INT_ADD@0x46b2c0 |
| lVar6 | (register, 0x4050, 8) | 0x46b2e0 | INT_ADD@0x46b2e4, INT_ADD@0x46b2ec |
| lVar6 | (register, 0x4050, 8) | 0x46b304 | SUBPIECE@0x46b304, INT_ADD@0x46b308 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 95

## Decompiler AST

Nodes: 696 | Edges: 695

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b1e4 | — |
| block_1 | BlockNode | B1 | 0x46b204 | — |
| block_2 | BlockNode | B2 | 0x46b220 | — |
| block_3 | BlockNode | B3 | 0x46b264 | — |
| block_4 | BlockNode | B4 | 0x46b280 | — |
| block_5 | BlockNode | B5 | 0x46b290 | — |
| block_6 | BlockNode | B6 | 0x46b2ac | — |
| block_7 | BlockNode | B7 | 0x46b2bc | — |
| block_8 | BlockNode | B8 | 0x46b2d8 | — |
| block_9 | BlockNode | B9 | 0x46b2e0 | — |
| block_10 | BlockNode | B10 | 0x46b2f4 | — |
| block_11 | BlockNode | B11 | 0x46b304 | — |
| block_12 | BlockNode | B12 | 0x46b320 | — |
| stmt_0 | StmtNode | assignment | 0x46b1e4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46b200 | 1 |
| expr_3 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bf118, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x46b200 | 2 |
| expr_5 | ExprNode | None (ram, 0x46b220, 1), (unique, 0x31400, 1) | — | — |
| stmt_6 | StmtNode | call | 0x46b20c | 3 |
| expr_7 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46b20c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46b20c | 5 |
| expr_11 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b20c | 6 |
| expr_13 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46b20c | 7 |
| expr_15 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46b20c | 8 |
| expr_17 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46b20c | 9 |
| expr_19 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46b20c | 10 |
| expr_21 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b20c | 11 |
| expr_23 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46b20c | 12 |
| expr_25 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46b20c | 13 |
| expr_27 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46b20c | 14 |
| expr_29 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0x1a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46b20c | 15 |
| expr_31 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0x1a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46b218 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46b220 | 17 |
| expr_35 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (ram, 0x95e720, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46b220 | 18 |
| expr_37 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46b220 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015a, 4) (ram, 0x95e720, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46b238 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46b23c | 21 |
| expr_43 | ExprNode | (ram, 0x9bf12c, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46b23c | 22 |
| expr_45 | ExprNode | (ram, 0x9bf130, 4) (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46b240 | 23 |
| expr_47 | ExprNode | (ram, 0x9bf13c, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46b240 | 24 |
| expr_49 | ExprNode | (ram, 0x9bf140, 4) (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46b244 | 25 |
| expr_51 | ExprNode | (ram, 0x9bf120, 4) (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46b244 | 26 |
| expr_53 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x95e720, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46b248 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (ram, 0x95e720, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46b24c | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (ram, 0x95e720, 4), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46b254 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (ram, 0x95e720, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46b25c | 30 |
| expr_61 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46b25c | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x46b25c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000072, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x46b260 | 33 |
| expr_67 | ExprNode | (ram, 0x9bf14c, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46b264 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46b264 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46b264 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46b264 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x46b264 | 38 |
| expr_77 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (ram, 0x95e720, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46b264 | 39 |
| expr_79 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x46b264 | 40 |
| expr_81 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46b264 | 41 |
| expr_83 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46b264 | 42 |
| expr_85 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46b264 | 43 |
| expr_87 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46b264 | 44 |
| expr_89 | ExprNode | (ram, 0x9bf134, 4) (unique, 0x22f00, 4), (ram, 0x9bf134, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46b264 | 45 |
| expr_91 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46b264 | 46 |
| expr_93 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46b264 | 47 |
| expr_95 | ExprNode | (ram, 0x9bf144, 4) (unique, 0x22f00, 4), (ram, 0x9bf144, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46b264 | 48 |
| expr_97 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46b268 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x46b26c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46b26c | 51 |
| expr_103 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46b26c | 52 |
| expr_105 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46b26c | 53 |
| expr_107 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46b26c | 54 |
| expr_109 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46b26c | 55 |
| expr_111 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46b26c | 56 |
| expr_113 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0x75, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46b26c | 57 |
| expr_115 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0x75, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46b26c | 58 |
| expr_117 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0x75, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46b26c | 59 |
| expr_119 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0x75, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x46b26c | 60 |
| expr_121 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46b26c | 61 |
| expr_123 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46b26c | 62 |
| expr_125 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | store | 0x46b270 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x46b270 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x23d00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46b270 | 65 |
| expr_131 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46b270 | 66 |
| expr_133 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0x7c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46b270 | 67 |
| expr_135 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46b270 | 68 |
| expr_137 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46b270 | 69 |
| expr_139 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46b270 | 70 |
| expr_141 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46b270 | 71 |
| expr_143 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46b270 | 72 |
| expr_145 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46b270 | 73 |
| expr_147 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46b270 | 74 |
| expr_149 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0x7c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46b270 | 75 |
| expr_151 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0x7a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46b270 | 76 |
| expr_153 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46b270 | 77 |
| expr_155 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0x7a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46b270 | 78 |
| expr_157 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46b270 | 79 |
| expr_159 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0x7a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46b270 | 80 |
| expr_161 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0x7c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46b270 | 81 |
| expr_163 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0x7a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46b270 | 82 |
| expr_165 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0x7c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46b270 | 83 |
| expr_167 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0x7a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x46b270 | 84 |
| expr_169 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0x7c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x46b270 | 85 |
| expr_171 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0x7a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x46b270 | 86 |
| expr_173 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0x7c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x46b270 | 87 |
| expr_175 | ExprNode | (unique, 0x10000176, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_176 | StmtNode | assignment | 0x46b270 | 88 |
| expr_177 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_178 | StmtNode | assignment | 0x46b270 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x46b270 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000176, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46b270 | 91 |
| expr_183 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x46b274 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1b, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46b278 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x46b27c | 94 |
| expr_189 | ExprNode | None (ram, 0x46b264, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x46b280 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x46b284 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000015a, 4), (const, 0x1e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46b288 | 97 |
| expr_195 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x46b288 | 98 |
| expr_197 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000042, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x46b288 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009a, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x46b290 | 100 |
| expr_201 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46b290 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x46b290 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x46b290 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x46b290 | 104 |
| expr_209 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (ram, 0x95e720, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x46b290 | 105 |
| expr_211 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x46b290 | 106 |
| expr_213 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x46b290 | 107 |
| expr_215 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x46b290 | 108 |
| expr_217 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x46b290 | 109 |
| expr_219 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x46b290 | 110 |
| expr_221 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (ram, 0x9bf134, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x46b290 | 111 |
| expr_223 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x46b290 | 112 |
| expr_225 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x46b290 | 113 |
| expr_227 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (ram, 0x9bf144, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x46b290 | 114 |
| expr_229 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46b294 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | store | 0x46b298 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46b298 | 117 |
| expr_235 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0xb0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x46b298 | 118 |
| expr_237 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0xb0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46b298 | 119 |
| expr_239 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0xb0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x46b298 | 120 |
| expr_241 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0xb0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x46b298 | 121 |
| expr_243 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0xb0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x46b298 | 122 |
| expr_245 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0xb0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46b298 | 123 |
| expr_247 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0xb0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46b298 | 124 |
| expr_249 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0xb0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46b298 | 125 |
| expr_251 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0xb0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46b298 | 126 |
| expr_253 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0xb0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46b298 | 127 |
| expr_255 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0xb0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x46b298 | 128 |
| expr_257 | ExprNode | (unique, 0x10000186, 8) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x46b29c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | store | 0x46b29c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x23d00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46b29c | 131 |
| expr_263 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46b29c | 132 |
| expr_265 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0xb6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46b29c | 133 |
| expr_267 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46b29c | 134 |
| expr_269 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0xb6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46b29c | 135 |
| expr_271 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46b29c | 136 |
| expr_273 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0xb6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46b29c | 137 |
| expr_275 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46b29c | 138 |
| expr_277 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0xb6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46b29c | 139 |
| expr_279 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46b29c | 140 |
| expr_281 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0xb6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x46b29c | 141 |
| expr_283 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0xb4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46b29c | 142 |
| expr_285 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0xb6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46b29c | 143 |
| expr_287 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0xb4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46b29c | 144 |
| expr_289 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0xb6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46b29c | 145 |
| expr_291 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0xb4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46b29c | 146 |
| expr_293 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0xb6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46b29c | 147 |
| expr_295 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0xb4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x46b29c | 148 |
| expr_297 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0xb6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x46b29c | 149 |
| expr_299 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0xb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46b29c | 150 |
| expr_301 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0xb6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x46b29c | 151 |
| expr_303 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0xb4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x46b29c | 152 |
| expr_305 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0xb6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x46b29c | 153 |
| expr_307 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_308 | StmtNode | assignment | 0x46b29c | 154 |
| expr_309 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_310 | StmtNode | assignment | 0x46b29c | 155 |
| expr_311 | ExprNode | (unique, 0x10000142, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x46b29c | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x46b29c | 157 |
| expr_315 | ExprNode | (unique, 0x10000196, 8) (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x46b2a0 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x21, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x46b2a4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x46b2a8 | 160 |
| expr_321 | ExprNode | None (ram, 0x46b290, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x46b2ac | 161 |
| expr_323 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x46b2b0 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000015a, 4), (const, 0x3f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46b2b4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x9bf120, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x46b2b4 | 164 |
| expr_329 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000004a, 8), (const, 0x3f, 8), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x46b2b4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c2, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x46b2bc | 166 |
| expr_333 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x46b2bc | 167 |
| expr_335 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x46b2bc | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x46b2bc | 169 |
| expr_339 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x46b2bc | 170 |
| expr_341 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (ram, 0x95e720, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x46b2bc | 171 |
| expr_343 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x46b2bc | 172 |
| expr_345 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x46b2bc | 173 |
| expr_347 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x46b2bc | 174 |
| expr_349 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x46b2bc | 175 |
| expr_351 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46b2bc | 176 |
| expr_353 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (ram, 0x9bf134, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x46b2bc | 177 |
| expr_355 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x46b2bc | 178 |
| expr_357 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x46b2bc | 179 |
| expr_359 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (ram, 0x9bf144, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46b2bc | 180 |
| expr_361 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46b2c0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | store | 0x46b2c4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46b2c4 | 183 |
| expr_367 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0xea, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46b2c4 | 184 |
| expr_369 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0xea, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46b2c4 | 185 |
| expr_371 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0xea, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x46b2c4 | 186 |
| expr_373 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0xea, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x46b2c4 | 187 |
| expr_375 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0xea, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x46b2c4 | 188 |
| expr_377 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0xea, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x46b2c4 | 189 |
| expr_379 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0xea, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x46b2c4 | 190 |
| expr_381 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0xea, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x46b2c4 | 191 |
| expr_383 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0xea, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x46b2c4 | 192 |
| expr_385 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0xea, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x46b2c4 | 193 |
| expr_387 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0xea, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x46b2c4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | store | 0x46b2c8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x2, 4) | — | — |
| stmt_392 | StmtNode | store | 0x46b2c8 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x23d00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x46b2c8 | 197 |
| expr_395 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0xee, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x46b2c8 | 198 |
| expr_397 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (const, 0xf0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x46b2c8 | 199 |
| expr_399 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0xee, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x46b2c8 | 200 |
| expr_401 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (const, 0xf0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x46b2c8 | 201 |
| expr_403 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0xee, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x46b2c8 | 202 |
| expr_405 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (const, 0xf0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x46b2c8 | 203 |
| expr_407 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0xee, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x46b2c8 | 204 |
| expr_409 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (const, 0xf0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46b2c8 | 205 |
| expr_411 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0xee, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x46b2c8 | 206 |
| expr_413 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (const, 0xf0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x46b2c8 | 207 |
| expr_415 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0xee, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46b2c8 | 208 |
| expr_417 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (const, 0xf0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x46b2c8 | 209 |
| expr_419 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0xee, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x46b2c8 | 210 |
| expr_421 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (const, 0xf0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x46b2c8 | 211 |
| expr_423 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0xee, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x46b2c8 | 212 |
| expr_425 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (const, 0xf0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x46b2c8 | 213 |
| expr_427 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0xee, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x46b2c8 | 214 |
| expr_429 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (const, 0xf0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x46b2c8 | 215 |
| expr_431 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0xee, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x46b2c8 | 216 |
| expr_433 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (const, 0xf0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x46b2c8 | 217 |
| expr_435 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0xee, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x46b2c8 | 218 |
| expr_437 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (const, 0xf0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x46b2c8 | 219 |
| expr_439 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_440 | StmtNode | assignment | 0x46b2c8 | 220 |
| expr_441 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_442 | StmtNode | assignment | 0x46b2c8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x46b2c8 | 222 |
| expr_445 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x46b2c8 | 223 |
| expr_447 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x46b2cc | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x52, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x46b2d0 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x46b2d4 | 226 |
| expr_453 | ExprNode | None (ram, 0x46b2bc, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x46b2d8 | 227 |
| expr_455 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x46b2dc | 228 |
| expr_457 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4050, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x46b2e0 | 229 |
| expr_459 | ExprNode | (register, 0x4050, 8) (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x46b2e0 | 230 |
| expr_461 | ExprNode | (ram, 0x95e720, 4) (ram, 0x95e720, 4), (ram, 0x95e720, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x46b2e0 | 231 |
| expr_463 | ExprNode | (ram, 0x9bf118, 8) (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x46b2e0 | 232 |
| expr_465 | ExprNode | (ram, 0x9bf120, 4) (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x46b2e0 | 233 |
| expr_467 | ExprNode | (ram, 0x9bf124, 4) (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x46b2e0 | 234 |
| expr_469 | ExprNode | (ram, 0x9bf12c, 4) (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x46b2e0 | 235 |
| expr_471 | ExprNode | (ram, 0x9bf130, 4) (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x46b2e0 | 236 |
| expr_473 | ExprNode | (ram, 0x9bf134, 4) (ram, 0x9bf134, 4), (ram, 0x9bf134, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x46b2e0 | 237 |
| expr_475 | ExprNode | (ram, 0x9bf13c, 4) (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x46b2e0 | 238 |
| expr_477 | ExprNode | (ram, 0x9bf140, 4) (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x46b2e0 | 239 |
| expr_479 | ExprNode | (ram, 0x9bf144, 4) (ram, 0x9bf144, 4), (ram, 0x9bf144, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x46b2e0 | 240 |
| expr_481 | ExprNode | (ram, 0x9bf14c, 4) (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x46b2e4 | 241 |
| expr_483 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x46b2e8 | 242 |
| expr_485 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x260, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b1e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x46b200 | (unique, 0x31400, 1) = int_equal((ram, 0x9bf118, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bf118, 8), (const, 0x0, 8) | inferred |
| 2 | 0x46b200 | if ((unique, 0x31400, 1)) goto (ram, 0x46b220, 1) |  | (ram, 0x46b220, 1), (unique, 0x31400, 1) | inferred |
| 3 | 0x46b20c | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x46b20c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x46b20c | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x1a, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x46b20c | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x1a, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x46b20c | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x1a, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x46b20c | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x1a, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x1a, 4) | inferred |
| 9 | 0x46b20c | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x1a, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x1a, 4) | inferred |
| 10 | 0x46b20c | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x1a, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x1a, 4) | inferred |
| 11 | 0x46b20c | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x1a, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x1a, 4) | inferred |
| 12 | 0x46b20c | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x1a, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x1a, 4) | inferred |
| 13 | 0x46b20c | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x1a, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x1a, 4) | inferred |
| 14 | 0x46b20c | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x1a, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x1a, 4) | inferred |
| 15 | 0x46b20c | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x1a, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x1a, 4) | inferred |
| 16 | 0x46b218 | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8) | inferred |
| 17 | 0x46b220 | (ram, 0x95e720, 4) = phi((ram, 0x95e720, 4), (ram, 0x95e720, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (ram, 0x95e720, 4) | inferred |
| 18 | 0x46b220 | (ram, 0x9bf118, 8) = phi((ram, 0x9bf118, 8), (register, 0x4040, 8)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x46b220 | (unique, 0x1000015a, 4) = copy((ram, 0x95e720, 4)) | (unique, 0x1000015a, 4) | (ram, 0x95e720, 4) | inferred |
| 20 | 0x46b238 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x46b23c | (ram, 0x9bf12c, 4) = copy((const, 0x0, 4)) | (ram, 0x9bf12c, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x46b23c | (ram, 0x9bf130, 4) = copy((const, 0x3, 4)) | (ram, 0x9bf130, 4) | (const, 0x3, 4) | inferred |
| 23 | 0x46b240 | (ram, 0x9bf13c, 4) = copy((const, 0x0, 4)) | (ram, 0x9bf13c, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x46b240 | (ram, 0x9bf140, 4) = copy((const, 0x3, 4)) | (ram, 0x9bf140, 4) | (const, 0x3, 4) | inferred |
| 25 | 0x46b244 | (ram, 0x9bf120, 4) = copy((const, 0x3, 4)) | (ram, 0x9bf120, 4) | (const, 0x3, 4) | inferred |
| 26 | 0x46b244 | (ram, 0x9bf124, 4) = copy((ram, 0x95e720, 4)) | (ram, 0x9bf124, 4) | (ram, 0x95e720, 4) | inferred |
| 27 | 0x46b248 | (unique, 0x22f00, 4) = (ram, 0x95e720, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x95e720, 4), (const, 0x1, 4) | exact |
| 28 | 0x46b24c | (unique, 0x22f00, 4) = (ram, 0x95e720, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x95e720, 4), (const, 0x2, 4) | exact |
| 29 | 0x46b254 | (unique, 0x22f00, 4) = (ram, 0x95e720, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0x95e720, 4), (const, 0x3, 4) | exact |
| 30 | 0x46b25c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 31 | 0x46b25c | (unique, 0x10000072, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 32 | 0x46b25c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000072, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000072, 8), (const, 0xc, 8) | inferred |
| 33 | 0x46b260 | (ram, 0x9bf14c, 4) = copy((const, 0x0, 4)) | (ram, 0x9bf14c, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x46b264 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | exact |
| 35 | 0x46b264 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 36 | 0x46b264 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x46b264 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x46b264 | (ram, 0x95e720, 4) = phi((ram, 0x95e720, 4), (ram, 0x95e720, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (ram, 0x95e720, 4) | inferred |
| 39 | 0x46b264 | (ram, 0x9bf118, 8) = phi((ram, 0x9bf118, 8), (ram, 0x9bf118, 8)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | inferred |
| 40 | 0x46b264 | (ram, 0x9bf120, 4) = phi((ram, 0x9bf120, 4), (ram, 0x9bf120, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | inferred |
| 41 | 0x46b264 | (ram, 0x9bf124, 4) = phi((ram, 0x9bf124, 4), (ram, 0x9bf124, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | inferred |
| 42 | 0x46b264 | (ram, 0x9bf12c, 4) = phi((ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | inferred |
| 43 | 0x46b264 | (ram, 0x9bf130, 4) = phi((ram, 0x9bf130, 4), (ram, 0x9bf130, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | inferred |
| 44 | 0x46b264 | (ram, 0x9bf134, 4) = phi((unique, 0x22f00, 4), (ram, 0x9bf134, 4)) | (ram, 0x9bf134, 4) | (unique, 0x22f00, 4), (ram, 0x9bf134, 4) | inferred |
| 45 | 0x46b264 | (ram, 0x9bf13c, 4) = phi((ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | inferred |
| 46 | 0x46b264 | (ram, 0x9bf140, 4) = phi((ram, 0x9bf140, 4), (ram, 0x9bf140, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | inferred |
| 47 | 0x46b264 | (ram, 0x9bf144, 4) = phi((unique, 0x22f00, 4), (ram, 0x9bf144, 4)) | (ram, 0x9bf144, 4) | (unique, 0x22f00, 4), (ram, 0x9bf144, 4) | inferred |
| 48 | 0x46b264 | (ram, 0x9bf14c, 4) = phi((ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | inferred |
| 49 | 0x46b268 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 50 | 0x46b26c | *((unique, 0x1000016e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 4) | exact |
| 51 | 0x46b26c | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x75, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x75, 4) | inferred |
| 52 | 0x46b26c | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x75, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x75, 4) | inferred |
| 53 | 0x46b26c | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x75, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x75, 4) | inferred |
| 54 | 0x46b26c | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x75, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x75, 4) | inferred |
| 55 | 0x46b26c | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x75, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x75, 4) | inferred |
| 56 | 0x46b26c | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x75, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x75, 4) | inferred |
| 57 | 0x46b26c | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x75, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x75, 4) | inferred |
| 58 | 0x46b26c | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x75, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x75, 4) | inferred |
| 59 | 0x46b26c | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x75, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x75, 4) | inferred |
| 60 | 0x46b26c | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x75, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x75, 4) | inferred |
| 61 | 0x46b26c | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x75, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x75, 4) | inferred |
| 62 | 0x46b26c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 4)) | (unique, 0x1000016e, 8) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 63 | 0x46b270 | *((unique, 0x1000013a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | exact |
| 64 | 0x46b270 | *((unique, 0x1000017e, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x23d00, 4) | exact |
| 65 | 0x46b270 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x7a, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x7a, 4) | inferred |
| 66 | 0x46b270 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x7c, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x7c, 4) | inferred |
| 67 | 0x46b270 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x7a, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x7a, 4) | inferred |
| 68 | 0x46b270 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x7c, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x7c, 4) | inferred |
| 69 | 0x46b270 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x7a, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x7a, 4) | inferred |
| 70 | 0x46b270 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x7c, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x7c, 4) | inferred |
| 71 | 0x46b270 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x7a, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x7a, 4) | inferred |
| 72 | 0x46b270 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x7c, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x7c, 4) | inferred |
| 73 | 0x46b270 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x7a, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x7a, 4) | inferred |
| 74 | 0x46b270 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x7c, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x7c, 4) | inferred |
| 75 | 0x46b270 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x7a, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x7a, 4) | inferred |
| 76 | 0x46b270 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x7c, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x7c, 4) | inferred |
| 77 | 0x46b270 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x7a, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x7a, 4) | inferred |
| 78 | 0x46b270 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x7c, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x7c, 4) | inferred |
| 79 | 0x46b270 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x7a, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x7a, 4) | inferred |
| 80 | 0x46b270 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x7c, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x7c, 4) | inferred |
| 81 | 0x46b270 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x7a, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x7a, 4) | inferred |
| 82 | 0x46b270 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x7c, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x7c, 4) | inferred |
| 83 | 0x46b270 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x7a, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x7a, 4) | inferred |
| 84 | 0x46b270 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x7c, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x7c, 4) | inferred |
| 85 | 0x46b270 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x7a, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x7a, 4) | inferred |
| 86 | 0x46b270 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x7c, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x7c, 4) | inferred |
| 87 | 0x46b270 | (unique, 0x10000176, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x10000176, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 88 | 0x46b270 | (unique, 0x73e00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 89 | 0x46b270 | (unique, 0x1000013a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x46b270 | (unique, 0xef00, 8) = cast((unique, 0x10000176, 8)) | (unique, 0xef00, 8) | (unique, 0x10000176, 8) | inferred |
| 91 | 0x46b270 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 4)) | (unique, 0x1000017e, 8) | (unique, 0x73e00, 8), (const, 0x0, 4) | inferred |
| 92 | 0x46b274 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1b, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1b, 8) | inferred |
| 93 | 0x46b278 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 94 | 0x46b27c | if ((register, 0x108, 1)) goto (ram, 0x46b264, 1) |  | (ram, 0x46b264, 1), (register, 0x108, 1) | inferred |
| 95 | 0x46b280 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x46b284 | (unique, 0x22f00, 4) = (unique, 0x1000015a, 4) + (const, 0x1e, 4) | (unique, 0x22f00, 4) | (unique, 0x1000015a, 4), (const, 0x1e, 4) | exact |
| 97 | 0x46b288 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 98 | 0x46b288 | (unique, 0x1000009a, 8) = ptradd((unique, 0x10000042, 8), (const, 0x1e, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000042, 8), (const, 0x1e, 8), (const, 0x10, 8) | inferred |
| 99 | 0x46b288 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009a, 8), (const, 0xc, 8) | inferred |
| 100 | 0x46b290 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | exact |
| 101 | 0x46b290 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 102 | 0x46b290 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x46b290 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x46b290 | (ram, 0x95e720, 4) = phi((ram, 0x95e720, 4), (ram, 0x95e720, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (ram, 0x95e720, 4) | inferred |
| 105 | 0x46b290 | (ram, 0x9bf118, 8) = phi((ram, 0x9bf118, 8), (ram, 0x9bf118, 8)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | inferred |
| 106 | 0x46b290 | (ram, 0x9bf120, 4) = phi((ram, 0x9bf120, 4), (ram, 0x9bf120, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | inferred |
| 107 | 0x46b290 | (ram, 0x9bf124, 4) = phi((ram, 0x9bf124, 4), (ram, 0x9bf124, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | inferred |
| 108 | 0x46b290 | (ram, 0x9bf12c, 4) = phi((ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | inferred |
| 109 | 0x46b290 | (ram, 0x9bf130, 4) = phi((ram, 0x9bf130, 4), (ram, 0x9bf130, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | inferred |
| 110 | 0x46b290 | (ram, 0x9bf134, 4) = phi((ram, 0x9bf134, 4), (ram, 0x9bf134, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (ram, 0x9bf134, 4) | inferred |
| 111 | 0x46b290 | (ram, 0x9bf13c, 4) = phi((ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | inferred |
| 112 | 0x46b290 | (ram, 0x9bf140, 4) = phi((ram, 0x9bf140, 4), (ram, 0x9bf140, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | inferred |
| 113 | 0x46b290 | (ram, 0x9bf144, 4) = phi((ram, 0x9bf144, 4), (ram, 0x9bf144, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (ram, 0x9bf144, 4) | inferred |
| 114 | 0x46b290 | (ram, 0x9bf14c, 4) = phi((ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | inferred |
| 115 | 0x46b294 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 116 | 0x46b298 | *((unique, 0x10000186, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 4) | exact |
| 117 | 0x46b298 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0xb0, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0xb0, 4) | inferred |
| 118 | 0x46b298 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0xb0, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0xb0, 4) | inferred |
| 119 | 0x46b298 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0xb0, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0xb0, 4) | inferred |
| 120 | 0x46b298 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0xb0, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0xb0, 4) | inferred |
| 121 | 0x46b298 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0xb0, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0xb0, 4) | inferred |
| 122 | 0x46b298 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0xb0, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0xb0, 4) | inferred |
| 123 | 0x46b298 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0xb0, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0xb0, 4) | inferred |
| 124 | 0x46b298 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0xb0, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0xb0, 4) | inferred |
| 125 | 0x46b298 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0xb0, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0xb0, 4) | inferred |
| 126 | 0x46b298 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0xb0, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0xb0, 4) | inferred |
| 127 | 0x46b298 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0xb0, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0xb0, 4) | inferred |
| 128 | 0x46b298 | (unique, 0x10000186, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 4)) | (unique, 0x10000186, 8) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 129 | 0x46b29c | *((unique, 0x10000142, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x1, 4) | exact |
| 130 | 0x46b29c | *((unique, 0x10000196, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x23d00, 4) | exact |
| 131 | 0x46b29c | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0xb4, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0xb4, 4) | inferred |
| 132 | 0x46b29c | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0xb6, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0xb6, 4) | inferred |
| 133 | 0x46b29c | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0xb4, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0xb4, 4) | inferred |
| 134 | 0x46b29c | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0xb6, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0xb6, 4) | inferred |
| 135 | 0x46b29c | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0xb4, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0xb4, 4) | inferred |
| 136 | 0x46b29c | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0xb6, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0xb6, 4) | inferred |
| 137 | 0x46b29c | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0xb4, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0xb4, 4) | inferred |
| 138 | 0x46b29c | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0xb6, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0xb6, 4) | inferred |
| 139 | 0x46b29c | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0xb4, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0xb4, 4) | inferred |
| 140 | 0x46b29c | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0xb6, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0xb6, 4) | inferred |
| 141 | 0x46b29c | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0xb4, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0xb4, 4) | inferred |
| 142 | 0x46b29c | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0xb6, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0xb6, 4) | inferred |
| 143 | 0x46b29c | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0xb4, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0xb4, 4) | inferred |
| 144 | 0x46b29c | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0xb6, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0xb6, 4) | inferred |
| 145 | 0x46b29c | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0xb4, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0xb4, 4) | inferred |
| 146 | 0x46b29c | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0xb6, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0xb6, 4) | inferred |
| 147 | 0x46b29c | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0xb4, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0xb4, 4) | inferred |
| 148 | 0x46b29c | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0xb6, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0xb6, 4) | inferred |
| 149 | 0x46b29c | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0xb4, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0xb4, 4) | inferred |
| 150 | 0x46b29c | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0xb6, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0xb6, 4) | inferred |
| 151 | 0x46b29c | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0xb4, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0xb4, 4) | inferred |
| 152 | 0x46b29c | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0xb6, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0xb6, 4) | inferred |
| 153 | 0x46b29c | (unique, 0x1000018e, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x1000018e, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 154 | 0x46b29c | (unique, 0x73e00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 155 | 0x46b29c | (unique, 0x10000142, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 156 | 0x46b29c | (unique, 0xef00, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018e, 8) | inferred |
| 157 | 0x46b29c | (unique, 0x10000196, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 4)) | (unique, 0x10000196, 8) | (unique, 0x73e00, 8), (const, 0x0, 4) | inferred |
| 158 | 0x46b2a0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x21, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x21, 8) | inferred |
| 159 | 0x46b2a4 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 160 | 0x46b2a8 | if ((register, 0x108, 1)) goto (ram, 0x46b290, 1) |  | (ram, 0x46b290, 1), (register, 0x108, 1) | inferred |
| 161 | 0x46b2ac | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x46b2b0 | (unique, 0x22f00, 4) = (unique, 0x1000015a, 4) + (const, 0x3f, 4) | (unique, 0x22f00, 4) | (unique, 0x1000015a, 4), (const, 0x3f, 4) | exact |
| 163 | 0x46b2b4 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 164 | 0x46b2b4 | (unique, 0x100000c2, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x3f, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000004a, 8), (const, 0x3f, 8), (const, 0x10, 8) | inferred |
| 165 | 0x46b2b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c2, 8), (const, 0xc, 8) | inferred |
| 166 | 0x46b2bc | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | exact |
| 167 | 0x46b2bc | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 168 | 0x46b2bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x46b2bc | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x46b2bc | (ram, 0x95e720, 4) = phi((ram, 0x95e720, 4), (ram, 0x95e720, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (ram, 0x95e720, 4) | inferred |
| 171 | 0x46b2bc | (ram, 0x9bf118, 8) = phi((ram, 0x9bf118, 8), (ram, 0x9bf118, 8)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | inferred |
| 172 | 0x46b2bc | (ram, 0x9bf120, 4) = phi((ram, 0x9bf120, 4), (ram, 0x9bf120, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | inferred |
| 173 | 0x46b2bc | (ram, 0x9bf124, 4) = phi((ram, 0x9bf124, 4), (ram, 0x9bf124, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | inferred |
| 174 | 0x46b2bc | (ram, 0x9bf12c, 4) = phi((ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | inferred |
| 175 | 0x46b2bc | (ram, 0x9bf130, 4) = phi((ram, 0x9bf130, 4), (ram, 0x9bf130, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | inferred |
| 176 | 0x46b2bc | (ram, 0x9bf134, 4) = phi((ram, 0x9bf134, 4), (ram, 0x9bf134, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (ram, 0x9bf134, 4) | inferred |
| 177 | 0x46b2bc | (ram, 0x9bf13c, 4) = phi((ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | inferred |
| 178 | 0x46b2bc | (ram, 0x9bf140, 4) = phi((ram, 0x9bf140, 4), (ram, 0x9bf140, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | inferred |
| 179 | 0x46b2bc | (ram, 0x9bf144, 4) = phi((ram, 0x9bf144, 4), (ram, 0x9bf144, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (ram, 0x9bf144, 4) | inferred |
| 180 | 0x46b2bc | (ram, 0x9bf14c, 4) = phi((ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | inferred |
| 181 | 0x46b2c0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 182 | 0x46b2c4 | *((unique, 0x1000019e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 4) | exact |
| 183 | 0x46b2c4 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0xea, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0xea, 4) | inferred |
| 184 | 0x46b2c4 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0xea, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0xea, 4) | inferred |
| 185 | 0x46b2c4 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0xea, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0xea, 4) | inferred |
| 186 | 0x46b2c4 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0xea, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0xea, 4) | inferred |
| 187 | 0x46b2c4 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0xea, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0xea, 4) | inferred |
| 188 | 0x46b2c4 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0xea, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0xea, 4) | inferred |
| 189 | 0x46b2c4 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0xea, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0xea, 4) | inferred |
| 190 | 0x46b2c4 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0xea, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0xea, 4) | inferred |
| 191 | 0x46b2c4 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0xea, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0xea, 4) | inferred |
| 192 | 0x46b2c4 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0xea, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0xea, 4) | inferred |
| 193 | 0x46b2c4 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0xea, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0xea, 4) | inferred |
| 194 | 0x46b2c4 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 4)) | (unique, 0x1000019e, 8) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 195 | 0x46b2c8 | *((unique, 0x1000014a, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x2, 4) | exact |
| 196 | 0x46b2c8 | *((unique, 0x100001ae, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x23d00, 4) | exact |
| 197 | 0x46b2c8 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0xee, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0xee, 4) | inferred |
| 198 | 0x46b2c8 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0xf0, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0xf0, 4) | inferred |
| 199 | 0x46b2c8 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0xee, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0xee, 4) | inferred |
| 200 | 0x46b2c8 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0xf0, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0xf0, 4) | inferred |
| 201 | 0x46b2c8 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0xee, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0xee, 4) | inferred |
| 202 | 0x46b2c8 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0xf0, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0xf0, 4) | inferred |
| 203 | 0x46b2c8 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0xee, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0xee, 4) | inferred |
| 204 | 0x46b2c8 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0xf0, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0xf0, 4) | inferred |
| 205 | 0x46b2c8 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0xee, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0xee, 4) | inferred |
| 206 | 0x46b2c8 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0xf0, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0xf0, 4) | inferred |
| 207 | 0x46b2c8 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0xee, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0xee, 4) | inferred |
| 208 | 0x46b2c8 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0xf0, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0xf0, 4) | inferred |
| 209 | 0x46b2c8 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0xee, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0xee, 4) | inferred |
| 210 | 0x46b2c8 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0xf0, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0xf0, 4) | inferred |
| 211 | 0x46b2c8 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0xee, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0xee, 4) | inferred |
| 212 | 0x46b2c8 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0xf0, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0xf0, 4) | inferred |
| 213 | 0x46b2c8 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0xee, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0xee, 4) | inferred |
| 214 | 0x46b2c8 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0xf0, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0xf0, 4) | inferred |
| 215 | 0x46b2c8 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0xee, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0xee, 4) | inferred |
| 216 | 0x46b2c8 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0xf0, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0xf0, 4) | inferred |
| 217 | 0x46b2c8 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0xee, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0xee, 4) | inferred |
| 218 | 0x46b2c8 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0xf0, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0xf0, 4) | inferred |
| 219 | 0x46b2c8 | (unique, 0x100001a6, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x100001a6, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 220 | 0x46b2c8 | (unique, 0x73e00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 221 | 0x46b2c8 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 222 | 0x46b2c8 | (unique, 0xef00, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a6, 8) | inferred |
| 223 | 0x46b2c8 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 4)) | (unique, 0x100001ae, 8) | (unique, 0x73e00, 8), (const, 0x0, 4) | inferred |
| 224 | 0x46b2cc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x52, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x52, 8) | inferred |
| 225 | 0x46b2d0 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 226 | 0x46b2d4 | if ((register, 0x108, 1)) goto (ram, 0x46b2bc, 1) |  | (ram, 0x46b2bc, 1), (register, 0x108, 1) | inferred |
| 227 | 0x46b2d8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 228 | 0x46b2dc | (unique, 0x1000015e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000015e, 8) | (register, 0x4050, 8) | inferred |
| 229 | 0x46b2e0 | (register, 0x4050, 8) = phi((unique, 0x1000015e, 8), (unique, 0x10000166, 8)) | (register, 0x4050, 8) | (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | inferred |
| 230 | 0x46b2e0 | (ram, 0x95e720, 4) = phi((ram, 0x95e720, 4), (ram, 0x95e720, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (ram, 0x95e720, 4) | inferred |
| 231 | 0x46b2e0 | (ram, 0x9bf118, 8) = phi((ram, 0x9bf118, 8), (ram, 0x9bf118, 8)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | inferred |
| 232 | 0x46b2e0 | (ram, 0x9bf120, 4) = phi((ram, 0x9bf120, 4), (ram, 0x9bf120, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | inferred |
| 233 | 0x46b2e0 | (ram, 0x9bf124, 4) = phi((ram, 0x9bf124, 4), (ram, 0x9bf124, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | inferred |
| 234 | 0x46b2e0 | (ram, 0x9bf12c, 4) = phi((ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | inferred |
| 235 | 0x46b2e0 | (ram, 0x9bf130, 4) = phi((ram, 0x9bf130, 4), (ram, 0x9bf130, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | inferred |
| 236 | 0x46b2e0 | (ram, 0x9bf134, 4) = phi((ram, 0x9bf134, 4), (ram, 0x9bf134, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (ram, 0x9bf134, 4) | inferred |
| 237 | 0x46b2e0 | (ram, 0x9bf13c, 4) = phi((ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | inferred |
| 238 | 0x46b2e0 | (ram, 0x9bf140, 4) = phi((ram, 0x9bf140, 4), (ram, 0x9bf140, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | inferred |
| 239 | 0x46b2e0 | (ram, 0x9bf144, 4) = phi((ram, 0x9bf144, 4), (ram, 0x9bf144, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (ram, 0x9bf144, 4) | inferred |
| 240 | 0x46b2e0 | (ram, 0x9bf14c, 4) = phi((ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | inferred |
| 241 | 0x46b2e4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 242 | 0x46b2e8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x260, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x260, 8) | inferred |
| 243 | 0x46b2ec | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 244 | 0x46b2ec | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x11f, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x11f, 4) | inferred |
| 245 | 0x46b2ec | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x11f, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x11f, 4) | inferred |
| 246 | 0x46b2ec | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x11f, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x11f, 4) | inferred |
| 247 | 0x46b2ec | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x11f, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x11f, 4) | inferred |
| 248 | 0x46b2ec | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x11f, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x11f, 4) | inferred |
| 249 | 0x46b2ec | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x11f, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x11f, 4) | inferred |
| 250 | 0x46b2ec | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x11f, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x11f, 4) | inferred |
| 251 | 0x46b2ec | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x11f, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x11f, 4) | inferred |
| 252 | 0x46b2ec | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x11f, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x11f, 4) | inferred |
| 253 | 0x46b2ec | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x11f, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x11f, 4) | inferred |
| 254 | 0x46b2ec | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x11f, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x11f, 4) | inferred |
| 255 | 0x46b2ec | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 256 | 0x46b2ec | (unique, 0x10000122, 8) = ptradd((unique, 0x10000052, 8), (const, 0x91, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000052, 8), (const, 0x91, 8), (const, 0x10, 8) | inferred |
| 257 | 0x46b2ec | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 258 | 0x46b2ec | (unique, 0x100001be, 8) = (unique, 0x100001b6, 8) + (register, 0x4050, 8) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (register, 0x4050, 8) | exact |
| 259 | 0x46b2ec | (unique, 0x100001b6, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000012a, 8) | inferred |
| 260 | 0x46b2ec | (unique, 0xc000, 8) = cast((unique, 0x100001be, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8) | inferred |
| 261 | 0x46b2f0 | if ((register, 0x108, 1)) goto (ram, 0x46b2e0, 1) |  | (ram, 0x46b2e0, 1), (register, 0x108, 1) | inferred |
| 262 | 0x46b2f0 | (unique, 0x10000166, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000166, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x46b2f4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 264 | 0x46b2f8 | (unique, 0x22f00, 4) = (unique, 0x1000015a, 4) + (const, 0x91, 4) | (unique, 0x22f00, 4) | (unique, 0x1000015a, 4), (const, 0x91, 4) | exact |
| 265 | 0x46b2fc | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf120, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x9bf120, 8) | inferred |
| 266 | 0x46b2fc | (unique, 0x100000f2, 8) = ptradd((unique, 0x10000062, 8), (const, 0xb7, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000062, 8), (const, 0xb7, 8), (const, 0x10, 8) | inferred |
| 267 | 0x46b2fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f2, 8), (const, 0xc, 8) | inferred |
| 268 | 0x46b304 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | exact |
| 269 | 0x46b304 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x46b304 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 271 | 0x46b304 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x46b304 | (ram, 0x95e720, 4) = phi((ram, 0x95e720, 4), (ram, 0x95e720, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (ram, 0x95e720, 4) | inferred |
| 273 | 0x46b304 | (ram, 0x9bf118, 8) = phi((ram, 0x9bf118, 8), (ram, 0x9bf118, 8)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (ram, 0x9bf118, 8) | inferred |
| 274 | 0x46b304 | (ram, 0x9bf120, 4) = phi((ram, 0x9bf120, 4), (ram, 0x9bf120, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (ram, 0x9bf120, 4) | inferred |
| 275 | 0x46b304 | (ram, 0x9bf124, 4) = phi((ram, 0x9bf124, 4), (ram, 0x9bf124, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (ram, 0x9bf124, 4) | inferred |
| 276 | 0x46b304 | (ram, 0x9bf12c, 4) = phi((ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (ram, 0x9bf12c, 4) | inferred |
| 277 | 0x46b304 | (ram, 0x9bf130, 4) = phi((ram, 0x9bf130, 4), (ram, 0x9bf130, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (ram, 0x9bf130, 4) | inferred |
| 278 | 0x46b304 | (ram, 0x9bf134, 4) = phi((ram, 0x9bf134, 4), (ram, 0x9bf134, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (ram, 0x9bf134, 4) | inferred |
| 279 | 0x46b304 | (ram, 0x9bf13c, 4) = phi((ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (ram, 0x9bf13c, 4) | inferred |
| 280 | 0x46b304 | (ram, 0x9bf140, 4) = phi((ram, 0x9bf140, 4), (ram, 0x9bf140, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (ram, 0x9bf140, 4) | inferred |
| 281 | 0x46b304 | (ram, 0x9bf144, 4) = phi((ram, 0x9bf144, 4), (ram, 0x9bf144, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (ram, 0x9bf144, 4) | inferred |
| 282 | 0x46b304 | (ram, 0x9bf14c, 4) = phi((ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (ram, 0x9bf14c, 4) | inferred |
| 283 | 0x46b308 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 284 | 0x46b30c | *((unique, 0x100001c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 4) | exact |
| 285 | 0x46b30c | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x144, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x144, 4) | inferred |
| 286 | 0x46b30c | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x144, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x144, 4) | inferred |
| 287 | 0x46b30c | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x144, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x144, 4) | inferred |
| 288 | 0x46b30c | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x144, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x144, 4) | inferred |
| 289 | 0x46b30c | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x144, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x144, 4) | inferred |
| 290 | 0x46b30c | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x144, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x144, 4) | inferred |
| 291 | 0x46b30c | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x144, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x144, 4) | inferred |
| 292 | 0x46b30c | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x144, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x144, 4) | inferred |
| 293 | 0x46b30c | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x144, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x144, 4) | inferred |
| 294 | 0x46b30c | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x144, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x144, 4) | inferred |
| 295 | 0x46b30c | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x144, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x144, 4) | inferred |
| 296 | 0x46b30c | (unique, 0x100001c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100001c6, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 297 | 0x46b310 | *((unique, 0x10000152, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x3, 4) | exact |
| 298 | 0x46b310 | *((unique, 0x100001d6, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x23d00, 4) | exact |
| 299 | 0x46b310 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x148, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x148, 4) | inferred |
| 300 | 0x46b310 | (ram, 0x95e720, 4) = indirect((ram, 0x95e720, 4), (const, 0x14a, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4), (const, 0x14a, 4) | inferred |
| 301 | 0x46b310 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x148, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x148, 4) | inferred |
| 302 | 0x46b310 | (ram, 0x9bf118, 8) = indirect((ram, 0x9bf118, 8), (const, 0x14a, 4)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8), (const, 0x14a, 4) | inferred |
| 303 | 0x46b310 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x148, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x148, 4) | inferred |
| 304 | 0x46b310 | (ram, 0x9bf120, 4) = indirect((ram, 0x9bf120, 4), (const, 0x14a, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4), (const, 0x14a, 4) | inferred |
| 305 | 0x46b310 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x148, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x148, 4) | inferred |
| 306 | 0x46b310 | (ram, 0x9bf124, 4) = indirect((ram, 0x9bf124, 4), (const, 0x14a, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4), (const, 0x14a, 4) | inferred |
| 307 | 0x46b310 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x148, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x148, 4) | inferred |
| 308 | 0x46b310 | (ram, 0x9bf12c, 4) = indirect((ram, 0x9bf12c, 4), (const, 0x14a, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4), (const, 0x14a, 4) | inferred |
| 309 | 0x46b310 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x148, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x148, 4) | inferred |
| 310 | 0x46b310 | (ram, 0x9bf130, 4) = indirect((ram, 0x9bf130, 4), (const, 0x14a, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4), (const, 0x14a, 4) | inferred |
| 311 | 0x46b310 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x148, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x148, 4) | inferred |
| 312 | 0x46b310 | (ram, 0x9bf134, 4) = indirect((ram, 0x9bf134, 4), (const, 0x14a, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4), (const, 0x14a, 4) | inferred |
| 313 | 0x46b310 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x148, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x148, 4) | inferred |
| 314 | 0x46b310 | (ram, 0x9bf13c, 4) = indirect((ram, 0x9bf13c, 4), (const, 0x14a, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4), (const, 0x14a, 4) | inferred |
| 315 | 0x46b310 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x148, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x148, 4) | inferred |
| 316 | 0x46b310 | (ram, 0x9bf140, 4) = indirect((ram, 0x9bf140, 4), (const, 0x14a, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4), (const, 0x14a, 4) | inferred |
| 317 | 0x46b310 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x148, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x148, 4) | inferred |
| 318 | 0x46b310 | (ram, 0x9bf144, 4) = indirect((ram, 0x9bf144, 4), (const, 0x14a, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4), (const, 0x14a, 4) | inferred |
| 319 | 0x46b310 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x148, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x148, 4) | inferred |
| 320 | 0x46b310 | (ram, 0x9bf14c, 4) = indirect((ram, 0x9bf14c, 4), (const, 0x14a, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4), (const, 0x14a, 4) | inferred |
| 321 | 0x46b310 | (unique, 0x100001ce, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 322 | 0x46b310 | (unique, 0x73e00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 323 | 0x46b310 | (unique, 0x10000152, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 324 | 0x46b310 | (unique, 0xef00, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ce, 8) | inferred |
| 325 | 0x46b310 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 4)) | (unique, 0x100001d6, 8) | (unique, 0x73e00, 8), (const, 0x0, 4) | inferred |
| 326 | 0x46b314 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb5, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb5, 8) | inferred |
| 327 | 0x46b318 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 328 | 0x46b31c | if ((register, 0x108, 1)) goto (ram, 0x46b304, 1) |  | (ram, 0x46b304, 1), (register, 0x108, 1) | inferred |
| 329 | 0x46b32c | return  |  | (const, 0x0, 8) | inferred |
| 330 | 0x46b32c | (ram, 0x95e720, 4) = copy((ram, 0x95e720, 4)) | (ram, 0x95e720, 4) | (ram, 0x95e720, 4) | inferred |
| 331 | 0x46b32c | (ram, 0x9bf118, 8) = copy((ram, 0x9bf118, 8)) | (ram, 0x9bf118, 8) | (ram, 0x9bf118, 8) | inferred |
| 332 | 0x46b32c | (ram, 0x9bf120, 4) = copy((ram, 0x9bf120, 4)) | (ram, 0x9bf120, 4) | (ram, 0x9bf120, 4) | inferred |
| 333 | 0x46b32c | (ram, 0x9bf124, 4) = copy((ram, 0x9bf124, 4)) | (ram, 0x9bf124, 4) | (ram, 0x9bf124, 4) | inferred |
| 334 | 0x46b32c | (ram, 0x9bf12c, 4) = copy((ram, 0x9bf12c, 4)) | (ram, 0x9bf12c, 4) | (ram, 0x9bf12c, 4) | inferred |
| 335 | 0x46b32c | (ram, 0x9bf130, 4) = copy((ram, 0x9bf130, 4)) | (ram, 0x9bf130, 4) | (ram, 0x9bf130, 4) | inferred |
| 336 | 0x46b32c | (ram, 0x9bf134, 4) = copy((ram, 0x9bf134, 4)) | (ram, 0x9bf134, 4) | (ram, 0x9bf134, 4) | inferred |
| 337 | 0x46b32c | (ram, 0x9bf13c, 4) = copy((ram, 0x9bf13c, 4)) | (ram, 0x9bf13c, 4) | (ram, 0x9bf13c, 4) | inferred |
| 338 | 0x46b32c | (ram, 0x9bf140, 4) = copy((ram, 0x9bf140, 4)) | (ram, 0x9bf140, 4) | (ram, 0x9bf140, 4) | inferred |
| 339 | 0x46b32c | (ram, 0x9bf144, 4) = copy((ram, 0x9bf144, 4)) | (ram, 0x9bf144, 4) | (ram, 0x9bf144, 4) | inferred |
| 340 | 0x46b32c | (ram, 0x9bf14c, 4) = copy((ram, 0x9bf14c, 4)) | (ram, 0x9bf14c, 4) | (ram, 0x9bf14c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x46b1e4\n0x46b200"]
    BB1["Block 1\n0x46b204\n0x46b21c"]
    BB2["Block 2\n0x46b220\n0x46b260"]
    BB3["Block 3\n0x46b264\n0x46b27c"]
    BB4["Block 4\n0x46b280\n0x46b28c"]
    BB5["Block 5\n0x46b290\n0x46b2a8"]
    BB6["Block 6\n0x46b2ac\n0x46b2b8"]
    BB7["Block 7\n0x46b2bc\n0x46b2d4"]
    BB8["Block 8\n0x46b2d8\n0x46b2dc"]
    BB9["Block 9\n0x46b2e0\n0x46b2f0"]
    BB10["Block 10\n0x46b2f4\n0x46b300"]
    BB11["Block 11\n0x46b304\n0x46b31c"]
    BB12["Block 12\n0x46b320\n0x46b32c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b1e4 | 0x46b200 | 0 | 2 |
| 1 | 0x46b204 | 0x46b21c | 1 | 1 |
| 2 | 0x46b220 | 0x46b260 | 2 | 1 |
| 3 | 0x46b264 | 0x46b27c | 2 | 2 |
| 4 | 0x46b280 | 0x46b28c | 1 | 1 |
| 5 | 0x46b290 | 0x46b2a8 | 2 | 2 |
| 6 | 0x46b2ac | 0x46b2b8 | 1 | 1 |
| 7 | 0x46b2bc | 0x46b2d4 | 2 | 2 |
| 8 | 0x46b2d8 | 0x46b2dc | 1 | 1 |
| 9 | 0x46b2e0 | 0x46b2f0 | 2 | 2 |
| 10 | 0x46b2f4 | 0x46b300 | 1 | 1 |
| 11 | 0x46b304 | 0x46b31c | 2 | 2 |
| 12 | 0x46b320 | 0x46b32c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x46b1e4\n0x46b203"]
    BB1["Block 1\n0x46b204\n0x46b21f"]
    BB2["Block 2\n0x46b220\n0x46b263"]
    BB3["Block 3\n0x46b264\n0x46b27f"]
    BB4["Block 4\n0x46b280\n0x46b28f"]
    BB5["Block 5\n0x46b290\n0x46b2ab"]
    BB6["Block 6\n0x46b2ac\n0x46b2bb"]
    BB7["Block 7\n0x46b2bc\n0x46b2d7"]
    BB8["Block 8\n0x46b2d8\n0x46b2df"]
    BB9["Block 9\n0x46b2e0\n0x46b2f3"]
    BB10["Block 10\n0x46b2f4\n0x46b303"]
    BB11["Block 11\n0x46b304\n0x46b31f"]
    BB12["Block 12\n0x46b320\n0x46b32f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b1e4 | 0x46b203 | 8 |
| 1 | 0x46b204 | 0x46b21f | 7 |
| 2 | 0x46b220 | 0x46b263 | 17 |
| 3 | 0x46b264 | 0x46b27f | 7 |
| 4 | 0x46b280 | 0x46b28f | 4 |
| 5 | 0x46b290 | 0x46b2ab | 7 |
| 6 | 0x46b2ac | 0x46b2bb | 4 |
| 7 | 0x46b2bc | 0x46b2d7 | 7 |
| 8 | 0x46b2d8 | 0x46b2df | 2 |
| 9 | 0x46b2e0 | 0x46b2f3 | 5 |
| 10 | 0x46b2f4 | 0x46b303 | 4 |
| 11 | 0x46b304 | 0x46b31f | 7 |
| 12 | 0x46b320 | 0x46b32f | 4 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3316c0, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitProfileData["InitProfileData"]
    InitProfileData_caller["InitProfileData"]
    InitProfileData_caller --> InitProfileData
    gettimeofday_callee["gettimeofday"]
    InitProfileData -->|"call"| gettimeofday_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitProfileData` | `—` | `0x325060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46b20c` | No | Yes | gettimeofday |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438e0` | — | — | DATA | No | Yes |
| `0x32506c` | InitProfileData | — | COMPUTED_CALL | Yes | Yes |
| `0x86f0d0` | — | — | INDIRECTION | No | Yes |
| `0x8a9808` | — | — | DATA | No | Yes |
