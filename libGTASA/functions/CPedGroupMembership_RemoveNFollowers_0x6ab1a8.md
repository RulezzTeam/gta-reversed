# Function: `RemoveNFollowers`

> **Qualified Name:** `CPedGroupMembership::RemoveNFollowers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab1a8` |
| **Signature** | `void RemoveNFollowers(CPedGroupMembership * this, Int32 N)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x6ab1a8` .. `0x6ab2fb` |

## Function Metadata

**Comment:**

PedGroup.cpp:97
DWARF DIE: dad449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveNFollowers(CPedGroupMembership * this, Int32 N)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab1a8
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void RemoveNFollowers(CPedGroupMembership * this, Int32 N)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x6aafac | CPedGroupMembership
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:97
   DWARF DIE: dad449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveNFollowers(CPedGroupMembership * this, Int32 N) */

void __thiscall CPedGroupMembership::RemoveNFollowers(CPedGroupMembership *this,Int32 N)

{
                    /* Unresolved local var: int i@[???] */
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
  if (((0 < N) && (this->m_pMembers[0] != (CPed *)0x0)) &&
     (this->m_pMembers[0]->CharCreatedBy != '\x02')) {
    RemoveMember(this,0);
    N = N + -1;
  }
  if (((0 < N) && (this->m_pMembers[1] != (CPed *)0x0)) &&
     (this->m_pMembers[1]->CharCreatedBy != '\x02')) {
    RemoveMember(this,1);
    N = N + -1;
  }
  if (((0 < N) && (this->m_pMembers[2] != (CPed *)0x0)) &&
     (this->m_pMembers[2]->CharCreatedBy != '\x02')) {
    RemoveMember(this,2);
    N = N + -1;
  }
  if (((0 < N) && (this->m_pMembers[3] != (CPed *)0x0)) &&
     (this->m_pMembers[3]->CharCreatedBy != '\x02')) {
    RemoveMember(this,3);
    N = N + -1;
  }
  if (((0 < N) && (this->m_pMembers[4] != (CPed *)0x0)) &&
     (this->m_pMembers[4]->CharCreatedBy != '\x02')) {
    RemoveMember(this,4);
    N = N + -1;
  }
  if (((0 < N) && (this->m_pMembers[5] != (CPed *)0x0)) &&
     (this->m_pMembers[5]->CharCreatedBy != '\x02')) {
    RemoveMember(this,5);
    N = N + -1;
  }
  if (((0 < N) && (this->m_pMembers[6] != (CPed *)0x0)) &&
     (this->m_pMembers[6]->CharCreatedBy != '\x02')) {
    RemoveMember(this,6);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab1b4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x6ab1bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 2 | `0x6ab1bc` | **CBRANCH** | `` | `(ram, 0x6ab1e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6ab1bc` | **COPY** | `(unique, 0x1000015b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 4 | `0x6ab1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ab1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ab1c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6ab1c4` | **CBRANCH** | `` | `(ram, 0x6ab1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ab1c4` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 9 | `0x6ab1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6ab1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ab1cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 12 | `0x6ab1d0` | **CBRANCH** | `` | `(ram, 0x6ab1e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6ab1d0` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 14 | `0x6ab1dc` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 15 | `0x6ab1e0` | **COPY** | `(unique, 0x10000167, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 16 | `0x6ab1e4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x6ab1e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4), (unique, 0x10000163...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6ab1e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 19 | `0x6ab1e8` | **CBRANCH** | `` | `(ram, 0x6ab210, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6ab1e8` | **COPY** | `(unique, 0x1000016b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 21 | `0x6ab1ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6ab1ec` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ab1ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ab1f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6ab1f0` | **CBRANCH** | `` | `(ram, 0x6ab210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ab1f0` | **COPY** | `(unique, 0x1000016f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 27 | `0x6ab1f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x6ab1f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ab1f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 30 | `0x6ab1fc` | **CBRANCH** | `` | `(ram, 0x6ab210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ab1fc` | **COPY** | `(unique, 0x10000173, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 32 | `0x6ab208` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 33 | `0x6ab20c` | **COPY** | `(unique, 0x10000177, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 34 | `0x6ab210` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x6ab210` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016f, 4), (unique, 0x10000173...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6ab214` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 37 | `0x6ab214` | **CBRANCH** | `` | `(ram, 0x6ab23c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ab214` | **COPY** | `(unique, 0x1000017b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 39 | `0x6ab218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6ab218` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ab218` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6ab21c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6ab21c` | **CBRANCH** | `` | `(ram, 0x6ab23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ab21c` | **COPY** | `(unique, 0x1000017f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 45 | `0x6ab220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x6ab220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ab224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 48 | `0x6ab228` | **CBRANCH** | `` | `(ram, 0x6ab23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ab228` | **COPY** | `(unique, 0x10000183, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 50 | `0x6ab234` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 51 | `0x6ab238` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 52 | `0x6ab23c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x6ab23c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000017f, 4), (unique, 0x10000183...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6ab240` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 55 | `0x6ab240` | **CBRANCH** | `` | `(ram, 0x6ab268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6ab240` | **COPY** | `(unique, 0x1000018b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 57 | `0x6ab244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6ab244` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ab244` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6ab248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6ab248` | **CBRANCH** | `` | `(ram, 0x6ab268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6ab248` | **COPY** | `(unique, 0x1000018f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 63 | `0x6ab24c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6ab24c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ab250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 66 | `0x6ab254` | **CBRANCH** | `` | `(ram, 0x6ab268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6ab254` | **COPY** | `(unique, 0x10000193, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 68 | `0x6ab260` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 69 | `0x6ab264` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 70 | `0x6ab268` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x6ab268` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (unique, 0x10000193...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6ab26c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 73 | `0x6ab26c` | **CBRANCH** | `` | `(ram, 0x6ab294, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6ab26c` | **COPY** | `(unique, 0x1000019b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 75 | `0x6ab270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6ab270` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ab270` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6ab274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x6ab274` | **CBRANCH** | `` | `(ram, 0x6ab294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6ab274` | **COPY** | `(unique, 0x1000019f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 81 | `0x6ab278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x6ab278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ab27c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 84 | `0x6ab280` | **CBRANCH** | `` | `(ram, 0x6ab294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6ab280` | **COPY** | `(unique, 0x100001a3, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 86 | `0x6ab28c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 87 | `0x6ab290` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 88 | `0x6ab294` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 89 | `0x6ab294` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (unique, 0x100001a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6ab298` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 91 | `0x6ab298` | **CBRANCH** | `` | `(ram, 0x6ab2c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6ab298` | **COPY** | `(unique, 0x100001ab, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 93 | `0x6ab29c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6ab29c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ab29c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6ab2a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6ab2a0` | **CBRANCH** | `` | `(ram, 0x6ab2c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6ab2a0` | **COPY** | `(unique, 0x100001af, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 99 | `0x6ab2a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x6ab2a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ab2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 102 | `0x6ab2ac` | **CBRANCH** | `` | `(ram, 0x6ab2c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6ab2ac` | **COPY** | `(unique, 0x100001b3, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 104 | `0x6ab2b8` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 105 | `0x6ab2bc` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 106 | `0x6ab2c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001af, 4), (unique, 0x100001b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6ab2c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 108 | `0x6ab2c4` | **CBRANCH** | `` | `(ram, 0x6ab2dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6ab2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6ab2c8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ab2c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ab2cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x6ab2cc` | **CBRANCH** | `` | `(ram, 0x6ab2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6ab2d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x6ab2d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ab2d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 117 | `0x6ab2d8` | **CBRANCH** | `` | `(ram, 0x6ab2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6ab2e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x6ab2f8` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 120 | `0x6ab2f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 55 | 717 | 662 |
| N | (unique, 0x1000015b, 4) | ? | — | 593 | 726 | 133 |
| N | (unique, 0x1000015f, 4) | ? | — | 593 | 727 | 134 |
| N | (unique, 0x10000163, 4) | ? | — | 593 | 728 | 135 |
| N | (unique, 0x10000167, 4) | ? | — | 593 | 729 | 136 |
| N | (unique, 0x1000016b, 4) | ? | — | 594 | 730 | 136 |
| N | (unique, 0x1000016f, 4) | ? | — | 594 | 731 | 137 |
| N | (unique, 0x10000173, 4) | ? | — | 594 | 732 | 138 |
| N | (unique, 0x10000177, 4) | ? | — | 594 | 733 | 139 |
| N | (unique, 0x1000017b, 4) | ? | — | 595 | 734 | 139 |
| N | (unique, 0x1000017f, 4) | ? | — | 595 | 735 | 140 |
| N | (unique, 0x10000183, 4) | ? | — | 595 | 736 | 141 |
| N | (unique, 0x10000187, 4) | ? | — | 595 | 737 | 142 |
| N | (unique, 0x1000018b, 4) | ? | — | 596 | 738 | 142 |
| N | (unique, 0x1000018f, 4) | ? | — | 596 | 739 | 143 |
| N | (unique, 0x10000193, 4) | ? | — | 596 | 740 | 144 |
| N | (unique, 0x10000197, 4) | ? | — | 596 | 741 | 145 |
| N | (unique, 0x1000019b, 4) | ? | — | 597 | 742 | 145 |
| N | (unique, 0x1000019f, 4) | ? | — | 597 | 743 | 146 |
| N | (unique, 0x100001a3, 4) | ? | — | 597 | 744 | 147 |
| N | (unique, 0x100001a7, 4) | ? | — | 597 | 745 | 148 |
| N | (unique, 0x100001ab, 4) | ? | — | 598 | 746 | 148 |
| N | (unique, 0x100001af, 4) | ? | — | 598 | 747 | 149 |
| N | (unique, 0x100001b3, 4) | ? | — | 598 | 748 | 150 |
| N | (unique, 0x100001b7, 4) | ? | — | 598 | 749 | 151 |
| N | (register, 0x4008, 4) | ? | — | 249 | 598 | 349 |
| N | (register, 0x4008, 4) | ? | — | 206 | 748 | 542 |
| N | (register, 0x4008, 4) | ? | — | 170 | 744 | 574 |
| N | (register, 0x4008, 4) | ? | — | 132 | 740 | 608 |
| N | (register, 0x4008, 4) | ? | — | 96 | 736 | 640 |
| N | (register, 0x4008, 4) | ? | — | 60 | 732 | 672 |
| N | (register, 0x4008, 4) | ? | — | 22 | 728 | 706 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |
| N | typedef Int32 sdword | 31 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| N | (register, 0x4008, 4) | 0x6ab2c0 | INT_SLESS@0x6ab2c4 |
| N | (register, 0x4008, 4) | 0x6ab294 | INT_ADD@0x6ab294, INT_SLESS@0x6ab298, COPY@0x6ab298, COPY@0x6ab2a0, COPY@0x6ab2ac |
| N | (register, 0x4008, 4) | 0x6ab268 | INT_ADD@0x6ab268, INT_SLESS@0x6ab26c, COPY@0x6ab26c, COPY@0x6ab274, COPY@0x6ab280 |
| N | (register, 0x4008, 4) | 0x6ab23c | INT_ADD@0x6ab23c, INT_SLESS@0x6ab240, COPY@0x6ab240, COPY@0x6ab248, COPY@0x6ab254 |
| N | (register, 0x4008, 4) | 0x6ab210 | INT_ADD@0x6ab210, INT_SLESS@0x6ab214, COPY@0x6ab214, COPY@0x6ab21c, COPY@0x6ab228 |
| N | (register, 0x4008, 4) | 0x6ab1e4 | INT_ADD@0x6ab1e4, INT_SLESS@0x6ab1e8, COPY@0x6ab1e8, COPY@0x6ab1f0, COPY@0x6ab1fc |

### SSA Def-Use Graph

Nodes: 32 | Edges: 99

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab1a8 | — |
| block_1 | BlockNode | B1 | 0x6ab1c0 | — |
| block_2 | BlockNode | B2 | 0x6ab1c8 | — |
| block_3 | BlockNode | B3 | 0x6ab1d4 | — |
| block_4 | BlockNode | B4 | 0x6ab1e4 | — |
| block_5 | BlockNode | B5 | 0x6ab1ec | — |
| block_6 | BlockNode | B6 | 0x6ab1f4 | — |
| block_7 | BlockNode | B7 | 0x6ab200 | — |
| block_8 | BlockNode | B8 | 0x6ab210 | — |
| block_9 | BlockNode | B9 | 0x6ab218 | — |
| block_10 | BlockNode | B10 | 0x6ab220 | — |
| block_11 | BlockNode | B11 | 0x6ab22c | — |
| block_12 | BlockNode | B12 | 0x6ab23c | — |
| block_13 | BlockNode | B13 | 0x6ab244 | — |
| block_14 | BlockNode | B14 | 0x6ab24c | — |
| block_15 | BlockNode | B15 | 0x6ab258 | — |
| block_16 | BlockNode | B16 | 0x6ab268 | — |
| block_17 | BlockNode | B17 | 0x6ab270 | — |
| block_18 | BlockNode | B18 | 0x6ab278 | — |
| block_19 | BlockNode | B19 | 0x6ab284 | — |
| block_20 | BlockNode | B20 | 0x6ab294 | — |
| block_21 | BlockNode | B21 | 0x6ab29c | — |
| block_22 | BlockNode | B22 | 0x6ab2a4 | — |
| block_23 | BlockNode | B23 | 0x6ab2b0 | — |
| block_24 | BlockNode | B24 | 0x6ab2c0 | — |
| block_25 | BlockNode | B25 | 0x6ab2c8 | — |
| block_26 | BlockNode | B26 | 0x6ab2d0 | — |
| block_27 | BlockNode | B27 | 0x6ab2e8 | — |
| block_28 | BlockNode | B28 | 0x6ab2dc | — |
| stmt_0 | StmtNode | assignment | 0x6ab1b4 | 0 |
| expr_1 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ab1bc | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6ab1bc | 2 |
| expr_5 | ExprNode | None (ram, 0x6ab1e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab1bc | 3 |
| expr_7 | ExprNode | (unique, 0x1000015b, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6ab1c0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ab1c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ab1c4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6ab1c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ab1e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab1c4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015f, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6ab1c8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ab1c8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ab1cc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6ab1d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x6ab1e4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab1d0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000163, 4) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6ab1dc | 14 |
| expr_29 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ab1e0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000167, 4) (unique, 0x7a800, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ab1e4 | 16 |
| expr_33 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ab1e4 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (unique, 0x1000015b, 4), (unique, 0x1000015f, 4), (uniq... | — | — |
| stmt_36 | StmtNode | assignment | 0x6ab1e8 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6ab1e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x6ab210, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ab1e8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000016b, 4) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6ab1ec | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ab1ec | 22 |
| expr_45 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ab1ec | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ab1f0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6ab1f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ab210, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ab1f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016f, 4) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6ab1f4 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ab1f4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ab1f8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6ab1fc | 30 |
| expr_61 | ExprNode | None (ram, 0x6ab210, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ab1fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000173, 4) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | call | 0x6ab208 | 32 |
| expr_65 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ab20c | 33 |
| expr_67 | ExprNode | (unique, 0x10000177, 4) (unique, 0x7a800, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ab210 | 34 |
| expr_69 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ab210 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 4) (unique, 0x1000016b, 4), (unique, 0x1000016f, 4), (uniq... | — | — |
| stmt_72 | StmtNode | assignment | 0x6ab214 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6ab214 | 37 |
| expr_75 | ExprNode | None (ram, 0x6ab23c, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab214 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017b, 4) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6ab218 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ab218 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ab218 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ab21c | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6ab21c | 43 |
| expr_87 | ExprNode | None (ram, 0x6ab23c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ab21c | 44 |
| expr_89 | ExprNode | (unique, 0x1000017f, 4) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6ab220 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ab220 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ab224 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6ab228 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ab23c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ab228 | 49 |
| expr_99 | ExprNode | (unique, 0x10000183, 4) (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | call | 0x6ab234 | 50 |
| expr_101 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ab238 | 51 |
| expr_103 | ExprNode | (unique, 0x10000187, 4) (unique, 0x7a800, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ab23c | 52 |
| expr_105 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ab23c | 53 |
| expr_107 | ExprNode | (register, 0x4008, 4) (unique, 0x1000017b, 4), (unique, 0x1000017f, 4), (uniq... | — | — |
| stmt_108 | StmtNode | assignment | 0x6ab240 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6ab240 | 55 |
| expr_111 | ExprNode | None (ram, 0x6ab268, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ab240 | 56 |
| expr_113 | ExprNode | (unique, 0x1000018b, 4) (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6ab244 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ab244 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ab244 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ab248 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6ab248 | 61 |
| expr_123 | ExprNode | None (ram, 0x6ab268, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ab248 | 62 |
| expr_125 | ExprNode | (unique, 0x1000018f, 4) (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6ab24c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ab24c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ab250 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x6ab254 | 66 |
| expr_133 | ExprNode | None (ram, 0x6ab268, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ab254 | 67 |
| expr_135 | ExprNode | (unique, 0x10000193, 4) (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | call | 0x6ab260 | 68 |
| expr_137 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ab264 | 69 |
| expr_139 | ExprNode | (unique, 0x10000197, 4) (unique, 0x7a800, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ab268 | 70 |
| expr_141 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ab268 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (uniq... | — | — |
| stmt_144 | StmtNode | assignment | 0x6ab26c | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6ab26c | 73 |
| expr_147 | ExprNode | None (ram, 0x6ab294, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ab26c | 74 |
| expr_149 | ExprNode | (unique, 0x1000019b, 4) (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6ab270 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ab270 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ab270 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ab274 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6ab274 | 79 |
| expr_159 | ExprNode | None (ram, 0x6ab294, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ab274 | 80 |
| expr_161 | ExprNode | (unique, 0x1000019f, 4) (register, 0x4008, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6ab278 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ab278 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ab27c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x6ab280 | 84 |
| expr_169 | ExprNode | None (ram, 0x6ab294, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ab280 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a3, 4) (register, 0x4008, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6ab28c | 86 |
| expr_173 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ab290 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a7, 4) (unique, 0x7a800, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ab294 | 88 |
| expr_177 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ab294 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 4) (unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (uniq... | — | — |
| stmt_180 | StmtNode | assignment | 0x6ab298 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6ab298 | 91 |
| expr_183 | ExprNode | None (ram, 0x6ab2c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ab298 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ab, 4) (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | load | 0x6ab29c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ab29c | 94 |
| expr_189 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ab29c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ab2a0 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6ab2a0 | 97 |
| expr_195 | ExprNode | None (ram, 0x6ab2c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ab2a0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001af, 4) (register, 0x4008, 4) | — | — |
| stmt_198 | StmtNode | load | 0x6ab2a4 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ab2a4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ab2a8 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x6ab2ac | 102 |
| expr_205 | ExprNode | None (ram, 0x6ab2c0, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ab2ac | 103 |
| expr_207 | ExprNode | (unique, 0x100001b3, 4) (register, 0x4008, 4) | — | — |
| stmt_208 | StmtNode | call | 0x6ab2b8 | 104 |
| expr_209 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ab2bc | 105 |
| expr_211 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x7a800, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ab2c0 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 4) (unique, 0x100001ab, 4), (unique, 0x100001af, 4), (uniq... | — | — |
| stmt_214 | StmtNode | assignment | 0x6ab2c4 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6ab2c4 | 108 |
| expr_217 | ExprNode | None (ram, 0x6ab2dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6ab2c8 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ab2c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ab2c8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ab2cc | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x6ab2cc | 113 |
| expr_227 | ExprNode | None (ram, 0x6ab2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6ab2d0 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ab2d0 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ab2d4 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x6ab2d8 | 117 |
| expr_235 | ExprNode | None (ram, 0x6ab2e8, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | return | 0x6ab2e4 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x6ab2f8 | 119 |
| expr_239 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_240 | StmtNode | return | 0x6ab2f8 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab1b4 | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x6ab1bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 2 | 0x6ab1bc | if ((unique, 0x2400, 1)) goto (ram, 0x6ab1e4, 1) |  | (ram, 0x6ab1e4, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x6ab1bc | (unique, 0x1000015b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000015b, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x6ab1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ab1c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6ab1c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ab1c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab1e4, 1) |  | (ram, 0x6ab1e4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6ab1c4 | (unique, 0x1000015f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000015f, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x6ab1c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6ab1c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 11 | 0x6ab1cc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 12 | 0x6ab1d0 | if ((register, 0x108, 1)) goto (ram, 0x6ab1e4, 1) |  | (ram, 0x6ab1e4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6ab1d0 | (unique, 0x10000163, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000163, 4) | (register, 0x4008, 4) | inferred |
| 14 | 0x6ab1dc | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6ab1e0 | (unique, 0x10000167, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000167, 4) | (unique, 0x7a800, 4) | inferred |
| 16 | 0x6ab1e4 | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 17 | 0x6ab1e4 | (register, 0x4008, 4) = phi((unique, 0x1000015b, 4), (unique, 0x1000015f, 4), (unique, 0x10000163, 4), (unique, 0x10000167, 4)) | (register, 0x4008, 4) | (unique, 0x1000015b, 4), (unique, 0x1000015f, 4), (unique, 0x100001... | inferred |
| 18 | 0x6ab1e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x6ab1e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6ab210, 1) |  | (ram, 0x6ab210, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x6ab1e8 | (unique, 0x1000016b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000016b, 4) | (register, 0x4008, 4) | inferred |
| 21 | 0x6ab1ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6ab1ec | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ab1ec | (unique, 0xc200, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6ab1f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ab1f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab210, 1) |  | (ram, 0x6ab210, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6ab1f0 | (unique, 0x1000016f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000016f, 4) | (register, 0x4008, 4) | inferred |
| 27 | 0x6ab1f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x6ab1f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 29 | 0x6ab1f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 30 | 0x6ab1fc | if ((register, 0x108, 1)) goto (ram, 0x6ab210, 1) |  | (ram, 0x6ab210, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ab1fc | (unique, 0x10000173, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000173, 4) | (register, 0x4008, 4) | inferred |
| 32 | 0x6ab208 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 33 | 0x6ab20c | (unique, 0x10000177, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000177, 4) | (unique, 0x7a800, 4) | inferred |
| 34 | 0x6ab210 | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 35 | 0x6ab210 | (register, 0x4008, 4) = phi((unique, 0x1000016b, 4), (unique, 0x1000016f, 4), (unique, 0x10000173, 4), (unique, 0x10000177, 4)) | (register, 0x4008, 4) | (unique, 0x1000016b, 4), (unique, 0x1000016f, 4), (unique, 0x100001... | inferred |
| 36 | 0x6ab214 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 37 | 0x6ab214 | if ((unique, 0x2400, 1)) goto (ram, 0x6ab23c, 1) |  | (ram, 0x6ab23c, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x6ab214 | (unique, 0x1000017b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000017b, 4) | (register, 0x4008, 4) | inferred |
| 39 | 0x6ab218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6ab218 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6ab218 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6ab21c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6ab21c | if ((unique, 0x31600, 1)) goto (ram, 0x6ab23c, 1) |  | (ram, 0x6ab23c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6ab21c | (unique, 0x1000017f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000017f, 4) | (register, 0x4008, 4) | inferred |
| 45 | 0x6ab220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x6ab220 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 47 | 0x6ab224 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 48 | 0x6ab228 | if ((register, 0x108, 1)) goto (ram, 0x6ab23c, 1) |  | (ram, 0x6ab23c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6ab228 | (unique, 0x10000183, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000183, 4) | (register, 0x4008, 4) | inferred |
| 50 | 0x6ab234 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 51 | 0x6ab238 | (unique, 0x10000187, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000187, 4) | (unique, 0x7a800, 4) | inferred |
| 52 | 0x6ab23c | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 53 | 0x6ab23c | (register, 0x4008, 4) = phi((unique, 0x1000017b, 4), (unique, 0x1000017f, 4), (unique, 0x10000183, 4), (unique, 0x10000187, 4)) | (register, 0x4008, 4) | (unique, 0x1000017b, 4), (unique, 0x1000017f, 4), (unique, 0x100001... | inferred |
| 54 | 0x6ab240 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 55 | 0x6ab240 | if ((unique, 0x2400, 1)) goto (ram, 0x6ab268, 1) |  | (ram, 0x6ab268, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x6ab240 | (unique, 0x1000018b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000018b, 4) | (register, 0x4008, 4) | inferred |
| 57 | 0x6ab244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6ab244 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ab244 | (unique, 0xc200, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6ab248 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ab248 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab268, 1) |  | (ram, 0x6ab268, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x6ab248 | (unique, 0x1000018f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000018f, 4) | (register, 0x4008, 4) | inferred |
| 63 | 0x6ab24c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6ab24c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 65 | 0x6ab250 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 66 | 0x6ab254 | if ((register, 0x108, 1)) goto (ram, 0x6ab268, 1) |  | (ram, 0x6ab268, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6ab254 | (unique, 0x10000193, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000193, 4) | (register, 0x4008, 4) | inferred |
| 68 | 0x6ab260 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 69 | 0x6ab264 | (unique, 0x10000197, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000197, 4) | (unique, 0x7a800, 4) | inferred |
| 70 | 0x6ab268 | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 71 | 0x6ab268 | (register, 0x4008, 4) = phi((unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (unique, 0x10000193, 4), (unique, 0x10000197, 4)) | (register, 0x4008, 4) | (unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (unique, 0x100001... | inferred |
| 72 | 0x6ab26c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 73 | 0x6ab26c | if ((unique, 0x2400, 1)) goto (ram, 0x6ab294, 1) |  | (ram, 0x6ab294, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x6ab26c | (unique, 0x1000019b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000019b, 4) | (register, 0x4008, 4) | inferred |
| 75 | 0x6ab270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6ab270 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6ab270 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6ab274 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6ab274 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab294, 1) |  | (ram, 0x6ab294, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x6ab274 | (unique, 0x1000019f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000019f, 4) | (register, 0x4008, 4) | inferred |
| 81 | 0x6ab278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x6ab278 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 83 | 0x6ab27c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 84 | 0x6ab280 | if ((register, 0x108, 1)) goto (ram, 0x6ab294, 1) |  | (ram, 0x6ab294, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6ab280 | (unique, 0x100001a3, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001a3, 4) | (register, 0x4008, 4) | inferred |
| 86 | 0x6ab28c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 87 | 0x6ab290 | (unique, 0x100001a7, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100001a7, 4) | (unique, 0x7a800, 4) | inferred |
| 88 | 0x6ab294 | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 89 | 0x6ab294 | (register, 0x4008, 4) = phi((unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (unique, 0x100001a3, 4), (unique, 0x100001a7, 4)) | (register, 0x4008, 4) | (unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (unique, 0x100001... | inferred |
| 90 | 0x6ab298 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 91 | 0x6ab298 | if ((unique, 0x2400, 1)) goto (ram, 0x6ab2c0, 1) |  | (ram, 0x6ab2c0, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x6ab298 | (unique, 0x100001ab, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001ab, 4) | (register, 0x4008, 4) | inferred |
| 93 | 0x6ab29c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6ab29c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6ab29c | (unique, 0xc200, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6ab2a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ab2a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab2c0, 1) |  | (ram, 0x6ab2c0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6ab2a0 | (unique, 0x100001af, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001af, 4) | (register, 0x4008, 4) | inferred |
| 99 | 0x6ab2a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x6ab2a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 101 | 0x6ab2a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 102 | 0x6ab2ac | if ((register, 0x108, 1)) goto (ram, 0x6ab2c0, 1) |  | (ram, 0x6ab2c0, 1), (register, 0x108, 1) | inferred |
| 103 | 0x6ab2ac | (unique, 0x100001b3, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001b3, 4) | (register, 0x4008, 4) | inferred |
| 104 | 0x6ab2b8 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 105 | 0x6ab2bc | (unique, 0x100001b7, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100001b7, 4) | (unique, 0x7a800, 4) | inferred |
| 106 | 0x6ab2c0 | (register, 0x4008, 4) = phi((unique, 0x100001ab, 4), (unique, 0x100001af, 4), (unique, 0x100001b3, 4), (unique, 0x100001b7, 4)) | (register, 0x4008, 4) | (unique, 0x100001ab, 4), (unique, 0x100001af, 4), (unique, 0x100001... | inferred |
| 107 | 0x6ab2c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 108 | 0x6ab2c4 | if ((unique, 0x2400, 1)) goto (ram, 0x6ab2dc, 1) |  | (ram, 0x6ab2dc, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x6ab2c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6ab2c8 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6ab2c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000113, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6ab2cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ab2cc | if ((unique, 0x31600, 1)) goto (ram, 0x6ab2dc, 1) |  | (ram, 0x6ab2dc, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x6ab2d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x6ab2d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 116 | 0x6ab2d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 117 | 0x6ab2d8 | if ((register, 0x108, 1)) goto (ram, 0x6ab2e8, 1) |  | (ram, 0x6ab2e8, 1), (register, 0x108, 1) | inferred |
| 118 | 0x6ab2e4 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x6ab2f8 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 120 | 0x6ab2f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab1a8\n0x6ab1bc"]
    BB1["Block 1\n0x6ab1c0\n0x6ab1c4"]
    BB2["Block 2\n0x6ab1c8\n0x6ab1d0"]
    BB3["Block 3\n0x6ab1d4\n0x6ab1e0"]
    BB4["Block 4\n0x6ab1e4\n0x6ab1e8"]
    BB5["Block 5\n0x6ab1ec\n0x6ab1f0"]
    BB6["Block 6\n0x6ab1f4\n0x6ab1fc"]
    BB7["Block 7\n0x6ab200\n0x6ab20c"]
    BB8["Block 8\n0x6ab210\n0x6ab214"]
    BB9["Block 9\n0x6ab218\n0x6ab21c"]
    BB10["Block 10\n0x6ab220\n0x6ab228"]
    BB11["Block 11\n0x6ab22c\n0x6ab238"]
    BB12["Block 12\n0x6ab23c\n0x6ab240"]
    BB13["Block 13\n0x6ab244\n0x6ab248"]
    BB14["Block 14\n0x6ab24c\n0x6ab254"]
    BB15["Block 15\n0x6ab258\n0x6ab264"]
    BB16["Block 16\n0x6ab268\n0x6ab26c"]
    BB17["Block 17\n0x6ab270\n0x6ab274"]
    BB18["Block 18\n0x6ab278\n0x6ab280"]
    BB19["Block 19\n0x6ab284\n0x6ab290"]
    BB20["Block 20\n0x6ab294\n0x6ab298"]
    BB21["Block 21\n0x6ab29c\n0x6ab2a0"]
    BB22["Block 22\n0x6ab2a4\n0x6ab2ac"]
    BB23["Block 23\n0x6ab2b0\n0x6ab2bc"]
    BB24["Block 24\n0x6ab2c0\n0x6ab2c4"]
    BB25["Block 25\n0x6ab2c8\n0x6ab2cc"]
    BB26["Block 26\n0x6ab2d0\n0x6ab2d8"]
    BB27["Block 27\n0x6ab2e8\n0x6ab2f8"]
    BB28["Block 28\n0x6ab2dc\n0x6ab2e4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab1a8 | 0x6ab1bc | 0 | 2 |
| 1 | 0x6ab1c0 | 0x6ab1c4 | 1 | 2 |
| 2 | 0x6ab1c8 | 0x6ab1d0 | 1 | 2 |
| 3 | 0x6ab1d4 | 0x6ab1e0 | 1 | 1 |
| 4 | 0x6ab1e4 | 0x6ab1e8 | 4 | 2 |
| 5 | 0x6ab1ec | 0x6ab1f0 | 1 | 2 |
| 6 | 0x6ab1f4 | 0x6ab1fc | 1 | 2 |
| 7 | 0x6ab200 | 0x6ab20c | 1 | 1 |
| 8 | 0x6ab210 | 0x6ab214 | 4 | 2 |
| 9 | 0x6ab218 | 0x6ab21c | 1 | 2 |
| 10 | 0x6ab220 | 0x6ab228 | 1 | 2 |
| 11 | 0x6ab22c | 0x6ab238 | 1 | 1 |
| 12 | 0x6ab23c | 0x6ab240 | 4 | 2 |
| 13 | 0x6ab244 | 0x6ab248 | 1 | 2 |
| 14 | 0x6ab24c | 0x6ab254 | 1 | 2 |
| 15 | 0x6ab258 | 0x6ab264 | 1 | 1 |
| 16 | 0x6ab268 | 0x6ab26c | 4 | 2 |
| 17 | 0x6ab270 | 0x6ab274 | 1 | 2 |
| 18 | 0x6ab278 | 0x6ab280 | 1 | 2 |
| 19 | 0x6ab284 | 0x6ab290 | 1 | 1 |
| 20 | 0x6ab294 | 0x6ab298 | 4 | 2 |
| 21 | 0x6ab29c | 0x6ab2a0 | 1 | 2 |
| 22 | 0x6ab2a4 | 0x6ab2ac | 1 | 2 |
| 23 | 0x6ab2b0 | 0x6ab2bc | 1 | 1 |
| 24 | 0x6ab2c0 | 0x6ab2c4 | 4 | 2 |
| 25 | 0x6ab2c8 | 0x6ab2cc | 1 | 2 |
| 26 | 0x6ab2d0 | 0x6ab2d8 | 1 | 2 |
| 27 | 0x6ab2e8 | 0x6ab2f8 | 1 | 0 |
| 28 | 0x6ab2dc | 0x6ab2e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab1a8\n0x6ab1bf"]
    BB1["Block 1\n0x6ab1c0\n0x6ab1c7"]
    BB2["Block 2\n0x6ab1c8\n0x6ab1d3"]
    BB3["Block 3\n0x6ab1d4\n0x6ab1e3"]
    BB4["Block 4\n0x6ab1e4\n0x6ab1eb"]
    BB5["Block 5\n0x6ab1ec\n0x6ab1f3"]
    BB6["Block 6\n0x6ab1f4\n0x6ab1ff"]
    BB7["Block 7\n0x6ab200\n0x6ab20f"]
    BB8["Block 8\n0x6ab210\n0x6ab217"]
    BB9["Block 9\n0x6ab218\n0x6ab21f"]
    BB10["Block 10\n0x6ab220\n0x6ab22b"]
    BB11["Block 11\n0x6ab22c\n0x6ab23b"]
    BB12["Block 12\n0x6ab23c\n0x6ab243"]
    BB13["Block 13\n0x6ab244\n0x6ab24b"]
    BB14["Block 14\n0x6ab24c\n0x6ab257"]
    BB15["Block 15\n0x6ab258\n0x6ab267"]
    BB16["Block 16\n0x6ab268\n0x6ab26f"]
    BB17["Block 17\n0x6ab270\n0x6ab277"]
    BB18["Block 18\n0x6ab278\n0x6ab283"]
    BB19["Block 19\n0x6ab284\n0x6ab293"]
    BB20["Block 20\n0x6ab294\n0x6ab29b"]
    BB21["Block 21\n0x6ab29c\n0x6ab2a3"]
    BB22["Block 22\n0x6ab2a4\n0x6ab2af"]
    BB23["Block 23\n0x6ab2b0\n0x6ab2bf"]
    BB24["Block 24\n0x6ab2c0\n0x6ab2c7"]
    BB25["Block 25\n0x6ab2c8\n0x6ab2cf"]
    BB26["Block 26\n0x6ab2d0\n0x6ab2db"]
    BB27["Block 27\n0x6ab2dc\n0x6ab2e7"]
    BB28["Block 28\n0x6ab2e8\n0x6ab2fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab1a8 | 0x6ab1bf | 6 |
| 1 | 0x6ab1c0 | 0x6ab1c7 | 2 |
| 2 | 0x6ab1c8 | 0x6ab1d3 | 3 |
| 3 | 0x6ab1d4 | 0x6ab1e3 | 4 |
| 4 | 0x6ab1e4 | 0x6ab1eb | 2 |
| 5 | 0x6ab1ec | 0x6ab1f3 | 2 |
| 6 | 0x6ab1f4 | 0x6ab1ff | 3 |
| 7 | 0x6ab200 | 0x6ab20f | 4 |
| 8 | 0x6ab210 | 0x6ab217 | 2 |
| 9 | 0x6ab218 | 0x6ab21f | 2 |
| 10 | 0x6ab220 | 0x6ab22b | 3 |
| 11 | 0x6ab22c | 0x6ab23b | 4 |
| 12 | 0x6ab23c | 0x6ab243 | 2 |
| 13 | 0x6ab244 | 0x6ab24b | 2 |
| 14 | 0x6ab24c | 0x6ab257 | 3 |
| 15 | 0x6ab258 | 0x6ab267 | 4 |
| 16 | 0x6ab268 | 0x6ab26f | 2 |
| 17 | 0x6ab270 | 0x6ab277 | 2 |
| 18 | 0x6ab278 | 0x6ab283 | 3 |
| 19 | 0x6ab284 | 0x6ab293 | 4 |
| 20 | 0x6ab294 | 0x6ab29b | 2 |
| 21 | 0x6ab29c | 0x6ab2a3 | 2 |
| 22 | 0x6ab2a4 | 0x6ab2af | 3 |
| 23 | 0x6ab2b0 | 0x6ab2bf | 4 |
| 24 | 0x6ab2c0 | 0x6ab2c7 | 2 |
| 25 | 0x6ab2c8 | 0x6ab2cf | 2 |
| 26 | 0x6ab2d0 | 0x6ab2db | 3 |
| 27 | 0x6ab2dc | 0x6ab2e7 | 3 |
| 28 | 0x6ab2e8 | 0x6ab2fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |
| parameter | N | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveNFollowers["RemoveNFollowers"]
    RemoveNFollowers_caller["RemoveNFollowers"]
    RemoveNFollowers_caller --> RemoveNFollowers
    RemoveMember_callee["RemoveMember"]
    RemoveNFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveNFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveNFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveNFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveNFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveNFollowers -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveNFollowers -->|"call"| RemoveMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveNFollowers` | `CPedGroupMembership` | `0x31d2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab1dc` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab208` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab234` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab260` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab28c` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab2b8` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab2f8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa08` | — | — | DATA | No | Yes |
| `0x31d2bc` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d3f8` | — | — | INDIRECTION | No | Yes |
| `0x8e4588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

