# Function: `Initialise`

> **Qualified Name:** `CPedStats::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d410` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedStats` |
| **Class** | `CPedStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x65d410` .. `0x65d49f` |

## Function Metadata

**Comment:**

Init_overlay.cpp:3115
DWARF DIE: c32c05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65d410
 * Qualified namespace: CPedStats
 * Class / struct (namespace): CPedStats
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: LoadPedStats @ 0x6605f8 | CPedStats
 * CALLEE: LoadDefaultDecisionMaker @ 0x660780 | CDecisionMakerTypesFileLoader
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: CPedStats * | CPedStats
 */

/* Init_overlay.cpp:3115
   DWARF DIE: c32c05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedStats::Initialise(void)

{
  char *pcVar1;
  long lVar2;
  CPedStats *pCVar3;
  CPedStats *pCVar4;
  long lVar5;
  
  pCVar4 = operator_new__(0x8bc);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint16 i@[???] */
  lVar5 = 0;
  ms_apPedStats = pCVar4;
  do {
    pcVar1 = pCVar4->m_sPedStatName + lVar5 + -4;
    pcVar1[0] = '\0';
    pCVar3 = ms_apPedStats;
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    builtin_strncpy(pCVar3->m_sPedStatName + lVar5,"PLAYER",7);
    pCVar4 = ms_apPedStats;
    lVar2 = lVar5 + 0x34;
    pcVar1 = ms_apPedStats->m_sPedStatName + lVar5 + 0x18;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = -0x60;
    pcVar1[3] = 'A';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = 'p';
    pcVar1[7] = 'A';
    pcVar1 = pCVar4->m_sPedStatName + lVar5 + 0x20;
    pcVar1[0] = '2';
    pcVar1[1] = '2';
    pcVar1[2] = '2';
    pcVar1[3] = '2';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = -0x80;
    pcVar1[7] = '?';
    pcVar1 = pCVar4->m_sPedStatName + lVar5 + 0x28;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = -0x80;
    pcVar1[3] = '?';
    (pCVar4->m_sPedStatName + lVar5 + 0x2c)[0] = '\0';
    (pCVar4->m_sPedStatName + lVar5 + 0x2c)[1] = '\0';
    pCVar4->m_sPedStatName[lVar5 + 0x2e] = '\0';
    lVar5 = lVar2;
  } while (lVar2 != 0x8bc);
  LoadPedStats();
  CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65d41c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x8bc, 8)` | Direct function call |
| 1 | `0x65d41c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65d438` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x65d450` | **COPY** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x65d450` | **COPY** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x65d454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x65d454` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000253, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x65d454` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000025b, 8), (unique, 0x10000263, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x65d454` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65d454` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(unique, 0x1000026b, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x65d454` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 11 | `0x65d454` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x65d454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (unique, 0x10000023, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x65d454` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x65d454` | **PTRADD** | `(unique, 0x10000143, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x65d454` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x65d454` | **PTRADD** | `(unique, 0x10000153, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x65d454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x65d454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x65d454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x65d454` | **COPY** | `(unique, 0x1000024b, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 21 | `0x65d460` | **CALLOTHER** | `(unique, 0x1000018b, 8)` | `(const, 0x10000000, 4), (const, 0xfa8732250065d460, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x65d460` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x65d460` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000193, 8), (unique, 0x1000018b,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x65d460` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65d460` | **COPY** | `(unique, 0x10000253, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 26 | `0x65d468` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000024b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x65d474` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 28 | `0x65d478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8bc, 8)` | Integer inequality comparison (!=) |
| 29 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x65d47c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65d47c` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 32 | `0x65d47c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x65d47c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000cb, 8), (unique, 0x100000c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x65d47c` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x65d47c` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x65d47c` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x65d47c` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x65d47c` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x65d47c` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x65d47c` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x65d47c` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0xa0, 1)` | Store value to memory address |
| 44 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x41, 1)` | Store value to memory address |
| 45 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x70, 1)` | Store value to memory address |
| 48 | `0x65d47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x41, 1)` | Store value to memory address |
| 49 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x32, 1)` | Store value to memory address |
| 50 | `0x65d480` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65d480` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 52 | `0x65d480` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x65d480` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e3, 8), (unique, 0x100000db, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x65d480` | **PTRADD** | `(unique, 0x100001db, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x65d480` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x65d480` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x65d480` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x65d480` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x65d480` | **PTRADD** | `(unique, 0x10000203, 8)` | `(unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x65d480` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x65d480` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x32, 1)` | Store value to memory address |
| 63 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x32, 1)` | Store value to memory address |
| 64 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x32, 1)` | Store value to memory address |
| 65 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x80, 1)` | Store value to memory address |
| 68 | `0x65d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x3f, 1)` | Store value to memory address |
| 69 | `0x65d484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x65d484` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65d484` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 72 | `0x65d484` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x65d484` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (unique, 0x100000f3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x65d484` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x65d484` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x65d484` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x65d484` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x65d484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x65d484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x80, 1)` | Store value to memory address |
| 80 | `0x65d484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x3f, 1)` | Store value to memory address |
| 81 | `0x65d488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x65d488` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65d488` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer addition |
| 84 | `0x65d488` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x65d488` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x65d488` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x65d488` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x65d488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x65d48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x65d48c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65d48c` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Integer addition |
| 92 | `0x65d48c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x65d48c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x65d490` | **CBRANCH** | `` | `(ram, 0x65d454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x65d490` | **COPY** | `(unique, 0x10000263, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x65d494` | **CALL** | `` | `(ram, 0x6605f8, 8)` | Direct function call |
| 97 | `0x65d494` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65d49c` | **CALL** | `` | `(ram, 0x660780, 8)` | Direct function call |
| 99 | `0x65d49c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x65d49c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65d49c` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0xc000, 8) | ? | — | 261 | 322 | 61 |
| pcVar1 | (unique, 0xcb00, 8) | ? | — | 255 | 296 | 41 |
| pcVar1 | (unique, 0xcb00, 8) | ? | — | 258 | 311 | 53 |
| pcVar1 | (unique, 0xe300, 8) | ? | — | 235 | 271 | 36 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 69 | 332 | 263 |
| pCVar3 | (unique, 0x1000024b, 8) | ? | — | 246 | 329 | 83 |
| pCVar4 | (unique, 0x10000253, 8) | ? | — | 176 | 330 | 154 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 176 | 234 | 58 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 9 | 333 | 324 |
| lVar5 | (unique, 0x1000025b, 8) | ? | — | 180 | 331 | 151 |
| lVar5 | (unique, 0x10000263, 8) | ? | — | 180 | 332 | 152 |
| lVar5 | (register, 0x4040, 8) | ? | — | 69 | 286 | 217 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | 0x65d454 | PTRSUB@0x65d454 |
| lVar5 | (register, 0x4040, 8) | 0x65d454 | INT_ADD@0x65d454, PTRADD@0x65d460, INT_ADD@0x65d474, INT_ADD@0x65d47c, INT_ADD@0x65d480... |

### SSA Def-Use Graph

Nodes: 12 | Edges: 57

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65d410 | — |
| block_1 | BlockNode | B1 | 0x65d454 | — |
| block_2 | BlockNode | B2 | 0x65d494 | — |
| stmt_0 | StmtNode | call | 0x65d41c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x8bc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65d41c | 1 |
| expr_3 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65d438 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65d450 | 3 |
| expr_7 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x65d450 | 4 |
| expr_9 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x65d454 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x65d454 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000253, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65d454 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x65d454 | 8 |
| expr_17 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65d454 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dce0, 8) (unique, 0x1000026b, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65d454 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65d454 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65d454 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (unique, 0x10000023, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x65d454 | 13 |
| expr_27 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65d454 | 14 |
| expr_29 | ExprNode | (unique, 0x10000143, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65d454 | 15 |
| expr_31 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65d454 | 16 |
| expr_33 | ExprNode | (unique, 0x10000153, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x65d454 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x65d454 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x65d454 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x65d454 | 20 |
| expr_41 | ExprNode | (unique, 0x1000024b, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x65d460 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018b, 8) (const, 0x10000000, 4), (const, 0xfa8732250065d460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65d460 | 22 |
| expr_45 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000008b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | call | 0x65d460 | 23 |
| expr_47 | ExprNode | None (const, 0x10000004, 4), (unique, 0x10000193, 8), (unique, 0x1000018b, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x65d460 | 24 |
| expr_49 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x11f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65d460 | 25 |
| expr_51 | ExprNode | (unique, 0x10000253, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65d468 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000024b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x65d474 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x65d478 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8bc, 8) | — | — |
| stmt_58 | StmtNode | store | 0x65d47c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x65d47c | 30 |
| expr_61 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65d47c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65d47c | 32 |
| expr_65 | ExprNode | (unique, 0x100000cb, 8) (ram, 0xd8dce0, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65d47c | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000cb, 8), (unique, 0x100000c3, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x65d47c | 34 |
| expr_69 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x65d47c | 35 |
| expr_71 | ExprNode | (unique, 0x100001a3, 8) (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x65d47c | 36 |
| expr_73 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65d47c | 37 |
| expr_75 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x65d47c | 38 |
| expr_77 | ExprNode | (unique, 0x100001bb, 8) (unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65d47c | 39 |
| expr_79 | ExprNode | (unique, 0x100001c3, 8) (unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x65d47c | 40 |
| expr_81 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x65d47c | 41 |
| expr_83 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x65d47c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x65d47c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0xa0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x65d47c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x41, 1) | — | — |
| stmt_90 | StmtNode | store | 0x65d47c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x65d47c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x65d47c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x70, 1) | — | — |
| stmt_96 | StmtNode | store | 0x65d47c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x41, 1) | — | — |
| stmt_98 | StmtNode | store | 0x65d480 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x32, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x65d480 | 50 |
| expr_101 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65d480 | 51 |
| expr_103 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65d480 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x65d480 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e3, 8), (unique, 0x100000db, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x65d480 | 54 |
| expr_109 | ExprNode | (unique, 0x100001db, 8) (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x65d480 | 55 |
| expr_111 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x65d480 | 56 |
| expr_113 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x65d480 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f3, 8) (unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x65d480 | 58 |
| expr_117 | ExprNode | (unique, 0x100001fb, 8) (unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x65d480 | 59 |
| expr_119 | ExprNode | (unique, 0x10000203, 8) (unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x65d480 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x65d480 | 61 |
| expr_123 | ExprNode | (unique, 0x10000213, 8) (unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x65d480 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x32, 1) | — | — |
| stmt_126 | StmtNode | store | 0x65d480 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x32, 1) | — | — |
| stmt_128 | StmtNode | store | 0x65d480 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x32, 1) | — | — |
| stmt_130 | StmtNode | store | 0x65d480 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x65d480 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x65d480 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x80, 1) | — | — |
| stmt_136 | StmtNode | store | 0x65d480 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x3f, 1) | — | — |
| stmt_138 | StmtNode | store | 0x65d484 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x65d484 | 70 |
| expr_141 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x5a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65d484 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x65d484 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x65d484 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (unique, 0x100000f3, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x65d484 | 74 |
| expr_149 | ExprNode | (unique, 0x1000021b, 8) (unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65d484 | 75 |
| expr_151 | ExprNode | (unique, 0x10000223, 8) (unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x65d484 | 76 |
| expr_153 | ExprNode | (unique, 0x1000022b, 8) (unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x65d484 | 77 |
| expr_155 | ExprNode | (unique, 0x10000233, 8) (unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | store | 0x65d484 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x65d484 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x80, 1) | — | — |
| stmt_160 | StmtNode | store | 0x65d484 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x3f, 1) | — | — |
| stmt_162 | StmtNode | store | 0x65d488 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x65d488 | 82 |
| expr_165 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x5e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65d488 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x65d488 | 84 |
| expr_169 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65d488 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x65d488 | 86 |
| expr_173 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65d488 | 87 |
| expr_175 | ExprNode | (unique, 0x10000243, 8) (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | store | 0x65d488 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | store | 0x65d48c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x65d48c | 90 |
| expr_181 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x62, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65d48c | 91 |
| expr_183 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x2e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65d48c | 92 |
| expr_185 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65d48c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const,... | — | — |
| stmt_188 | StmtNode | branch | 0x65d490 | 94 |
| expr_189 | ExprNode | None (ram, 0x65d454, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x65d490 | 95 |
| expr_191 | ExprNode | (unique, 0x10000263, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | call | 0x65d494 | 96 |
| expr_193 | ExprNode | None (ram, 0x6605f8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x65d494 | 97 |
| expr_195 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x66, 4) | — | — |
| stmt_196 | StmtNode | call | 0x65d49c | 98 |
| expr_197 | ExprNode | None (ram, 0x660780, 8) | — | — |
| stmt_198 | StmtNode | return | 0x65d49c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65d49c | 100 |
| expr_201 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x6e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65d49c | 101 |
| expr_203 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65d41c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x8bc, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x8bc, 8) | inferred |
| 1 | 0x65d41c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x9, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x9, 4) | inferred |
| 2 | 0x65d438 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x65d450 | (unique, 0x1000025b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x65d450 | (unique, 0x1000026b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x65d454 | *((unique, 0x1000013b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | exact |
| 6 | 0x65d454 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000253, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000253, 8) | inferred |
| 7 | 0x65d454 | (register, 0x4040, 8) = phi((unique, 0x1000025b, 8), (unique, 0x10000263, 8)) | (register, 0x4040, 8) | (unique, 0x1000025b, 8), (unique, 0x10000263, 8) | inferred |
| 8 | 0x65d454 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x26, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x26, 4) | inferred |
| 9 | 0x65d454 | (ram, 0xd8dce0, 8) = phi((unique, 0x1000026b, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (unique, 0x1000026b, 8), (ram, 0xd8dce0, 8) | inferred |
| 10 | 0x65d454 | (unique, 0x10000023, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 11 | 0x65d454 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x65d454 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0x10000023, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (unique, 0x10000023, 8), (const, 0x1, 8) | inferred |
| 13 | 0x65d454 | (unique, 0x1000013b, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000013b, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 14 | 0x65d454 | (unique, 0x10000143, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000143, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 15 | 0x65d454 | (unique, 0x1000014b, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000014b, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x65d454 | (unique, 0x10000153, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000153, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 17 | 0x65d454 | *((unique, 0x10000143, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | exact |
| 18 | 0x65d454 | *((unique, 0x1000014b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1) | exact |
| 19 | 0x65d454 | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 20 | 0x65d454 | (unique, 0x1000024b, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x1000024b, 8) | (ram, 0xd8dce0, 8) | inferred |
| 21 | 0x65d460 | (unique, 0x1000018b, 8) = (const, 0x10000000, 4)((const, 0xfa8732250065d460, 8)) | (unique, 0x1000018b, 8) | (const, 0x10000000, 4), (const, 0xfa8732250065d460, 8) | inferred |
| 22 | 0x65d460 | (unique, 0x10000193, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 23 | 0x65d460 | (const, 0x10000004, 4)((unique, 0x10000193, 8), (unique, 0x1000018b, 8), (const, 0x7, 4)) |  | (const, 0x10000004, 4), (unique, 0x10000193, 8), (unique, 0x1000018... | inferred |
| 24 | 0x65d460 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x11f, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x11f, 4) | inferred |
| 25 | 0x65d460 | (unique, 0x10000253, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x10000253, 8) | (ram, 0xd8dce0, 8) | inferred |
| 26 | 0x65d468 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x4, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000024b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x65d474 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 28 | 0x65d478 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8bc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8bc, 8) | inferred |
| 29 | 0x65d47c | *((unique, 0x1000019b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | exact |
| 30 | 0x65d47c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x55, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x55, 4) | inferred |
| 31 | 0x65d47c | (unique, 0x100000c3, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 32 | 0x65d47c | (unique, 0x100000cb, 8) = ptrsub((ram, 0xd8dce0, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (ram, 0xd8dce0, 8), (const, 0x4, 8) | inferred |
| 33 | 0x65d47c | (unique, 0xcb00, 8) = ptradd((unique, 0x100000cb, 8), (unique, 0x100000c3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000cb, 8), (unique, 0x100000c3, 8), (const, 0x1, 8) | inferred |
| 34 | 0x65d47c | (unique, 0x1000019b, 8) = ptradd((unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000019b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 35 | 0x65d47c | (unique, 0x100001a3, 8) = ptradd((unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001a3, 8) | (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 36 | 0x65d47c | (unique, 0x100001ab, 8) = ptradd((unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001ab, 8) | (unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 37 | 0x65d47c | (unique, 0x100001b3, 8) = ptradd((unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001b3, 8) | (unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 38 | 0x65d47c | (unique, 0x100001bb, 8) = ptradd((unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100001bb, 8) | (unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 39 | 0x65d47c | (unique, 0x100001c3, 8) = ptradd((unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100001c3, 8) | (unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 40 | 0x65d47c | (unique, 0x100001cb, 8) = ptradd((unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100001cb, 8) | (unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 41 | 0x65d47c | (unique, 0x100001d3, 8) = ptradd((unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100001d3, 8) | (unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 42 | 0x65d47c | *((unique, 0x100001a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | exact |
| 43 | 0x65d47c | *((unique, 0x100001ab, 8)) = (const, 0xa0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0xa0, 1) | exact |
| 44 | 0x65d47c | *((unique, 0x100001b3, 8)) = (const, 0x41, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x41, 1) | exact |
| 45 | 0x65d47c | *((unique, 0x100001bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | exact |
| 46 | 0x65d47c | *((unique, 0x100001c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | exact |
| 47 | 0x65d47c | *((unique, 0x100001cb, 8)) = (const, 0x70, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x70, 1) | exact |
| 48 | 0x65d47c | *((unique, 0x100001d3, 8)) = (const, 0x41, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x41, 1) | exact |
| 49 | 0x65d480 | *((unique, 0x100001db, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x32, 1) | exact |
| 50 | 0x65d480 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x58, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x58, 4) | inferred |
| 51 | 0x65d480 | (unique, 0x100000db, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 52 | 0x65d480 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 53 | 0x65d480 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000e3, 8), (unique, 0x100000db, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e3, 8), (unique, 0x100000db, 8), (const, 0x1, 8) | inferred |
| 54 | 0x65d480 | (unique, 0x100001db, 8) = ptradd((unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001db, 8) | (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 55 | 0x65d480 | (unique, 0x100001e3, 8) = ptradd((unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001e3, 8) | (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 56 | 0x65d480 | (unique, 0x100001eb, 8) = ptradd((unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001eb, 8) | (unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x65d480 | (unique, 0x100001f3, 8) = ptradd((unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001f3, 8) | (unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 58 | 0x65d480 | (unique, 0x100001fb, 8) = ptradd((unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100001fb, 8) | (unique, 0xcb00, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 59 | 0x65d480 | (unique, 0x10000203, 8) = ptradd((unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000203, 8) | (unique, 0xcb00, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 60 | 0x65d480 | (unique, 0x1000020b, 8) = ptradd((unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000020b, 8) | (unique, 0xcb00, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 61 | 0x65d480 | (unique, 0x10000213, 8) = ptradd((unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000213, 8) | (unique, 0xcb00, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 62 | 0x65d480 | *((unique, 0x100001e3, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x32, 1) | exact |
| 63 | 0x65d480 | *((unique, 0x100001eb, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x32, 1) | exact |
| 64 | 0x65d480 | *((unique, 0x100001f3, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x32, 1) | exact |
| 65 | 0x65d480 | *((unique, 0x100001fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | exact |
| 66 | 0x65d480 | *((unique, 0x10000203, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | exact |
| 67 | 0x65d480 | *((unique, 0x1000020b, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x80, 1) | exact |
| 68 | 0x65d480 | *((unique, 0x10000213, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x3f, 1) | exact |
| 69 | 0x65d484 | *((unique, 0x1000021b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | exact |
| 70 | 0x65d484 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x5a, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x5a, 4) | inferred |
| 71 | 0x65d484 | (unique, 0x100000f3, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 72 | 0x65d484 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 73 | 0x65d484 | (unique, 0xc000, 8) = ptradd((unique, 0x100000fb, 8), (unique, 0x100000f3, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (unique, 0x100000f3, 8), (const, 0x1, 8) | inferred |
| 74 | 0x65d484 | (unique, 0x1000021b, 8) = ptradd((unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000021b, 8) | (unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 75 | 0x65d484 | (unique, 0x10000223, 8) = ptradd((unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000223, 8) | (unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x65d484 | (unique, 0x1000022b, 8) = ptradd((unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000022b, 8) | (unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 77 | 0x65d484 | (unique, 0x10000233, 8) = ptradd((unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000233, 8) | (unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 78 | 0x65d484 | *((unique, 0x10000223, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | exact |
| 79 | 0x65d484 | *((unique, 0x1000022b, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x80, 1) | exact |
| 80 | 0x65d484 | *((unique, 0x10000233, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x3f, 1) | exact |
| 81 | 0x65d488 | *((unique, 0x1000023b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1) | exact |
| 82 | 0x65d488 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x5e, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x5e, 4) | inferred |
| 83 | 0x65d488 | (unique, 0x1000010b, 8) = (register, 0x4040, 8) + (const, 0x2c, 8) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 84 | 0x65d488 | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 85 | 0x65d488 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const, 0x1, 8) | inferred |
| 86 | 0x65d488 | (unique, 0x1000023b, 8) = ptradd((unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000023b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 87 | 0x65d488 | (unique, 0x10000243, 8) = ptradd((unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000243, 8) | (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 88 | 0x65d488 | *((unique, 0x10000243, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1) | exact |
| 89 | 0x65d48c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 90 | 0x65d48c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x62, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x62, 4) | inferred |
| 91 | 0x65d48c | (unique, 0x10000123, 8) = (register, 0x4040, 8) + (const, 0x2e, 8) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x2e, 8) | exact |
| 92 | 0x65d48c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 93 | 0x65d48c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const, 0x1, 8) | inferred |
| 94 | 0x65d490 | if ((register, 0x108, 1)) goto (ram, 0x65d454, 1) |  | (ram, 0x65d454, 1), (register, 0x108, 1) | inferred |
| 95 | 0x65d490 | (unique, 0x10000263, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000263, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x65d494 | (ram, 0x6605f8, 8)() |  | (ram, 0x6605f8, 8) | inferred |
| 97 | 0x65d494 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x66, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x66, 4) | inferred |
| 98 | 0x65d49c | (ram, 0x660780, 8)() |  | (ram, 0x660780, 8) | inferred |
| 99 | 0x65d49c | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x65d49c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x6e, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x6e, 4) | inferred |
| 101 | 0x65d49c | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65d410\n0x65d450"]
    BB1["Block 1\n0x65d454\n0x65d490"]
    BB2["Block 2\n0x65d494\n0x65d49c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d410 | 0x65d450 | 0 | 1 |
| 1 | 0x65d454 | 0x65d490 | 2 | 2 |
| 2 | 0x65d494 | 0x65d49c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65d410\n0x65d453"]
    BB1["Block 1\n0x65d454\n0x65d493"]
    BB2["Block 2\n0x65d494\n0x65d49f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65d410 | 0x65d453 | 17 |
| 1 | 0x65d454 | 0x65d493 | 16 |
| 2 | 0x65d494 | 0x65d49f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    LoadPedStats_callee["LoadPedStats"]
    Initialise -->|"call"| LoadPedStats_callee
    LoadDefaultDecisionMaker_callee["LoadDefaultDecisionMaker"]
    Initialise -->|"call"| LoadDefaultDecisionMaker_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x65d41c` | No | Yes | operator.new[] |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x65d460` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x65d460` | No | No |  |
| `LoadPedStats` | `CPedStats` | `0x6605f8` | `0x65d494` | No | No |  |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` | `0x65d49c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b688` | — | — | INDIRECTION | No | Yes |
| `0x8dc920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPedStats::Initialise | CPedStats | WRITE | Yes | Yes |

## Class Context: `CPedStats`

```mermaid
classDiagram
    class CPedStats {
        ePedStats m_ePedStatType
        char[24] m_sPedStatName
        float m_fFleeDistance
        float m_fMaxHeadingChange
        int8 m_nFear
        Shutdown()
        GetPedStatType()
        Initialise()
        LoadPedStats()
        Shutdown()
    }
    note "No inheritance relations found"
```

