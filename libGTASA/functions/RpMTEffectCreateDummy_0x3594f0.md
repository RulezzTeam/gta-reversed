# Function: `RpMTEffectCreateDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3594f0` |
| **Signature** | `RpMTEffect * RpMTEffectCreateDummy(void)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3594f0` .. `0x359563` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:834
DWARF DIE: 7cdb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3594f0
 * Signature: RpMTEffect * RpMTEffectCreateDummy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* multiTexEffect.cpp:834
   DWARF DIE: 7cdb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffect * RpMTEffectCreateDummy(void)

{
  RpMTEffect *pRVar1;
  RwError local_18;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RpMTEffect * effect@[???] */
  pRVar1 = (RpMTEffect *)(**(code **)((long)RwEngineInstance + 0x248))(0x38);
  if (pRVar1 == (RpMTEffect *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffed,0x38);
    RwErrorSet(&local_18);
    pRVar1 = (RpMTEffect *)0x0;
  }
  else {
                    /* Begin: inline RpMTEffect * _rpMTEffectInit(RpMTEffect * effect, RwPlatformID
                       platformID) */
    pRVar1->name[0x18] = '\0';
    pRVar1->name[0x19] = '\0';
    pRVar1->name[0x1a] = '\0';
    pRVar1->name[0x1b] = '\0';
    pRVar1->name[0x1c] = '\0';
    pRVar1->name[0x1d] = '\0';
    pRVar1->name[0x1e] = '\0';
    pRVar1->name[0x1f] = '\0';
    pRVar1->name[0x10] = '\0';
    pRVar1->name[0x11] = '\0';
    pRVar1->name[0x12] = '\0';
    pRVar1->name[0x13] = '\0';
    pRVar1->name[0x14] = '\0';
    pRVar1->name[0x15] = '\0';
    pRVar1->name[0x16] = '\0';
    pRVar1->name[0x17] = '\0';
    pRVar1->name[8] = '\0';
    pRVar1->name[9] = '\0';
    pRVar1->name[10] = '\0';
    pRVar1->name[0xb] = '\0';
    pRVar1->name[0xc] = '\0';
    pRVar1->name[0xd] = '\0';
    pRVar1->name[0xe] = '\0';
    pRVar1->name[0xf] = '\0';
    pRVar1->name[0] = '\0';
    pRVar1->name[1] = '\0';
    pRVar1->name[2] = '\0';
    pRVar1->name[3] = '\0';
    pRVar1->name[4] = '\0';
    pRVar1->name[5] = '\0';
    pRVar1->name[6] = '\0';
    pRVar1->name[7] = '\0';
    pRVar1->platformID = 0;
    pRVar1->refCount = 1;
    (pRVar1->dictLink).next = (RwLLLink *)0x0;
    (pRVar1->dictLink).prev = (RwLLLink *)0x0;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35950c` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x35950c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x35950c` | **CAST** | `(unique, 0x100002ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x35950c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 4 | `0x359510` | **CALLIND** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x359510` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x359510` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 7 | `0x359514` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x359514` | **CBRANCH** | `` | `(ram, 0x359534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x359520` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x359520` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x359520` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x359520` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x359520` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x359520` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x359520` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x359520` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x359520` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x359520` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x359520` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x359520` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x359520` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x359520` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x359520` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x359520` | **PTRADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x359520` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x359520` | **PTRADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x359520` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x359520` | **PTRADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x359520` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x359520` | **PTRADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x359520` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x359520` | **PTRADD** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x359520` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x359520` | **PTRADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x359520` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x359520` | **PTRADD** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x359520` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x359520` | **PTRADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x359520` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x359520` | **PTRADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x359520` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x359520` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x359520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x359524` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x359524` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x359524` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x359524` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x359524` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x359524` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x359524` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x359524` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x359524` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x359524` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x359524` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x359524` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x359524` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x359524` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x359524` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x359524` | **PTRADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x359524` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x359524` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x359524` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x359524` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x359524` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x359524` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x359524` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x359524` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x359524` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x359524` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x359524` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x359524` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x359524` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x359524` | **PTRADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x359524` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x359524` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x359524` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x359524` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x359524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x359528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x359528` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x359528` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x359528` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x359528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x1, 4)` | Store value to memory address |
| 114 | `0x35952c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x35952c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x35952c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x35952c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x35952c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x35952c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x35952c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x35952c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x359530` | **BRANCH** | `` | `(ram, 0x359558, 1)` | Unconditional jump to target address |
| 123 | `0x359540` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x359544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x38, 8)` | Direct function call |
| 125 | `0x359544` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x359544` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x35954c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x359550` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x359550` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x359550` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x359550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x359554` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x359558` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x359558` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x359560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 136 | `0x359560` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 65 | 148 | 83 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 27 | 316 | 289 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 89 | 148 | 59 |
| local_18 | (register, 0x4000, 4) | ? | — | 77 | 184 | 107 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 184 | 184 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar1 | RpMTEffect * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x359558 | RETURN@0x359560 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 46

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3594f0 | — |
| block_1 | BlockNode | B1 | 0x359534 | — |
| block_2 | BlockNode | B2 | 0x359518 | — |
| block_3 | BlockNode | B3 | 0x359558 | — |
| stmt_0 | StmtNode | assignment | 0x35950c | 0 |
| expr_1 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35950c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35950c | 2 |
| expr_5 | ExprNode | (unique, 0x100002ab, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35950c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_8 | StmtNode | call | 0x359510 | 4 |
| expr_9 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x359510 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x359510 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x359514 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x359514 | 8 |
| expr_17 | ExprNode | None (ram, 0x359534, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x359520 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x359520 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x359520 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x359520 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x359520 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x359520 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x359520 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x359520 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x359520 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x359520 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x359520 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x359520 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x359520 | 21 |
| expr_43 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x359520 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x359520 | 23 |
| expr_47 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x359520 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x359520 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x359520 | 26 |
| expr_53 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x359520 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x359520 | 28 |
| expr_57 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | store | 0x359520 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x359520 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x359520 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x359520 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x359520 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x359520 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x359520 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x359520 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x359520 | 37 |
| expr_75 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | assignment | 0x359520 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x359520 | 39 |
| expr_79 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x359520 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x359520 | 41 |
| expr_83 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x359520 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x359520 | 43 |
| expr_87 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x359520 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x359520 | 45 |
| expr_91 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x359520 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x359520 | 47 |
| expr_95 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x359520 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x359520 | 49 |
| expr_99 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x359520 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x359520 | 51 |
| expr_103 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | store | 0x359520 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x359520 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x359520 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x359520 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x359520 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x359520 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x359520 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x359524 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x359524 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x359524 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x359524 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x359524 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x359524 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x359524 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x359524 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x359524 | 67 |
| expr_135 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x359524 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x359524 | 69 |
| expr_139 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x359524 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x359524 | 71 |
| expr_143 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x359524 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x359524 | 73 |
| expr_147 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x359524 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | assignment | 0x359524 | 75 |
| expr_151 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x359524 | 76 |
| expr_153 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x359524 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x359524 | 78 |
| expr_157 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | store | 0x359524 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x359524 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x359524 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | store | 0x359524 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x359524 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x359524 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | store | 0x359524 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x359524 | 86 |
| expr_173 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x359524 | 87 |
| expr_175 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x359524 | 88 |
| expr_177 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x359524 | 89 |
| expr_179 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x359524 | 90 |
| expr_181 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x359524 | 91 |
| expr_183 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x359524 | 92 |
| expr_185 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x359524 | 93 |
| expr_187 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x359524 | 94 |
| expr_189 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x359524 | 95 |
| expr_191 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x359524 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x359524 | 97 |
| expr_195 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x359524 | 98 |
| expr_197 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x359524 | 99 |
| expr_199 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_200 | StmtNode | assignment | 0x359524 | 100 |
| expr_201 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x359524 | 101 |
| expr_203 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_204 | StmtNode | store | 0x359524 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x359524 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x359524 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x359524 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x359524 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x359524 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | store | 0x359524 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | store | 0x359528 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x359528 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x359528 | 111 |
| expr_223 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x359528 | 112 |
| expr_225 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x359528 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | store | 0x35952c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x35952c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35952c | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35952c | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35952c | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x35952c | 119 |
| expr_239 | ExprNode | (unique, 0x10000073, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35952c | 120 |
| expr_241 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35952c | 121 |
| expr_243 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x359530 | 122 |
| expr_245 | ExprNode | None (ram, 0x359558, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x359540 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x359544 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x3... | — | — |
| stmt_250 | StmtNode | assignment | 0x359544 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x359544 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x35954c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x359550 | 128 |
| expr_257 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x359550 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x58, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x359550 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x58, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x359550 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x359554 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x359558 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x359558 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_270 | StmtNode | return | 0x359560 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x359560 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35950c | (unique, 0x100002b3, 8) = (unique, 0x100002ab, 8) + (const, 0x248, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x248, 8) | exact |
| 1 | 0x35950c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x35950c | (unique, 0x100002ab, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ab, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x35950c | (unique, 0xc200, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8) | inferred |
| 4 | 0x359510 | (unique, 0x100002bb, 8) = (register, 0x4040, 8)((const, 0x38, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 5 | 0x359510 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x359510 | (register, 0x4000, 8) = cast((unique, 0x100002bb, 8)) | (register, 0x4000, 8) | (unique, 0x100002bb, 8) | inferred |
| 7 | 0x359514 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x359514 | if ((unique, 0x31600, 1)) goto (ram, 0x359534, 1) |  | (ram, 0x359534, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x359520 | *((unique, 0x100000a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | exact |
| 10 | 0x359520 | *((unique, 0x10000123, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | exact |
| 11 | 0x359520 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 12 | 0x359520 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 13 | 0x359520 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x359520 | (unique, 0x100000a3, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 15 | 0x359520 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x359520 | (unique, 0x100000b3, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 17 | 0x359520 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x359520 | (unique, 0x100000c3, 8) = ptradd((unique, 0x100000bb, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 19 | 0x359520 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x359520 | (unique, 0x100000d3, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 21 | 0x359520 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x359520 | (unique, 0x100000e3, 8) = ptradd((unique, 0x100000db, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 23 | 0x359520 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x359520 | (unique, 0x100000f3, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 25 | 0x359520 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x359520 | (unique, 0x10000103, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 27 | 0x359520 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x359520 | (unique, 0x10000113, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 29 | 0x359520 | *((unique, 0x100000b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | exact |
| 30 | 0x359520 | *((unique, 0x100000c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | exact |
| 31 | 0x359520 | *((unique, 0x100000d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | exact |
| 32 | 0x359520 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 33 | 0x359520 | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 34 | 0x359520 | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 35 | 0x359520 | *((unique, 0x10000113, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | exact |
| 36 | 0x359520 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x359520 | (unique, 0x10000123, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 38 | 0x359520 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x359520 | (unique, 0x10000133, 8) = ptradd((unique, 0x1000012b, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 40 | 0x359520 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x359520 | (unique, 0x10000143, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 42 | 0x359520 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x359520 | (unique, 0x10000153, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 44 | 0x359520 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x359520 | (unique, 0x10000163, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 46 | 0x359520 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x359520 | (unique, 0x10000173, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 48 | 0x359520 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x359520 | (unique, 0x10000183, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 50 | 0x359520 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x359520 | (unique, 0x10000193, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 52 | 0x359520 | *((unique, 0x10000133, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | exact |
| 53 | 0x359520 | *((unique, 0x10000143, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | exact |
| 54 | 0x359520 | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 55 | 0x359520 | *((unique, 0x10000163, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | exact |
| 56 | 0x359520 | *((unique, 0x10000173, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 1) | exact |
| 57 | 0x359520 | *((unique, 0x10000183, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | exact |
| 58 | 0x359520 | *((unique, 0x10000193, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | exact |
| 59 | 0x359524 | *((unique, 0x100001a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | exact |
| 60 | 0x359524 | *((unique, 0x10000223, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | exact |
| 61 | 0x359524 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 62 | 0x359524 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 63 | 0x359524 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x359524 | (unique, 0x100001a3, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 65 | 0x359524 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x359524 | (unique, 0x100001b3, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 67 | 0x359524 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x359524 | (unique, 0x100001c3, 8) = ptradd((unique, 0x100001bb, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 69 | 0x359524 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x359524 | (unique, 0x100001d3, 8) = ptradd((unique, 0x100001cb, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 71 | 0x359524 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x359524 | (unique, 0x100001e3, 8) = ptradd((unique, 0x100001db, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 73 | 0x359524 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x359524 | (unique, 0x100001f3, 8) = ptradd((unique, 0x100001eb, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 75 | 0x359524 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x359524 | (unique, 0x10000203, 8) = ptradd((unique, 0x100001fb, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 77 | 0x359524 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x359524 | (unique, 0x10000213, 8) = ptradd((unique, 0x1000020b, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 79 | 0x359524 | *((unique, 0x100001b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | exact |
| 80 | 0x359524 | *((unique, 0x100001c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | exact |
| 81 | 0x359524 | *((unique, 0x100001d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | exact |
| 82 | 0x359524 | *((unique, 0x100001e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | exact |
| 83 | 0x359524 | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 84 | 0x359524 | *((unique, 0x10000203, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | exact |
| 85 | 0x359524 | *((unique, 0x10000213, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | exact |
| 86 | 0x359524 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 87 | 0x359524 | (unique, 0x10000223, 8) = ptradd((unique, 0x1000021b, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 88 | 0x359524 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x359524 | (unique, 0x10000233, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 90 | 0x359524 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x359524 | (unique, 0x10000243, 8) = ptradd((unique, 0x1000023b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 92 | 0x359524 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 93 | 0x359524 | (unique, 0x10000253, 8) = ptradd((unique, 0x1000024b, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 94 | 0x359524 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x359524 | (unique, 0x10000263, 8) = ptradd((unique, 0x1000025b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 96 | 0x359524 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 97 | 0x359524 | (unique, 0x10000273, 8) = ptradd((unique, 0x1000026b, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 98 | 0x359524 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x359524 | (unique, 0x10000283, 8) = ptradd((unique, 0x1000027b, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 100 | 0x359524 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 101 | 0x359524 | (unique, 0x10000293, 8) = ptradd((unique, 0x1000028b, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 102 | 0x359524 | *((unique, 0x10000233, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1) | exact |
| 103 | 0x359524 | *((unique, 0x10000243, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1) | exact |
| 104 | 0x359524 | *((unique, 0x10000253, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | exact |
| 105 | 0x359524 | *((unique, 0x10000263, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 1) | exact |
| 106 | 0x359524 | *((unique, 0x10000273, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1) | exact |
| 107 | 0x359524 | *((unique, 0x10000283, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1) | exact |
| 108 | 0x359524 | *((unique, 0x10000293, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | exact |
| 109 | 0x359528 | *((unique, 0x1000029b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 4) | exact |
| 110 | 0x359528 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 111 | 0x359528 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x359528 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 113 | 0x359528 | *((unique, 0x100002a3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x1, 4) | exact |
| 114 | 0x35952c | *((unique, 0x10000073, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8) | exact |
| 115 | 0x35952c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 116 | 0x35952c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 117 | 0x35952c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 118 | 0x35952c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 119 | 0x35952c | (unique, 0x10000073, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x35952c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 121 | 0x35952c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 122 | 0x359530 | branch((ram, 0x359558, 1)) |  | (ram, 0x359558, 1) | inferred |
| 123 | 0x359540 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x359544 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x38, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x38, 8) | inferred |
| 125 | 0x359544 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4) | inferred |
| 126 | 0x359544 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 127 | 0x35954c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 128 | 0x359550 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x359550 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x58, 4) | inferred |
| 130 | 0x359550 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x58, 4) | inferred |
| 131 | 0x359550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 132 | 0x359554 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x359558 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x359558 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 135 | 0x359560 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x359560 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3594f0\n0x359514"]
    BB1["Block 1\n0x359534\n0x359554"]
    BB2["Block 2\n0x359518\n0x359530"]
    BB3["Block 3\n0x359558\n0x359560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3594f0 | 0x359514 | 0 | 2 |
| 1 | 0x359534 | 0x359554 | 1 | 1 |
| 2 | 0x359518 | 0x359530 | 1 | 1 |
| 3 | 0x359558 | 0x359560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3594f0\n0x359517"]
    BB1["Block 1\n0x359518\n0x359533"]
    BB2["Block 2\n0x359534\n0x359557"]
    BB3["Block 3\n0x359558\n0x359563"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3594f0 | 0x359517 | 10 |
| 1 | 0x359518 | 0x359533 | 7 |
| 2 | 0x359534 | 0x359557 | 9 |
| 3 | 0x359558 | 0x359563 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x10000263, 8) |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectCreateDummy["RpMTEffectCreateDummy"]
    RpMTEffectCreateDummy_caller["RpMTEffectCreateDummy"]
    RpMTEffectCreateDummy_caller --> RpMTEffectCreateDummy
    None_callee[""]
    RpMTEffectCreateDummy --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RpMTEffectCreateDummy -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpMTEffectCreateDummy -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectCreateDummy` | `—` | `0x31f030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359510` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x359544` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x359550` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408c8` | — | — | DATA | No | Yes |
| `0x31f03c` | RpMTEffectCreateDummy | — | COMPUTED_CALL | Yes | Yes |
| `0x867ce8` | — | — | INDIRECTION | No | Yes |
| `0x88bf70` | — | — | DATA | No | Yes |
