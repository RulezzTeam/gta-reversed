# Function: `Update`

> **Qualified Name:** `CClock::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c20a4` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x5c20a4` .. `0x5c221b` |

## Function Metadata

**Comment:**

Clock.cpp:191
DWARF DIE: 989104
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c20a4
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Clock.cpp:191
   DWARF DIE: 989104
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClock::Update(void)

{
  uint8 uVar1;
  uint8 uVar2;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if ((CCheat::m_aCheatsActive[0x12] != '\0' ||
       (int)ms_nMillisecondsPerGameMinute <
       (int)(CTimer::m_snTimeInMilliseconds - ms_nLastClockTick)) &&
     (CCheat::m_aCheatsActive[0x40] == '\0' && CCheat::m_aCheatsActive[0x3f] == '\0')) {
    ms_nLastClockTick = ms_nLastClockTick + ms_nMillisecondsPerGameMinute;
    if (CCheat::m_aCheatsActive[0x12] != '\0') {
      ms_nLastClockTick = CTimer::m_snTimeInMilliseconds;
    }
    ms_nGameClockMinutes = ms_nGameClockMinutes + 1;
    if (0x3b < ms_nGameClockMinutes) {
      ms_nGameClockMinutes = '\0';
      ms_nGameClockHours = ms_nGameClockHours + 1;
      if (0x17 < ms_nGameClockHours) {
        ms_nGameClockHours = '\0';
        ms_nGameClockDays = ms_nGameClockDays + '\x01';
        uVar2 = '\x01';
        uVar1 = uVar2;
        if (CurrentDay != '\a') {
          uVar1 = CurrentDay + '\x01';
        }
        CurrentDay = uVar1;
        CStats::IncrementStat(0x86,1.0);
        if (*(byte *)((long)&CCam::Process_DW_PlaneCam3::fwd1 + (ulong)ms_nGameClockMonths + 3) <=
            ms_nGameClockDays) {
          if ((byte)(ms_nGameClockMonths + 1) < 0xd) {
            uVar2 = ms_nGameClockMonths + '\x01';
          }
          ms_nGameClockDays = '\x01';
          ms_nGameClockMonths = uVar2;
        }
      }
    }
  }
  ms_nGameClockSeconds = 0;
  if (ms_nMillisecondsPerGameMinute != 0) {
    ms_nGameClockSeconds =
         (uint16)(((CTimer::m_snTimeInMilliseconds - ms_nLastClockTick) * 0x3c) /
                 ms_nMillisecondsPerGameMinute);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c20e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcbbc14, 4)` | Integer subtraction |
| 1 | `0x5c20ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa768f2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x5c20f4` | **CBRANCH** | `` | `(ram, 0x5c21e0, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c20f4` | **INT_SLESS** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4)` | Signed integer less-than (<) |
| 4 | `0x5c20f4` | **BOOL_OR** | `(unique, 0x10000030, 1)` | `(register, 0x108, 1), (unique, 0x1000002a, 1)` | Boolean OR |
| 5 | `0x5c20f4` | **COPY** | `(unique, 0x1000005e, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 6 | `0x5c20f4` | **CAST** | `(unique, 0x10000065, 4)` | `(ram, 0xcbbc10, 4)` | Type cast without changing bit representation |
| 7 | `0x5c20f4` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 8 | `0x5c2108` | **CBRANCH** | `` | `(ram, 0x5c21e0, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5c2108` | **INT_EQUAL** | `(unique, 0x1000002b, 1)` | `(ram, 0xa76920, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5c2108` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(ram, 0xa7691f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5c2108` | **BOOL_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x1000002b, 1), (unique, 0x1000002c, 1)` | Boolean AND |
| 12 | `0x5c2108` | **COPY** | `(unique, 0x1000005f, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 13 | `0x5c2114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa768f2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x5c2118` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcbbc14, 4), (ram, 0xcbbc10, 4)` | Integer addition |
| 15 | `0x5c211c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5c211c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5c211c` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 18 | `0x5c211c` | **COPY** | `(unique, 0x10000059, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 19 | `0x5c2128` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1, 1)` | Integer addition |
| 20 | `0x5c2130` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 21 | `0x5c2138` | **CBRANCH** | `` | `(ram, 0x5c21e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5c2138` | **COPY** | `(unique, 0x10000060, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 23 | `0x5c2144` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5c214c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1, 1)` | Integer addition |
| 25 | `0x5c2154` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x17, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 26 | `0x5c215c` | **CBRANCH** | `` | `(ram, 0x5c21e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5c215c` | **COPY** | `(unique, 0x10000061, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 28 | `0x5c2170` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x5c2188` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1, 1)` | Integer addition |
| 30 | `0x5c218c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x7, 1)` | Integer inequality comparison (!=) |
| 31 | `0x5c2194` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5c2194` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1, 1)` | Integer addition |
| 33 | `0x5c2194` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x5c2194` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x1000005d, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5c2194` | **COPY** | `(unique, 0x1000005d, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 36 | `0x5c219c` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x86, 2), (const, 0x3f800000, 4)` | Direct function call |
| 37 | `0x5c219c` | **INDIRECT** | `(ram, 0xa768f2, 1)` | `(ram, 0xa768f2, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5c219c` | **INDIRECT** | `(ram, 0xa7691f, 1)` | `(ram, 0xa7691f, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5c219c` | **INDIRECT** | `(ram, 0xa76920, 1)` | `(ram, 0xa76920, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(unique, 0x3b200, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(unique, 0x22f00, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5c219c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(unique, 0x10000064, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5c219c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5c219c` | **COPY** | `(unique, 0x10000064, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 50 | `0x5c21b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcbbc18, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x5c21bc` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (unique, 0x1000004d, 8)` | Integer addition |
| 52 | `0x5c21bc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x5c21bc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x985cc4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c21bc` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 55 | `0x5c21bc` | **CAST** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 56 | `0x5c21bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 57 | `0x5c21c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4d400, 1), (ram, 0xcbbc19, 1)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x5c21c4` | **CBRANCH** | `` | `(ram, 0x5c21e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5c21c4` | **COPY** | `(unique, 0x10000062, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 60 | `0x5c21c8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer addition |
| 61 | `0x5c21d4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x1000007d, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| 62 | `0x5c21d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5c21d4` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x40b8, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5c21d4` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1, 1)` | Integer addition |
| 65 | `0x5c21d4` | **CAST** | `(unique, 0x1000007d, 1)` | `(unique, 0x22f00, 1)` | Type cast without changing bit representation |
| 66 | `0x5c21d8` | **COPY** | `(ram, 0xcbbc19, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x5c21dc` | **COPY** | `(unique, 0x10000063, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 68 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xa768f2, 1)` | `(ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xa7691f, 1)` | `(ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xa76920, 1)` | `(ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4), (unique, 0x3b200, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(unique, 0x1000005e, 1), (unique, 0x1000005f, 1), (unique, 0x10000060...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (unique, 0x22f00, 1), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5c21e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5c21f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcbbc14, 4)` | Integer subtraction |
| 80 | `0x5c2208` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x3c, 4)` | Integer multiplication |
| 81 | `0x5c220c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(ram, 0xcbbc10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x5c220c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5c220c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (ram, 0xcbbc10, 4)` | Unsigned integer division |
| 84 | `0x5c220c` | **COPY** | `(unique, 0x82b00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 85 | `0x5c220c` | **SUBPIECE** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5c220c` | **MULTIEQUAL** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 2), (unique, 0x82b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5c2210` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(unique, 0x82b00, 2)` | Direct copy/assignment of a value |
| 88 | `0x5c2218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x5c2218` | **COPY** | `(ram, 0xa768f2, 1)` | `(ram, 0xa768f2, 1)` | Direct copy/assignment of a value |
| 90 | `0x5c2218` | **COPY** | `(ram, 0xa7691f, 1)` | `(ram, 0xa7691f, 1)` | Direct copy/assignment of a value |
| 91 | `0x5c2218` | **COPY** | `(ram, 0xa76920, 1)` | `(ram, 0xa76920, 1)` | Direct copy/assignment of a value |
| 92 | `0x5c2218` | **COPY** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4)` | Direct copy/assignment of a value |
| 93 | `0x5c2218` | **COPY** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4)` | Direct copy/assignment of a value |
| 94 | `0x5c2218` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 95 | `0x5c2218` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 96 | `0x5c2218` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 97 | `0x5c2218` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 98 | `0x5c2218` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 99 | `0x5c2218` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 100 | `0x5c2218` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 1) | ? | — | 593 | 687 | 94 |
| uVar1 | (unique, 0x3c500, 1) | ? | — | 232 | 593 | 361 |
| uVar1 | (unique, 0x1000005d, 1) | ? | — | 593 | 680 | 87 |
| uVar2 | (unique, 0x3c500, 1) | ? | — | 595 | 686 | 91 |
| uVar2 | (unique, 0x3c500, 1) | ? | — | 595 | 605 | 10 |
| uVar2 | (register, 0x40b8, 1) | ? | — | 591 | 680 | 89 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3c500, 1) | 0x5c2194 | COPY@0x5c219c |
| uVar2 | (unique, 0x3c500, 1) | 0x5c21d4 | COPY@0x5c21dc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c20a4 | — |
| block_1 | BlockNode | B1 | 0x5c20f8 | — |
| block_2 | BlockNode | B2 | 0x5c210c | — |
| block_3 | BlockNode | B3 | 0x5c211c | — |
| block_4 | BlockNode | B4 | 0x5c211c | — |
| block_5 | BlockNode | B5 | 0x5c213c | — |
| block_6 | BlockNode | B6 | 0x5c2160 | — |
| block_7 | BlockNode | B7 | 0x5c2194 | — |
| block_8 | BlockNode | B8 | 0x5c2194 | — |
| block_9 | BlockNode | B9 | 0x5c21c8 | — |
| block_10 | BlockNode | B10 | 0x5c21d4 | — |
| block_11 | BlockNode | B11 | 0x5c21d4 | — |
| block_12 | BlockNode | B12 | 0x5c21e0 | — |
| block_13 | BlockNode | B13 | 0x5c220c | — |
| block_14 | BlockNode | B14 | 0x5c220c | — |
| stmt_0 | StmtNode | assignment | 0x5c20e8 | 0 |
| expr_1 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xcbbc14, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c20ec | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa768f2, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5c20f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x5c21e0, 1), (unique, 0x10000030, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c20f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000065, 4), (unique, 0x10000069, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c20f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 1) (register, 0x108, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c20f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c20f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 4) (ram, 0xcbbc10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c20f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 4) (unique, 0x79a00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5c2108 | 8 |
| expr_17 | ExprNode | None (ram, 0x5c21e0, 1), (unique, 0x10000033, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c2108 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 1) (ram, 0xa76920, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c2108 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 1) (ram, 0xa7691f, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2108 | 11 |
| expr_23 | ExprNode | (unique, 0x10000033, 1) (unique, 0x1000002b, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c2108 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c2114 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xa768f2, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c2118 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcbbc14, 4), (ram, 0xcbbc10, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5c211c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c211c | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000055, 4), (unique, 0x10000059, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c211c | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 4) (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c211c | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c2128 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc1b, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c2130 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (const, 0x3b, 1), (unique, 0x22f00, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5c2138 | 21 |
| expr_43 | ExprNode | None (ram, 0x5c21e0, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c2138 | 22 |
| expr_45 | ExprNode | (unique, 0x10000060, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c2144 | 23 |
| expr_47 | ExprNode | (ram, 0xcbbc1b, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c214c | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc1a, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c2154 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (const, 0x17, 1), (unique, 0x22f00, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5c215c | 26 |
| expr_53 | ExprNode | None (ram, 0x5c21e0, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c215c | 27 |
| expr_55 | ExprNode | (unique, 0x10000061, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c2170 | 28 |
| expr_57 | ExprNode | (ram, 0xcbbc1a, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c2188 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc19, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c218c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xcbbc1e, 1), (const, 0x7, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5c2194 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c2194 | 32 |
| expr_65 | ExprNode | (unique, 0x3c500, 1) (ram, 0xcbbc1e, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c2194 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c2194 | 34 |
| expr_69 | ExprNode | (unique, 0x3c500, 1) (unique, 0x1000005d, 1), (unique, 0x3c500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c2194 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005d, 1) (register, 0x40b8, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5c219c | 36 |
| expr_73 | ExprNode | None (ram, 0x324570, 8), (const, 0x86, 2), (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c219c | 37 |
| expr_75 | ExprNode | (ram, 0xa768f2, 1) (ram, 0xa768f2, 1), (const, 0xee, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c219c | 38 |
| expr_77 | ExprNode | (ram, 0xa7691f, 1) (ram, 0xa7691f, 1), (const, 0xee, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c219c | 39 |
| expr_79 | ExprNode | (ram, 0xa76920, 1) (ram, 0xa76920, 1), (const, 0xee, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c219c | 40 |
| expr_81 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0xee, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c219c | 41 |
| expr_83 | ExprNode | (ram, 0xcbbc14, 4) (unique, 0x3b200, 4), (const, 0xee, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c219c | 42 |
| expr_85 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0xee, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c219c | 43 |
| expr_87 | ExprNode | (ram, 0xcbbc19, 1) (unique, 0x22f00, 1), (const, 0xee, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c219c | 44 |
| expr_89 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xee, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c219c | 45 |
| expr_91 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0xee, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c219c | 46 |
| expr_93 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0xee, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c219c | 47 |
| expr_95 | ExprNode | (ram, 0xcbbc1e, 1) (unique, 0x10000064, 1), (const, 0xee, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c219c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c219c | 49 |
| expr_99 | ExprNode | (unique, 0x10000064, 1) (unique, 0x3c500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c21b0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (ram, 0xcbbc18, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c21bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5c21bc | 52 |
| expr_105 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c21bc | 53 |
| expr_107 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x985cc4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c21bc | 54 |
| expr_109 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c21bc | 55 |
| expr_111 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c21bc | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000075, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c21c0 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (unique, 0x4d400, 1), (ram, 0xcbbc19, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x5c21c4 | 58 |
| expr_117 | ExprNode | None (ram, 0x5c21e0, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c21c4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000062, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c21c8 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c21d4 | 61 |
| expr_123 | ExprNode | (unique, 0x3600, 1) (unique, 0x1000007d, 1), (const, 0xd, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x5c21d4 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c21d4 | 63 |
| expr_127 | ExprNode | (unique, 0x3c500, 1) (register, 0x40b8, 1), (unique, 0x3c500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c21d4 | 64 |
| expr_129 | ExprNode | (unique, 0x3c500, 1) (ram, 0xcbbc18, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c21d4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x22f00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c21d8 | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc19, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c21dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000063, 1) (unique, 0x3c500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c21e0 | 68 |
| expr_137 | ExprNode | (ram, 0xa768f2, 1) (ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa768f2, 1)... | — | — |
| stmt_138 | StmtNode | assignment | 0x5c21e0 | 69 |
| expr_139 | ExprNode | (ram, 0xa7691f, 1) (ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa7691f, 1)... | — | — |
| stmt_140 | StmtNode | assignment | 0x5c21e0 | 70 |
| expr_141 | ExprNode | (ram, 0xa76920, 1) (ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa76920, 1)... | — | — |
| stmt_142 | StmtNode | assignment | 0x5c21e0 | 71 |
| expr_143 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4)... | — | — |
| stmt_144 | StmtNode | assignment | 0x5c21e0 | 72 |
| expr_145 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4), (unique, 0x3b200, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x5c21e0 | 73 |
| expr_147 | ExprNode | (ram, 0xcbbc18, 1) (unique, 0x1000005e, 1), (unique, 0x1000005f, 1), (unique,... | — | — |
| stmt_148 | StmtNode | assignment | 0x5c21e0 | 74 |
| expr_149 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)... | — | — |
| stmt_150 | StmtNode | assignment | 0x5c21e0 | 75 |
| expr_151 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)... | — | — |
| stmt_152 | StmtNode | assignment | 0x5c21e0 | 76 |
| expr_153 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (unique, 0x22f00, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x5c21e0 | 77 |
| expr_155 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)... | — | — |
| stmt_156 | StmtNode | assignment | 0x5c21e0 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x5c21f0 | 79 |
| expr_159 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xcbbc14, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c2208 | 80 |
| expr_161 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x3c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c220c | 81 |
| expr_163 | ExprNode | (unique, 0x82c00, 1) (ram, 0xcbbc10, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5c220c | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c220c | 83 |
| expr_167 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (ram, 0xcbbc10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c220c | 84 |
| expr_169 | ExprNode | (unique, 0x82b00, 2) (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c220c | 85 |
| expr_171 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c220c | 86 |
| expr_173 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 2), (unique, 0x82b00, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c2210 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbc1c, 2) (unique, 0x82b00, 2) | — | — |
| stmt_176 | StmtNode | return | 0x5c2218 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c2218 | 89 |
| expr_179 | ExprNode | (ram, 0xa768f2, 1) (ram, 0xa768f2, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c2218 | 90 |
| expr_181 | ExprNode | (ram, 0xa7691f, 1) (ram, 0xa7691f, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c2218 | 91 |
| expr_183 | ExprNode | (ram, 0xa76920, 1) (ram, 0xa76920, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c2218 | 92 |
| expr_185 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c2218 | 93 |
| expr_187 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c2218 | 94 |
| expr_189 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c2218 | 95 |
| expr_191 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c2218 | 96 |
| expr_193 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c2218 | 97 |
| expr_195 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c2218 | 98 |
| expr_197 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c2218 | 99 |
| expr_199 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c2218 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c20e8 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xcbbc14, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xcbbc14, 4) | exact |
| 1 | 0x5c20ec | (register, 0x108, 1) = int_notequal((ram, 0xa768f2, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa768f2, 1), (const, 0x0, 1) | inferred |
| 2 | 0x5c20f4 | if ((unique, 0x10000030, 1)) goto (ram, 0x5c21e0, 1) |  | (ram, 0x5c21e0, 1), (unique, 0x10000030, 1) | inferred |
| 3 | 0x5c20f4 | (unique, 0x1000002a, 1) = int_sless((unique, 0x10000065, 4), (unique, 0x10000069, 4)) | (unique, 0x1000002a, 1) | (unique, 0x10000065, 4), (unique, 0x10000069, 4) | inferred |
| 4 | 0x5c20f4 | (unique, 0x10000030, 1) = bool_or((register, 0x108, 1), (unique, 0x1000002a, 1)) | (unique, 0x10000030, 1) | (register, 0x108, 1), (unique, 0x1000002a, 1) | inferred |
| 5 | 0x5c20f4 | (unique, 0x1000005e, 1) = copy((ram, 0xcbbc18, 1)) | (unique, 0x1000005e, 1) | (ram, 0xcbbc18, 1) | inferred |
| 6 | 0x5c20f4 | (unique, 0x10000065, 4) = cast((ram, 0xcbbc10, 4)) | (unique, 0x10000065, 4) | (ram, 0xcbbc10, 4) | inferred |
| 7 | 0x5c20f4 | (unique, 0x10000069, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000069, 4) | (unique, 0x79a00, 4) | inferred |
| 8 | 0x5c2108 | if ((unique, 0x10000033, 1)) goto (ram, 0x5c21e0, 1) |  | (ram, 0x5c21e0, 1), (unique, 0x10000033, 1) | inferred |
| 9 | 0x5c2108 | (unique, 0x1000002b, 1) = int_equal((ram, 0xa76920, 1), (const, 0x0, 1)) | (unique, 0x1000002b, 1) | (ram, 0xa76920, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5c2108 | (unique, 0x1000002c, 1) = int_equal((ram, 0xa7691f, 1), (const, 0x0, 1)) | (unique, 0x1000002c, 1) | (ram, 0xa7691f, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5c2108 | (unique, 0x10000033, 1) = bool_and((unique, 0x1000002b, 1), (unique, 0x1000002c, 1)) | (unique, 0x10000033, 1) | (unique, 0x1000002b, 1), (unique, 0x1000002c, 1) | inferred |
| 12 | 0x5c2108 | (unique, 0x1000005f, 1) = copy((ram, 0xcbbc18, 1)) | (unique, 0x1000005f, 1) | (ram, 0xcbbc18, 1) | inferred |
| 13 | 0x5c2114 | (register, 0x108, 1) = int_notequal((ram, 0xa768f2, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa768f2, 1), (const, 0x0, 1) | inferred |
| 14 | 0x5c2118 | (unique, 0x23d00, 4) = (ram, 0xcbbc14, 4) + (ram, 0xcbbc10, 4) | (unique, 0x23d00, 4) | (ram, 0xcbbc14, 4), (ram, 0xcbbc10, 4) | exact |
| 15 | 0x5c211c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5c211c | (unique, 0x3b200, 4) = phi((unique, 0x10000055, 4), (unique, 0x10000059, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000055, 4), (unique, 0x10000059, 4) | inferred |
| 17 | 0x5c211c | (unique, 0x10000055, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000055, 4) | (unique, 0x23d00, 4) | inferred |
| 18 | 0x5c211c | (unique, 0x10000059, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000059, 4) | (ram, 0xcdc558, 4) | inferred |
| 19 | 0x5c2128 | (unique, 0x22f00, 1) = (ram, 0xcbbc1b, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc1b, 1), (const, 0x1, 1) | exact |
| 20 | 0x5c2130 | (register, 0x105, 1) = int_less((const, 0x3b, 1), (unique, 0x22f00, 1)) | (register, 0x105, 1) | (const, 0x3b, 1), (unique, 0x22f00, 1) | inferred |
| 21 | 0x5c2138 | if ((register, 0x105, 1)) goto (ram, 0x5c21e0, 1) |  | (ram, 0x5c21e0, 1), (register, 0x105, 1) | inferred |
| 22 | 0x5c2138 | (unique, 0x10000060, 1) = copy((ram, 0xcbbc18, 1)) | (unique, 0x10000060, 1) | (ram, 0xcbbc18, 1) | inferred |
| 23 | 0x5c2144 | (ram, 0xcbbc1b, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc1b, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5c214c | (unique, 0x22f00, 1) = (ram, 0xcbbc1a, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc1a, 1), (const, 0x1, 1) | exact |
| 25 | 0x5c2154 | (register, 0x105, 1) = int_less((const, 0x17, 1), (unique, 0x22f00, 1)) | (register, 0x105, 1) | (const, 0x17, 1), (unique, 0x22f00, 1) | inferred |
| 26 | 0x5c215c | if ((register, 0x105, 1)) goto (ram, 0x5c21e0, 1) |  | (ram, 0x5c21e0, 1), (register, 0x105, 1) | inferred |
| 27 | 0x5c215c | (unique, 0x10000061, 1) = copy((ram, 0xcbbc18, 1)) | (unique, 0x10000061, 1) | (ram, 0xcbbc18, 1) | inferred |
| 28 | 0x5c2170 | (ram, 0xcbbc1a, 1) = copy((const, 0x0, 1)) | (ram, 0xcbbc1a, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x5c2188 | (unique, 0x22f00, 1) = (ram, 0xcbbc19, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc19, 1), (const, 0x1, 1) | exact |
| 30 | 0x5c218c | (register, 0x108, 1) = int_notequal((ram, 0xcbbc1e, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (ram, 0xcbbc1e, 1), (const, 0x7, 1) | inferred |
| 31 | 0x5c2194 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5c2194 | (unique, 0x3c500, 1) = (ram, 0xcbbc1e, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (ram, 0xcbbc1e, 1), (const, 0x1, 1) | exact |
| 33 | 0x5c2194 | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x5c2194 | (unique, 0x3c500, 1) = phi((unique, 0x1000005d, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x1000005d, 1), (unique, 0x3c500, 1) | inferred |
| 35 | 0x5c2194 | (unique, 0x1000005d, 1) = copy((register, 0x40b8, 1)) | (unique, 0x1000005d, 1) | (register, 0x40b8, 1) | inferred |
| 36 | 0x5c219c | (ram, 0x324570, 8)((const, 0x86, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x86, 2), (const, 0x3f800000, 4) | inferred |
| 37 | 0x5c219c | (ram, 0xa768f2, 1) = indirect((ram, 0xa768f2, 1), (const, 0xee, 4)) | (ram, 0xa768f2, 1) | (ram, 0xa768f2, 1), (const, 0xee, 4) | inferred |
| 38 | 0x5c219c | (ram, 0xa7691f, 1) = indirect((ram, 0xa7691f, 1), (const, 0xee, 4)) | (ram, 0xa7691f, 1) | (ram, 0xa7691f, 1), (const, 0xee, 4) | inferred |
| 39 | 0x5c219c | (ram, 0xa76920, 1) = indirect((ram, 0xa76920, 1), (const, 0xee, 4)) | (ram, 0xa76920, 1) | (ram, 0xa76920, 1), (const, 0xee, 4) | inferred |
| 40 | 0x5c219c | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0xee, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0xee, 4) | inferred |
| 41 | 0x5c219c | (ram, 0xcbbc14, 4) = indirect((unique, 0x3b200, 4), (const, 0xee, 4)) | (ram, 0xcbbc14, 4) | (unique, 0x3b200, 4), (const, 0xee, 4) | inferred |
| 42 | 0x5c219c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0xee, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0xee, 4) | inferred |
| 43 | 0x5c219c | (ram, 0xcbbc19, 1) = indirect((unique, 0x22f00, 1), (const, 0xee, 4)) | (ram, 0xcbbc19, 1) | (unique, 0x22f00, 1), (const, 0xee, 4) | inferred |
| 44 | 0x5c219c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xee, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xee, 4) | inferred |
| 45 | 0x5c219c | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0xee, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0xee, 4) | inferred |
| 46 | 0x5c219c | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0xee, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0xee, 4) | inferred |
| 47 | 0x5c219c | (ram, 0xcbbc1e, 1) = indirect((unique, 0x10000064, 1), (const, 0xee, 4)) | (ram, 0xcbbc1e, 1) | (unique, 0x10000064, 1), (const, 0xee, 4) | inferred |
| 48 | 0x5c219c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 49 | 0x5c219c | (unique, 0x10000064, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x10000064, 1) | (unique, 0x3c500, 1) | inferred |
| 50 | 0x5c21b0 | (register, 0x4048, 8) = int_zext((ram, 0xcbbc18, 1)) | (register, 0x4048, 8) | (ram, 0xcbbc18, 1) | inferred |
| 51 | 0x5c21bc | (unique, 0x10000075, 8) = (unique, 0x1000006d, 8) + (unique, 0x1000004d, 8) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (unique, 0x1000004d, 8) | exact |
| 52 | 0x5c21bc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x5c21bc | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x985cc4, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x985cc4, 8) | inferred |
| 54 | 0x5c21bc | (unique, 0x1000004d, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x1000004d, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 55 | 0x5c21bc | (unique, 0x1000006d, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000003d, 8) | inferred |
| 56 | 0x5c21bc | (unique, 0xcb00, 8) = cast((unique, 0x10000075, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000075, 8) | inferred |
| 57 | 0x5c21c0 | (register, 0x105, 1) = int_lessequal((unique, 0x4d400, 1), (ram, 0xcbbc19, 1)) | (register, 0x105, 1) | (unique, 0x4d400, 1), (ram, 0xcbbc19, 1) | inferred |
| 58 | 0x5c21c4 | if ((register, 0x105, 1)) goto (ram, 0x5c21e0, 1) |  | (ram, 0x5c21e0, 1), (register, 0x105, 1) | inferred |
| 59 | 0x5c21c4 | (unique, 0x10000062, 1) = copy((ram, 0xcbbc18, 1)) | (unique, 0x10000062, 1) | (ram, 0xcbbc18, 1) | inferred |
| 60 | 0x5c21c8 | (unique, 0x22f00, 1) = (ram, 0xcbbc18, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | exact |
| 61 | 0x5c21d4 | (unique, 0x3600, 1) = int_less((unique, 0x1000007d, 1), (const, 0xd, 1)) | (unique, 0x3600, 1) | (unique, 0x1000007d, 1), (const, 0xd, 1) | inferred |
| 62 | 0x5c21d4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 63 | 0x5c21d4 | (unique, 0x3c500, 1) = phi((register, 0x40b8, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x40b8, 1), (unique, 0x3c500, 1) | inferred |
| 64 | 0x5c21d4 | (unique, 0x3c500, 1) = (ram, 0xcbbc18, 1) + (const, 0x1, 1) | (unique, 0x3c500, 1) | (ram, 0xcbbc18, 1), (const, 0x1, 1) | exact |
| 65 | 0x5c21d4 | (unique, 0x1000007d, 1) = cast((unique, 0x22f00, 1)) | (unique, 0x1000007d, 1) | (unique, 0x22f00, 1) | inferred |
| 66 | 0x5c21d8 | (ram, 0xcbbc19, 1) = copy((const, 0x1, 1)) | (ram, 0xcbbc19, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x5c21dc | (unique, 0x10000063, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x10000063, 1) | (unique, 0x3c500, 1) | inferred |
| 68 | 0x5c21e0 | (ram, 0xa768f2, 1) = phi((ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa768f2, 1)) | (ram, 0xa768f2, 1) | (ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0xa768f2, 1), (ram, 0... | inferred |
| 69 | 0x5c21e0 | (ram, 0xa7691f, 1) = phi((ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa7691f, 1)) | (ram, 0xa7691f, 1) | (ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0xa7691f, 1), (ram, 0... | inferred |
| 70 | 0x5c21e0 | (ram, 0xa76920, 1) = phi((ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa76920, 1)) | (ram, 0xa76920, 1) | (ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0xa76920, 1), (ram, 0... | inferred |
| 71 | 0x5c21e0 | (ram, 0xcbbc10, 4) = phi((ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4), (ram, 0... | inferred |
| 72 | 0x5c21e0 | (ram, 0xcbbc14, 4) = phi((ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4), (unique, 0x3b200, 4), (uniq... | inferred |
| 73 | 0x5c21e0 | (ram, 0xcbbc18, 1) = phi((unique, 0x1000005e, 1), (unique, 0x1000005f, 1), (unique, 0x10000060, 1), (unique, 0x10000061, 1), (unique, 0x10000062, 1), (unique, 0x10000063, 1)) | (ram, 0xcbbc18, 1) | (unique, 0x1000005e, 1), (unique, 0x1000005f, 1), (unique, 0x100000... | inferred |
| 74 | 0x5c21e0 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0... | inferred |
| 75 | 0x5c21e0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (unique, 0x22f00, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (unique... | inferred |
| 76 | 0x5c21e0 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (unique, 0x22f00, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (unique, 0x22f00, 1), (ram,... | inferred |
| 77 | 0x5c21e0 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1), (ram, 0... | inferred |
| 78 | 0x5c21e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 79 | 0x5c21f0 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xcbbc14, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xcbbc14, 4) | exact |
| 80 | 0x5c2208 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x3c, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x3c, 4) | inferred |
| 81 | 0x5c220c | (unique, 0x82c00, 1) = int_notequal((ram, 0xcbbc10, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (ram, 0xcbbc10, 4), (const, 0x0, 4) | inferred |
| 82 | 0x5c220c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 83 | 0x5c220c | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (ram, 0xcbbc10, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (ram, 0xcbbc10, 4) | inferred |
| 84 | 0x5c220c | (unique, 0x82b00, 2) = copy((const, 0x0, 2)) | (unique, 0x82b00, 2) | (const, 0x0, 2) | inferred |
| 85 | 0x5c220c | (unique, 0x82b00, 2) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x5c220c | (unique, 0x82b00, 2) = phi((unique, 0x82b00, 2), (unique, 0x82b00, 2)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 2), (unique, 0x82b00, 2) | inferred |
| 87 | 0x5c2210 | (ram, 0xcbbc1c, 2) = copy((unique, 0x82b00, 2)) | (ram, 0xcbbc1c, 2) | (unique, 0x82b00, 2) | inferred |
| 88 | 0x5c2218 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x5c2218 | (ram, 0xa768f2, 1) = copy((ram, 0xa768f2, 1)) | (ram, 0xa768f2, 1) | (ram, 0xa768f2, 1) | inferred |
| 90 | 0x5c2218 | (ram, 0xa7691f, 1) = copy((ram, 0xa7691f, 1)) | (ram, 0xa7691f, 1) | (ram, 0xa7691f, 1) | inferred |
| 91 | 0x5c2218 | (ram, 0xa76920, 1) = copy((ram, 0xa76920, 1)) | (ram, 0xa76920, 1) | (ram, 0xa76920, 1) | inferred |
| 92 | 0x5c2218 | (ram, 0xcbbc10, 4) = copy((ram, 0xcbbc10, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4) | inferred |
| 93 | 0x5c2218 | (ram, 0xcbbc14, 4) = copy((ram, 0xcbbc14, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4) | inferred |
| 94 | 0x5c2218 | (ram, 0xcbbc18, 1) = copy((ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1) | inferred |
| 95 | 0x5c2218 | (ram, 0xcbbc19, 1) = copy((ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1) | inferred |
| 96 | 0x5c2218 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 97 | 0x5c2218 | (ram, 0xcbbc1b, 1) = copy((ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1) | inferred |
| 98 | 0x5c2218 | (ram, 0xcbbc1c, 2) = copy((ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2) | inferred |
| 99 | 0x5c2218 | (ram, 0xcbbc1e, 1) = copy((ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1) | inferred |
| 100 | 0x5c2218 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5c20a4\n0x5c20f4"]
    BB1["Block 1\n0x5c20f8\n0x5c2108"]
    BB2["Block 2\n0x5c210c\n0x5c211c"]
    BB3["Block 3\n0x5c211c\n0x5c211c"]
    BB4["Block 4\n0x5c211c\n0x5c2138"]
    BB5["Block 5\n0x5c213c\n0x5c215c"]
    BB6["Block 6\n0x5c2160\n0x5c2194"]
    BB7["Block 7\n0x5c2194\n0x5c2194"]
    BB8["Block 8\n0x5c2194\n0x5c21c4"]
    BB9["Block 9\n0x5c21c8\n0x5c21d4"]
    BB10["Block 10\n0x5c21d4\n0x5c21d4"]
    BB11["Block 11\n0x5c21d4\n0x5c21dc"]
    BB12["Block 12\n0x5c21e0\n0x5c220c"]
    BB13["Block 13\n0x5c220c\n0x5c220c"]
    BB14["Block 14\n0x5c220c\n0x5c2218"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c20a4 | 0x5c20f4 | 0 | 2 |
| 1 | 0x5c20f8 | 0x5c2108 | 1 | 2 |
| 2 | 0x5c210c | 0x5c211c | 1 | 2 |
| 3 | 0x5c211c | 0x5c211c | 1 | 1 |
| 4 | 0x5c211c | 0x5c2138 | 2 | 2 |
| 5 | 0x5c213c | 0x5c215c | 1 | 2 |
| 6 | 0x5c2160 | 0x5c2194 | 1 | 2 |
| 7 | 0x5c2194 | 0x5c2194 | 1 | 1 |
| 8 | 0x5c2194 | 0x5c21c4 | 2 | 2 |
| 9 | 0x5c21c8 | 0x5c21d4 | 1 | 2 |
| 10 | 0x5c21d4 | 0x5c21d4 | 1 | 1 |
| 11 | 0x5c21d4 | 0x5c21dc | 2 | 1 |
| 12 | 0x5c21e0 | 0x5c220c | 6 | 2 |
| 13 | 0x5c220c | 0x5c220c | 1 | 1 |
| 14 | 0x5c220c | 0x5c2218 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5c20a4\n0x5c20f7"]
    BB1["Block 1\n0x5c20f8\n0x5c210b"]
    BB2["Block 2\n0x5c210c\n0x5c213b"]
    BB3["Block 3\n0x5c213c\n0x5c215f"]
    BB4["Block 4\n0x5c2160\n0x5c21c7"]
    BB5["Block 5\n0x5c21c8\n0x5c21df"]
    BB6["Block 6\n0x5c21e0\n0x5c221b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c20a4 | 0x5c20f7 | 21 |
| 1 | 0x5c20f8 | 0x5c210b | 5 |
| 2 | 0x5c210c | 0x5c213b | 12 |
| 3 | 0x5c213c | 0x5c215f | 9 |
| 4 | 0x5c2160 | 0x5c21c7 | 26 |
| 5 | 0x5c21c8 | 0x5c21df | 6 |
| 6 | 0x5c21e0 | 0x5c221b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    IncrementStat_callee["IncrementStat"]
    Update -->|"call"| IncrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CClock` | `0x31be90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x324570` | `0x5c219c` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eff8` | — | — | DATA | No | Yes |
| `0x31be9c` | CClock::Update | CClock | COMPUTED_CALL | Yes | Yes |
| `0x877fb0` | — | — | INDIRECTION | No | Yes |
| `0x8cdfb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CClock::Update | CClock | WRITE | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

