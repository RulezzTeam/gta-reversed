# Function: `AreInSameGroup`

> **Qualified Name:** `CPedGroups::AreInSameGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2bd4` |
| **Signature** | `bool AreInSameGroup(CPed * pPed1, CPed * pPed2)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x6b2bd4` .. `0x6b2d37` |

## Function Metadata

**Comment:**

PedGroup.cpp:4034
DWARF DIE: db8167
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2bd4
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: bool AreInSameGroup(CPed * pPed1, CPed * pPed2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CPed * * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:4034
   DWARF DIE: db8167
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPedGroups::AreInSameGroup(CPed *pPed1,CPed *pPed2)

{
  bool bVar1;
  CPed **ppCVar2;
  long lVar3;
  
                    /* Unresolved local var: int i@[???] */
  if ((pPed1 != (CPed *)0x0) && (pPed2 != (CPed *)0x0)) {
    ppCVar2 = ms_groups[0].m_membership.m_pMembers + 2;
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedGroup * r@[???]
                       Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
      if ((ms_activeGroups[lVar3] != false) &&
         (((((ppCVar2[-2] == pPed1 || (ppCVar2[-1] == pPed1)) || (*ppCVar2 == pPed1)) ||
           ((ppCVar2[1] == pPed1 || (ppCVar2[2] == pPed1)))) ||
          ((ppCVar2[3] == pPed1 || ((ppCVar2[4] == pPed1 || (ppCVar2[5] == pPed1)))))))) {
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
        if (ppCVar2[-2] == pPed2) {
          return true;
        }
        if (ppCVar2[-1] == pPed2) {
          return true;
        }
        if (*ppCVar2 == pPed2) {
          return true;
        }
        if (ppCVar2[1] == pPed2) {
          return true;
        }
        if (ppCVar2[2] == pPed2) {
          return true;
        }
        if (ppCVar2[3] == pPed2) {
          return true;
        }
        if (ppCVar2[4] == pPed2) {
          return true;
        }
        if (ppCVar2[5] == pPed2) {
          return true;
        }
      }
      ppCVar2 = ppCVar2 + 0x94;
      bVar1 = lVar3 < 7;
      lVar3 = lVar3 + 1;
    } while (bVar1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b2bd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6b2bd8` | **CBRANCH** | `` | `(ram, 0x6b2cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b2bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b2bdc` | **CBRANCH** | `` | `(ram, 0x6b2cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b2bf0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6b2bf4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b2bf4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b2bf4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b2bf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6b2bf4` | **COPY** | `(unique, 0x10000134, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 10 | `0x6b2bf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b2bf8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x6b2bf8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6b2bf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000134, 8), (unique, 0x1000013c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b2bf8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b2bfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x6b2bfc` | **CBRANCH** | `` | `(ram, 0x6b2cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6b2c00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x6b2c00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6b2c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 20 | `0x6b2c08` | **CBRANCH** | `` | `(ram, 0x6b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6b2c0c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 22 | `0x6b2c0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6b2c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 24 | `0x6b2c14` | **CBRANCH** | `` | `(ram, 0x6b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b2c18` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 26 | `0x6b2c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x6b2c20` | **CBRANCH** | `` | `(ram, 0x6b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b2c24` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6b2c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6b2c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 31 | `0x6b2c2c` | **CBRANCH** | `` | `(ram, 0x6b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6b2c30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6b2c30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6b2c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 35 | `0x6b2c38` | **CBRANCH** | `` | `(ram, 0x6b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6b2c3c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6b2c3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6b2c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 39 | `0x6b2c44` | **CBRANCH** | `` | `(ram, 0x6b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b2c48` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6b2c48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b2c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 43 | `0x6b2c50` | **CBRANCH** | `` | `(ram, 0x6b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b2c54` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6b2c54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6b2c58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 47 | `0x6b2c5c` | **CBRANCH** | `` | `(ram, 0x6b2cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6b2c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 49 | `0x6b2c64` | **CBRANCH** | `` | `(ram, 0x6b2cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6b2c68` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 51 | `0x6b2c68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6b2c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 53 | `0x6b2c70` | **CBRANCH** | `` | `(ram, 0x6b2ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6b2c74` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 55 | `0x6b2c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 56 | `0x6b2c7c` | **CBRANCH** | `` | `(ram, 0x6b2cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6b2c80` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6b2c80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6b2c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 60 | `0x6b2c88` | **CBRANCH** | `` | `(ram, 0x6b2cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6b2c8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6b2c8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6b2c90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 64 | `0x6b2c94` | **CBRANCH** | `` | `(ram, 0x6b2d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6b2c98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6b2c98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6b2c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 68 | `0x6b2ca0` | **CBRANCH** | `` | `(ram, 0x6b2d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6b2ca4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6b2ca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6b2ca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 72 | `0x6b2cac` | **CBRANCH** | `` | `(ram, 0x6b2d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6b2cb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6b2cb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6b2cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 76 | `0x6b2cb8` | **CBRANCH** | `` | `(ram, 0x6b2d2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6b2cc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x6b2cc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6b2cc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 80 | `0x6b2cc8` | **CBRANCH** | `` | `(ram, 0x6b2bf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6b2cc8` | **COPY** | `(unique, 0x1000013c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x6b2cd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x6b2cd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x6b2ce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x6b2ce0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x6b2cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x6b2cec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 88 | `0x6b2cf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x6b2cf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 90 | `0x6b2d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 91 | `0x6b2d04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x6b2d10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x6b2d10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x6b2d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x6b2d1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x6b2d28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 97 | `0x6b2d28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x6b2d34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 99 | `0x6b2d34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000134, 8) | ? | — | 376 | 432 | 56 |
| lVar3 | (unique, 0x1000013c, 8) | ? | — | 376 | 433 | 57 |
| lVar3 | (register, 0x4048, 8) | ? | — | 23 | 376 | 353 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 243 | 244 | 1 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 375 | 431 | 56 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 375 | 428 | 53 |
| ppCVar2 | (register, 0x4040, 8) | ? | — | 53 | 428 | 375 |
| pPed2 | (register, 0x4008, 8) | ? | — | 4 | 213 | 209 |
| pPed1 | (register, 0x4000, 8) | ? | — | 2 | 118 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed2 | CPed * | 1 |
| pPed1 | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x6b2bf8 | PTRADD@0x6b2bf8, INT_ADD@0x6b2cc0, INT_SLESS@0x6b2cc8 |
| ppCVar2 | (register, 0x4040, 8) | 0x6b2bf8 | PTRADD@0x6b2c00, PTRADD@0x6b2c0c, LOAD@0x6b2c18, PTRADD@0x6b2c24, PTRADD@0x6b2c30, PTRA... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 49

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2bd4 | — |
| block_1 | BlockNode | B1 | 0x6b2bdc | — |
| block_2 | BlockNode | B2 | 0x6b2be0 | — |
| block_3 | BlockNode | B3 | 0x6b2bf8 | — |
| block_4 | BlockNode | B4 | 0x6b2c00 | — |
| block_5 | BlockNode | B5 | 0x6b2c0c | — |
| block_6 | BlockNode | B6 | 0x6b2c18 | — |
| block_7 | BlockNode | B7 | 0x6b2c24 | — |
| block_8 | BlockNode | B8 | 0x6b2c30 | — |
| block_9 | BlockNode | B9 | 0x6b2c3c | — |
| block_10 | BlockNode | B10 | 0x6b2c48 | — |
| block_11 | BlockNode | B11 | 0x6b2c54 | — |
| block_12 | BlockNode | B12 | 0x6b2c60 | — |
| block_13 | BlockNode | B13 | 0x6b2cd8 | — |
| block_14 | BlockNode | B14 | 0x6b2c68 | — |
| block_15 | BlockNode | B15 | 0x6b2ce4 | — |
| block_16 | BlockNode | B16 | 0x6b2c74 | — |
| block_17 | BlockNode | B17 | 0x6b2cf0 | — |
| block_18 | BlockNode | B18 | 0x6b2c80 | — |
| block_19 | BlockNode | B19 | 0x6b2cfc | — |
| block_20 | BlockNode | B20 | 0x6b2c8c | — |
| block_21 | BlockNode | B21 | 0x6b2d08 | — |
| block_22 | BlockNode | B22 | 0x6b2c98 | — |
| block_23 | BlockNode | B23 | 0x6b2d14 | — |
| block_24 | BlockNode | B24 | 0x6b2ca4 | — |
| block_25 | BlockNode | B25 | 0x6b2d20 | — |
| block_26 | BlockNode | B26 | 0x6b2cb0 | — |
| block_27 | BlockNode | B27 | 0x6b2d2c | — |
| block_28 | BlockNode | B28 | 0x6b2cbc | — |
| block_29 | BlockNode | B29 | 0x6b2cd0 | — |
| stmt_0 | StmtNode | assignment | 0x6b2bd8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6b2bd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b2cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2bdc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b2bdc | 3 |
| expr_7 | ExprNode | None (ram, 0x6b2cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b2bf0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2bf4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b2bf4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b2bf4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2bf4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b2bf4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000134, 8) (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2bf8 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x6b2bf8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b2bf8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b2bf8 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b2bf8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b2bfc | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6b2bfc | 16 |
| expr_33 | ExprNode | None (ram, 0x6b2cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6b2c00 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2c00 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x6b2c04 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6b2c08 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6b2c0c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b2c0c | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_46 | StmtNode | assignment | 0x6b2c10 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b2c14 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6b2c18 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b2c1c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b2c20 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6b2c24 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b2c24 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b2c28 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6b2c2c | 31 |
| expr_63 | ExprNode | None (ram, 0x6b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6b2c30 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b2c30 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b2c34 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6b2c38 | 35 |
| expr_71 | ExprNode | None (ram, 0x6b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6b2c3c | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b2c3c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b2c40 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b2c44 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6b2c48 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b2c48 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b2c4c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b2c50 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6b2c54 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b2c54 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2c58 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6b2c5c | 47 |
| expr_95 | ExprNode | None (ram, 0x6b2cbc, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b2c60 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6b2c64 | 49 |
| expr_99 | ExprNode | None (ram, 0x6b2cd8, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6b2c68 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b2c68 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2c6c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6b2c70 | 53 |
| expr_107 | ExprNode | None (ram, 0x6b2ce4, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6b2c74 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b2c78 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6b2c7c | 56 |
| expr_113 | ExprNode | None (ram, 0x6b2cf0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6b2c80 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b2c80 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b2c84 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6b2c88 | 60 |
| expr_121 | ExprNode | None (ram, 0x6b2cfc, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6b2c8c | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b2c8c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b2c90 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6b2c94 | 64 |
| expr_129 | ExprNode | None (ram, 0x6b2d08, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6b2c98 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b2c98 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b2c9c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6b2ca0 | 68 |
| expr_137 | ExprNode | None (ram, 0x6b2d14, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6b2ca4 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b2ca4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2ca8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6b2cac | 72 |
| expr_145 | ExprNode | None (ram, 0x6b2d20, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6b2cb0 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b2cb0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b2cb4 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6b2cb8 | 76 |
| expr_153 | ExprNode | None (ram, 0x6b2d2c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b2cc0 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b2cc4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b2cc8 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6b2cc8 | 80 |
| expr_161 | ExprNode | None (ram, 0x6b2bf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b2cc8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | return | 0x6b2cd4 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b2cd4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | return | 0x6b2ce0 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b2ce0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | return | 0x6b2cec | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b2cec | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | return | 0x6b2cf8 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b2cf8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | return | 0x6b2d04 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b2d04 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | return | 0x6b2d10 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b2d10 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | return | 0x6b2d1c | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b2d1c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | return | 0x6b2d28 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b2d28 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | return | 0x6b2d34 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b2d34 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2bd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6b2bd8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2cd0, 1) |  | (ram, 0x6b2cd0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6b2bdc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b2bdc | if ((unique, 0x31600, 1)) goto (ram, 0x6b2cd0, 1) |  | (ram, 0x6b2cd0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b2bf0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6b2bf4 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 6 | 0x6b2bf4 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6b2bf4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6b2bf4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6b2bf4 | (unique, 0x10000134, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000134, 8) | (register, 0x4048, 8) | inferred |
| 10 | 0x6b2bf8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6b2bf8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x6b2bf8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6b2bf8 | (register, 0x4048, 8) = phi((unique, 0x10000134, 8), (unique, 0x1000013c, 8)) | (register, 0x4048, 8) | (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | inferred |
| 14 | 0x6b2bf8 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 15 | 0x6b2bfc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6b2bfc | if ((unique, 0x31500, 1)) goto (ram, 0x6b2cbc, 1) |  | (ram, 0x6b2cbc, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x6b2c00 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x6b2c00 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6b2c04 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6b2c08 | if ((register, 0x108, 1)) goto (ram, 0x6b2c60, 1) |  | (ram, 0x6b2c60, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6b2c0c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 22 | 0x6b2c0c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6b2c10 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x6b2c14 | if ((register, 0x108, 1)) goto (ram, 0x6b2c60, 1) |  | (ram, 0x6b2c60, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6b2c18 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 26 | 0x6b2c1c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6b2c20 | if ((register, 0x108, 1)) goto (ram, 0x6b2c60, 1) |  | (ram, 0x6b2c60, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6b2c24 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6b2c24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6b2c28 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x6b2c2c | if ((register, 0x108, 1)) goto (ram, 0x6b2c60, 1) |  | (ram, 0x6b2c60, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6b2c30 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6b2c30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6b2c34 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6b2c38 | if ((register, 0x108, 1)) goto (ram, 0x6b2c60, 1) |  | (ram, 0x6b2c60, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6b2c3c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6b2c3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6b2c40 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6b2c44 | if ((register, 0x108, 1)) goto (ram, 0x6b2c60, 1) |  | (ram, 0x6b2c60, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6b2c48 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6b2c48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b2c4c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6b2c50 | if ((register, 0x108, 1)) goto (ram, 0x6b2c60, 1) |  | (ram, 0x6b2c60, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6b2c54 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6b2c54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6b2c58 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6b2c5c | if ((register, 0x108, 1)) goto (ram, 0x6b2cbc, 1) |  | (ram, 0x6b2cbc, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6b2c60 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x6b2c64 | if ((register, 0x108, 1)) goto (ram, 0x6b2cd8, 1) |  | (ram, 0x6b2cd8, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6b2c68 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 51 | 0x6b2c68 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6b2c6c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x6b2c70 | if ((register, 0x108, 1)) goto (ram, 0x6b2ce4, 1) |  | (ram, 0x6b2ce4, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6b2c74 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 55 | 0x6b2c78 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x6b2c7c | if ((register, 0x108, 1)) goto (ram, 0x6b2cf0, 1) |  | (ram, 0x6b2cf0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6b2c80 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6b2c80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6b2c84 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x6b2c88 | if ((register, 0x108, 1)) goto (ram, 0x6b2cfc, 1) |  | (ram, 0x6b2cfc, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6b2c8c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6b2c8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6b2c90 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x6b2c94 | if ((register, 0x108, 1)) goto (ram, 0x6b2d08, 1) |  | (ram, 0x6b2d08, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6b2c98 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6b2c98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6b2c9c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x6b2ca0 | if ((register, 0x108, 1)) goto (ram, 0x6b2d14, 1) |  | (ram, 0x6b2d14, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6b2ca4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6b2ca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6b2ca8 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x6b2cac | if ((register, 0x108, 1)) goto (ram, 0x6b2d20, 1) |  | (ram, 0x6b2d20, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6b2cb0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6b2cb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6b2cb4 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x6b2cb8 | if ((register, 0x108, 1)) goto (ram, 0x6b2d2c, 1) |  | (ram, 0x6b2d2c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6b2cc0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 78 | 0x6b2cc4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x94, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6b2cc8 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x7, 8) | inferred |
| 80 | 0x6b2cc8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b2bf8, 1) |  | (ram, 0x6b2bf8, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x6b2cc8 | (unique, 0x1000013c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013c, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x6b2cd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x6b2cd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x6b2ce0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x6b2ce0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x6b2cec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x6b2cec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 88 | 0x6b2cf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x6b2cf8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 90 | 0x6b2d04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 91 | 0x6b2d04 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x6b2d10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x6b2d10 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x6b2d1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x6b2d1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x6b2d28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 97 | 0x6b2d28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x6b2d34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 99 | 0x6b2d34 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2bd4\n0x6b2bd8"]
    BB1["Block 1\n0x6b2bdc\n0x6b2bdc"]
    BB2["Block 2\n0x6b2be0\n0x6b2bf4"]
    BB3["Block 3\n0x6b2bf8\n0x6b2bfc"]
    BB4["Block 4\n0x6b2c00\n0x6b2c08"]
    BB5["Block 5\n0x6b2c0c\n0x6b2c14"]
    BB6["Block 6\n0x6b2c18\n0x6b2c20"]
    BB7["Block 7\n0x6b2c24\n0x6b2c2c"]
    BB8["Block 8\n0x6b2c30\n0x6b2c38"]
    BB9["Block 9\n0x6b2c3c\n0x6b2c44"]
    BB10["Block 10\n0x6b2c48\n0x6b2c50"]
    BB11["Block 11\n0x6b2c54\n0x6b2c5c"]
    BB12["Block 12\n0x6b2c60\n0x6b2c64"]
    BB13["Block 13\n0x6b2cd8\n0x6b2ce0"]
    BB14["Block 14\n0x6b2c68\n0x6b2c70"]
    BB15["Block 15\n0x6b2ce4\n0x6b2cec"]
    BB16["Block 16\n0x6b2c74\n0x6b2c7c"]
    BB17["Block 17\n0x6b2cf0\n0x6b2cf8"]
    BB18["Block 18\n0x6b2c80\n0x6b2c88"]
    BB19["Block 19\n0x6b2cfc\n0x6b2d04"]
    BB20["Block 20\n0x6b2c8c\n0x6b2c94"]
    BB21["Block 21\n0x6b2d08\n0x6b2d10"]
    BB22["Block 22\n0x6b2c98\n0x6b2ca0"]
    BB23["Block 23\n0x6b2d14\n0x6b2d1c"]
    BB24["Block 24\n0x6b2ca4\n0x6b2cac"]
    BB25["Block 25\n0x6b2d20\n0x6b2d28"]
    BB26["Block 26\n0x6b2cb0\n0x6b2cb8"]
    BB27["Block 27\n0x6b2d2c\n0x6b2d34"]
    BB28["Block 28\n0x6b2cbc\n0x6b2cc8"]
    BB29["Block 29\n0x6b2cd0\n0x6b2cd4"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2bd4 | 0x6b2bd8 | 0 | 2 |
| 1 | 0x6b2bdc | 0x6b2bdc | 1 | 2 |
| 2 | 0x6b2be0 | 0x6b2bf4 | 1 | 1 |
| 3 | 0x6b2bf8 | 0x6b2bfc | 2 | 2 |
| 4 | 0x6b2c00 | 0x6b2c08 | 1 | 2 |
| 5 | 0x6b2c0c | 0x6b2c14 | 1 | 2 |
| 6 | 0x6b2c18 | 0x6b2c20 | 1 | 2 |
| 7 | 0x6b2c24 | 0x6b2c2c | 1 | 2 |
| 8 | 0x6b2c30 | 0x6b2c38 | 1 | 2 |
| 9 | 0x6b2c3c | 0x6b2c44 | 1 | 2 |
| 10 | 0x6b2c48 | 0x6b2c50 | 1 | 2 |
| 11 | 0x6b2c54 | 0x6b2c5c | 1 | 2 |
| 12 | 0x6b2c60 | 0x6b2c64 | 8 | 2 |
| 13 | 0x6b2cd8 | 0x6b2ce0 | 1 | 0 |
| 14 | 0x6b2c68 | 0x6b2c70 | 1 | 2 |
| 15 | 0x6b2ce4 | 0x6b2cec | 1 | 0 |
| 16 | 0x6b2c74 | 0x6b2c7c | 1 | 2 |
| 17 | 0x6b2cf0 | 0x6b2cf8 | 1 | 0 |
| 18 | 0x6b2c80 | 0x6b2c88 | 1 | 2 |
| 19 | 0x6b2cfc | 0x6b2d04 | 1 | 0 |
| 20 | 0x6b2c8c | 0x6b2c94 | 1 | 2 |
| 21 | 0x6b2d08 | 0x6b2d10 | 1 | 0 |
| 22 | 0x6b2c98 | 0x6b2ca0 | 1 | 2 |
| 23 | 0x6b2d14 | 0x6b2d1c | 1 | 0 |
| 24 | 0x6b2ca4 | 0x6b2cac | 1 | 2 |
| 25 | 0x6b2d20 | 0x6b2d28 | 1 | 0 |
| 26 | 0x6b2cb0 | 0x6b2cb8 | 1 | 2 |
| 27 | 0x6b2d2c | 0x6b2d34 | 1 | 0 |
| 28 | 0x6b2cbc | 0x6b2cc8 | 3 | 2 |
| 29 | 0x6b2cd0 | 0x6b2cd4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2bd4\n0x6b2bdb"]
    BB1["Block 1\n0x6b2bdc\n0x6b2bdf"]
    BB2["Block 2\n0x6b2be0\n0x6b2bf7"]
    BB3["Block 3\n0x6b2bf8\n0x6b2bff"]
    BB4["Block 4\n0x6b2c00\n0x6b2c0b"]
    BB5["Block 5\n0x6b2c0c\n0x6b2c17"]
    BB6["Block 6\n0x6b2c18\n0x6b2c23"]
    BB7["Block 7\n0x6b2c24\n0x6b2c2f"]
    BB8["Block 8\n0x6b2c30\n0x6b2c3b"]
    BB9["Block 9\n0x6b2c3c\n0x6b2c47"]
    BB10["Block 10\n0x6b2c48\n0x6b2c53"]
    BB11["Block 11\n0x6b2c54\n0x6b2c5f"]
    BB12["Block 12\n0x6b2c60\n0x6b2c67"]
    BB13["Block 13\n0x6b2c68\n0x6b2c73"]
    BB14["Block 14\n0x6b2c74\n0x6b2c7f"]
    BB15["Block 15\n0x6b2c80\n0x6b2c8b"]
    BB16["Block 16\n0x6b2c8c\n0x6b2c97"]
    BB17["Block 17\n0x6b2c98\n0x6b2ca3"]
    BB18["Block 18\n0x6b2ca4\n0x6b2caf"]
    BB19["Block 19\n0x6b2cb0\n0x6b2cbb"]
    BB20["Block 20\n0x6b2cbc\n0x6b2ccb"]
    BB21["Block 21\n0x6b2ccc\n0x6b2ccf"]
    BB22["Block 22\n0x6b2cd0\n0x6b2cd7"]
    BB23["Block 23\n0x6b2cd8\n0x6b2ce3"]
    BB24["Block 24\n0x6b2ce4\n0x6b2cef"]
    BB25["Block 25\n0x6b2cf0\n0x6b2cfb"]
    BB26["Block 26\n0x6b2cfc\n0x6b2d07"]
    BB27["Block 27\n0x6b2d08\n0x6b2d13"]
    BB28["Block 28\n0x6b2d14\n0x6b2d1f"]
    BB29["Block 29\n0x6b2d20\n0x6b2d2b"]
    BB30["Block 30\n0x6b2d2c\n0x6b2d37"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2bd4 | 0x6b2bdb | 2 |
| 1 | 0x6b2bdc | 0x6b2bdf | 1 |
| 2 | 0x6b2be0 | 0x6b2bf7 | 6 |
| 3 | 0x6b2bf8 | 0x6b2bff | 2 |
| 4 | 0x6b2c00 | 0x6b2c0b | 3 |
| 5 | 0x6b2c0c | 0x6b2c17 | 3 |
| 6 | 0x6b2c18 | 0x6b2c23 | 3 |
| 7 | 0x6b2c24 | 0x6b2c2f | 3 |
| 8 | 0x6b2c30 | 0x6b2c3b | 3 |
| 9 | 0x6b2c3c | 0x6b2c47 | 3 |
| 10 | 0x6b2c48 | 0x6b2c53 | 3 |
| 11 | 0x6b2c54 | 0x6b2c5f | 3 |
| 12 | 0x6b2c60 | 0x6b2c67 | 2 |
| 13 | 0x6b2c68 | 0x6b2c73 | 3 |
| 14 | 0x6b2c74 | 0x6b2c7f | 3 |
| 15 | 0x6b2c80 | 0x6b2c8b | 3 |
| 16 | 0x6b2c8c | 0x6b2c97 | 3 |
| 17 | 0x6b2c98 | 0x6b2ca3 | 3 |
| 18 | 0x6b2ca4 | 0x6b2caf | 3 |
| 19 | 0x6b2cb0 | 0x6b2cbb | 3 |
| 20 | 0x6b2cbc | 0x6b2ccb | 4 |
| 21 | 0x6b2ccc | 0x6b2ccf | 1 |
| 22 | 0x6b2cd0 | 0x6b2cd7 | 2 |
| 23 | 0x6b2cd8 | 0x6b2ce3 | 3 |
| 24 | 0x6b2ce4 | 0x6b2cef | 3 |
| 25 | 0x6b2cf0 | 0x6b2cfb | 3 |
| 26 | 0x6b2cfc | 0x6b2d07 | 3 |
| 27 | 0x6b2d08 | 0x6b2d13 | 3 |
| 28 | 0x6b2d14 | 0x6b2d1f | 3 |
| 29 | 0x6b2d20 | 0x6b2d2b | 3 |
| 30 | 0x6b2d2c | 0x6b2d37 | 3 |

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
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 3 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed2 | CPed * |
| parameter | pPed1 | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreInSameGroup["AreInSameGroup"]
    AreInSameGroup_caller["AreInSameGroup"]
    AreInSameGroup_caller --> AreInSameGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreInSameGroup` | `CPedGroups` | `0x329000` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458b0` | — | — | DATA | No | Yes |
| `0x32900c` | CPedGroups::AreInSameGroup | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d770` | — | — | INDIRECTION | No | Yes |
| `0x8e5498` | — | — | DATA | No | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

