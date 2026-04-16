# Function: `_GLOBAL__sub_I_pathfind.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33349c` |
| **Signature** | `void _GLOBAL__sub_I_pathfind.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x33349c` .. `0x333583` |

## Function Metadata

**Comment:**

DWARF DIE: 59ceeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33349c
 * Signature: void _GLOBAL__sub_I_pathfind.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 59ceeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_pathfind_cpp(void)

{
  CNodeAddress *pCVar1;
  long lVar2;
  
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  EmptyNodeAddress.Region = 0xffff;
  lVar2 = 5000;
  pCVar1 = aNodesToBeCleared + 1;
  do {
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    pCVar1[-1].Region = 0xffff;
    pCVar1->Region = 0xffff;
    lVar2 = lVar2 + -2;
    pCVar1 = pCVar1 + 2;
  } while (lVar2 != 0);
                    /* Begin: inline void __cxx_global_var_init.3(void)
                       Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  NodeList[0].Region = 0xffff;
  NodeList[1].Region = 0xffff;
  NodeList[2].Region = 0xffff;
  NodeList[3].Region = 0xffff;
  NodeList[4].Region = 0xffff;
  NodeList[5].Region = 0xffff;
  NodeList[6].Region = 0xffff;
  NodeList[7].Region = 0xffff;
  NodeList[8].Region = 0xffff;
  NodeList[9].Region = 0xffff;
  NodeList[10].Region = 0xffff;
  NodeList[0xb].Region = 0xffff;
  NodeList[0xc].Region = 0xffff;
  NodeList[0xd].Region = 0xffff;
  NodeList[0xe].Region = 0xffff;
  NodeList[0xf].Region = 0xffff;
  NodeList[0x10].Region = 0xffff;
  NodeList[0x11].Region = 0xffff;
  NodeList[0x12].Region = 0xffff;
  NodeList[0x13].Region = 0xffff;
  NodeList[0x14].Region = 0xffff;
  NodeList[0x15].Region = 0xffff;
  NodeList[0x16].Region = 0xffff;
  NodeList[0x17].Region = 0xffff;
  NodeList[0x18].Region = 0xffff;
  NodeList[0x19].Region = 0xffff;
  NodeList[0x1a].Region = 0xffff;
  NodeList[0x1b].Region = 0xffff;
  NodeList[0x1c].Region = 0xffff;
  NodeList[0x1d].Region = 0xffff;
  NodeList[0x1e].Region = 0xffff;
  NodeList[0x1f].Region = 0xffff;
                    /* Begin: inline void __cxx_global_var_init.5(void)
                       Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  aExteriorNodeLinkedTo[0].Region = 0xffff;
  aExteriorNodeLinkedTo[1].Region = 0xffff;
  aExteriorNodeLinkedTo[2].Region = 0xffff;
  aExteriorNodeLinkedTo[3].Region = 0xffff;
  aExteriorNodeLinkedTo[4].Region = 0xffff;
  aExteriorNodeLinkedTo[5].Region = 0xffff;
  aExteriorNodeLinkedTo[6].Region = 0xffff;
  aExteriorNodeLinkedTo[7].Region = 0xffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3334b0` | **COPY** | `(ram, 0xa8b688, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1 | `0x3334b4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xa8b698, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3334b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3334b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1388, 8)` | Direct copy/assignment of a value |
| 4 | `0x3334b8` | **COPY** | `(unique, 0x10000048, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5 | `0x3334bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2)` | Store value to memory address |
| 6 | `0x3334bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000048, 8), (unique, 0x10000050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3334bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3334bc` | **INDIRECT** | `(ram, 0xa8b688, 2)` | `(ram, 0xa8b688, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3334bc` | **MULTIEQUAL** | `(ram, 0xa8b688, 2)` | `(ram, 0xa8b688, 2), (ram, 0xa8b688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3334bc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3334bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3334c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffff, 2)` | Store value to memory address |
| 13 | `0x3334c0` | **INDIRECT** | `(ram, 0xa8b688, 2)` | `(ram, 0xa8b688, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3334c0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3334c0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3334c4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 17 | `0x3334c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3334c8` | **CBRANCH** | `` | `(ram, 0x3334bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3334c8` | **COPY** | `(unique, 0x10000050, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 20 | `0x3334d8` | **COPY** | `(ram, 0xa904bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 21 | `0x3334dc` | **COPY** | `(ram, 0xa904c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 22 | `0x3334e0` | **COPY** | `(ram, 0xa904c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 23 | `0x3334e4` | **COPY** | `(ram, 0xa904c8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 24 | `0x3334e8` | **COPY** | `(ram, 0xa904cc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 25 | `0x3334ec` | **COPY** | `(ram, 0xa904d0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 26 | `0x3334f0` | **COPY** | `(ram, 0xa904d4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 27 | `0x3334f4` | **COPY** | `(ram, 0xa904d8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 28 | `0x3334f8` | **COPY** | `(ram, 0xa904dc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 29 | `0x3334fc` | **COPY** | `(ram, 0xa904e0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 30 | `0x333500` | **COPY** | `(ram, 0xa904e4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 31 | `0x333504` | **COPY** | `(ram, 0xa904e8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 32 | `0x333508` | **COPY** | `(ram, 0xa904ec, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 33 | `0x33350c` | **COPY** | `(ram, 0xa904f0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 34 | `0x333510` | **COPY** | `(ram, 0xa904f4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 35 | `0x333514` | **COPY** | `(ram, 0xa904f8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 36 | `0x333518` | **COPY** | `(ram, 0xa904fc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 37 | `0x33351c` | **COPY** | `(ram, 0xa90500, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 38 | `0x333520` | **COPY** | `(ram, 0xa90504, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 39 | `0x333524` | **COPY** | `(ram, 0xa90508, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 40 | `0x333528` | **COPY** | `(ram, 0xa9050c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 41 | `0x33352c` | **COPY** | `(ram, 0xa90510, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 42 | `0x333530` | **COPY** | `(ram, 0xa90514, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 43 | `0x333534` | **COPY** | `(ram, 0xa90518, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 44 | `0x333538` | **COPY** | `(ram, 0xa9051c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 45 | `0x33353c` | **COPY** | `(ram, 0xa90520, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 46 | `0x333540` | **COPY** | `(ram, 0xa90524, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 47 | `0x333544` | **COPY** | `(ram, 0xa90528, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 48 | `0x333548` | **COPY** | `(ram, 0xa9052c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 49 | `0x33354c` | **COPY** | `(ram, 0xa90530, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 50 | `0x333550` | **COPY** | `(ram, 0xa90534, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 51 | `0x333554` | **COPY** | `(ram, 0xa90538, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 52 | `0x333560` | **COPY** | `(ram, 0xa90abc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 53 | `0x333564` | **COPY** | `(ram, 0xa90ac0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 54 | `0x333568` | **COPY** | `(ram, 0xa90ac4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 55 | `0x33356c` | **COPY** | `(ram, 0xa90ac8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 56 | `0x333570` | **COPY** | `(ram, 0xa90acc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 57 | `0x333574` | **COPY** | `(ram, 0xa90ad0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 58 | `0x333578` | **COPY** | `(ram, 0xa90ad4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 59 | `0x33357c` | **COPY** | `(ram, 0xa90ad8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 60 | `0x333580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x333580` | **COPY** | `(ram, 0xa8b688, 2)` | `(ram, 0xa8b688, 2)` | Direct copy/assignment of a value |
| 62 | `0x333580` | **COPY** | `(ram, 0xa904bc, 2)` | `(ram, 0xa904bc, 2)` | Direct copy/assignment of a value |
| 63 | `0x333580` | **COPY** | `(ram, 0xa904c0, 2)` | `(ram, 0xa904c0, 2)` | Direct copy/assignment of a value |
| 64 | `0x333580` | **COPY** | `(ram, 0xa904c4, 2)` | `(ram, 0xa904c4, 2)` | Direct copy/assignment of a value |
| 65 | `0x333580` | **COPY** | `(ram, 0xa904c8, 2)` | `(ram, 0xa904c8, 2)` | Direct copy/assignment of a value |
| 66 | `0x333580` | **COPY** | `(ram, 0xa904cc, 2)` | `(ram, 0xa904cc, 2)` | Direct copy/assignment of a value |
| 67 | `0x333580` | **COPY** | `(ram, 0xa904d0, 2)` | `(ram, 0xa904d0, 2)` | Direct copy/assignment of a value |
| 68 | `0x333580` | **COPY** | `(ram, 0xa904d4, 2)` | `(ram, 0xa904d4, 2)` | Direct copy/assignment of a value |
| 69 | `0x333580` | **COPY** | `(ram, 0xa904d8, 2)` | `(ram, 0xa904d8, 2)` | Direct copy/assignment of a value |
| 70 | `0x333580` | **COPY** | `(ram, 0xa904dc, 2)` | `(ram, 0xa904dc, 2)` | Direct copy/assignment of a value |
| 71 | `0x333580` | **COPY** | `(ram, 0xa904e0, 2)` | `(ram, 0xa904e0, 2)` | Direct copy/assignment of a value |
| 72 | `0x333580` | **COPY** | `(ram, 0xa904e4, 2)` | `(ram, 0xa904e4, 2)` | Direct copy/assignment of a value |
| 73 | `0x333580` | **COPY** | `(ram, 0xa904e8, 2)` | `(ram, 0xa904e8, 2)` | Direct copy/assignment of a value |
| 74 | `0x333580` | **COPY** | `(ram, 0xa904ec, 2)` | `(ram, 0xa904ec, 2)` | Direct copy/assignment of a value |
| 75 | `0x333580` | **COPY** | `(ram, 0xa904f0, 2)` | `(ram, 0xa904f0, 2)` | Direct copy/assignment of a value |
| 76 | `0x333580` | **COPY** | `(ram, 0xa904f4, 2)` | `(ram, 0xa904f4, 2)` | Direct copy/assignment of a value |
| 77 | `0x333580` | **COPY** | `(ram, 0xa904f8, 2)` | `(ram, 0xa904f8, 2)` | Direct copy/assignment of a value |
| 78 | `0x333580` | **COPY** | `(ram, 0xa904fc, 2)` | `(ram, 0xa904fc, 2)` | Direct copy/assignment of a value |
| 79 | `0x333580` | **COPY** | `(ram, 0xa90500, 2)` | `(ram, 0xa90500, 2)` | Direct copy/assignment of a value |
| 80 | `0x333580` | **COPY** | `(ram, 0xa90504, 2)` | `(ram, 0xa90504, 2)` | Direct copy/assignment of a value |
| 81 | `0x333580` | **COPY** | `(ram, 0xa90508, 2)` | `(ram, 0xa90508, 2)` | Direct copy/assignment of a value |
| 82 | `0x333580` | **COPY** | `(ram, 0xa9050c, 2)` | `(ram, 0xa9050c, 2)` | Direct copy/assignment of a value |
| 83 | `0x333580` | **COPY** | `(ram, 0xa90510, 2)` | `(ram, 0xa90510, 2)` | Direct copy/assignment of a value |
| 84 | `0x333580` | **COPY** | `(ram, 0xa90514, 2)` | `(ram, 0xa90514, 2)` | Direct copy/assignment of a value |
| 85 | `0x333580` | **COPY** | `(ram, 0xa90518, 2)` | `(ram, 0xa90518, 2)` | Direct copy/assignment of a value |
| 86 | `0x333580` | **COPY** | `(ram, 0xa9051c, 2)` | `(ram, 0xa9051c, 2)` | Direct copy/assignment of a value |
| 87 | `0x333580` | **COPY** | `(ram, 0xa90520, 2)` | `(ram, 0xa90520, 2)` | Direct copy/assignment of a value |
| 88 | `0x333580` | **COPY** | `(ram, 0xa90524, 2)` | `(ram, 0xa90524, 2)` | Direct copy/assignment of a value |
| 89 | `0x333580` | **COPY** | `(ram, 0xa90528, 2)` | `(ram, 0xa90528, 2)` | Direct copy/assignment of a value |
| 90 | `0x333580` | **COPY** | `(ram, 0xa9052c, 2)` | `(ram, 0xa9052c, 2)` | Direct copy/assignment of a value |
| 91 | `0x333580` | **COPY** | `(ram, 0xa90530, 2)` | `(ram, 0xa90530, 2)` | Direct copy/assignment of a value |
| 92 | `0x333580` | **COPY** | `(ram, 0xa90534, 2)` | `(ram, 0xa90534, 2)` | Direct copy/assignment of a value |
| 93 | `0x333580` | **COPY** | `(ram, 0xa90538, 2)` | `(ram, 0xa90538, 2)` | Direct copy/assignment of a value |
| 94 | `0x333580` | **COPY** | `(ram, 0xa90abc, 2)` | `(ram, 0xa90abc, 2)` | Direct copy/assignment of a value |
| 95 | `0x333580` | **COPY** | `(ram, 0xa90ac0, 2)` | `(ram, 0xa90ac0, 2)` | Direct copy/assignment of a value |
| 96 | `0x333580` | **COPY** | `(ram, 0xa90ac4, 2)` | `(ram, 0xa90ac4, 2)` | Direct copy/assignment of a value |
| 97 | `0x333580` | **COPY** | `(ram, 0xa90ac8, 2)` | `(ram, 0xa90ac8, 2)` | Direct copy/assignment of a value |
| 98 | `0x333580` | **COPY** | `(ram, 0xa90acc, 2)` | `(ram, 0xa90acc, 2)` | Direct copy/assignment of a value |
| 99 | `0x333580` | **COPY** | `(ram, 0xa90ad0, 2)` | `(ram, 0xa90ad0, 2)` | Direct copy/assignment of a value |
| 100 | `0x333580` | **COPY** | `(ram, 0xa90ad4, 2)` | `(ram, 0xa90ad4, 2)` | Direct copy/assignment of a value |
| 101 | `0x333580` | **COPY** | `(ram, 0xa90ad8, 2)` | `(ram, 0xa90ad8, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000048, 8) | ? | — | 257 | 434 | 177 |
| pCVar1 | (unique, 0x10000050, 8) | ? | — | 257 | 435 | 178 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 257 | 433 | 176 |
| lVar2 | (register, 0x4050, 8) | ? | — | 32 | 258 | 226 |
| lVar2 | (register, 0x4050, 8) | ? | — | 24 | 258 | 234 |
| lVar2 | (register, 0x4050, 8) | ? | — | 32 | 258 | 226 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4048, 8) | 0x3334bc | PTRADD@0x3334bc, PTRADD@0x3334c0, PTRSUB@0x3334c0 |
| lVar2 | (register, 0x4050, 8) | 0x3334bc | INT_ADD@0x3334c4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33349c | — |
| block_1 | BlockNode | B1 | 0x3334bc | — |
| block_2 | BlockNode | B2 | 0x3334cc | — |
| stmt_0 | StmtNode | assignment | 0x3334b0 | 0 |
| expr_1 | ExprNode | (ram, 0xa8b688, 2) (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x3334b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xa8b698, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3334b4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3334b8 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1388, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3334b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3334bc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x3334bc | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000048, 8), (unique, 0x10000050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3334bc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3334bc | 8 |
| expr_17 | ExprNode | (ram, 0xa8b688, 2) (ram, 0xa8b688, 2), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3334bc | 9 |
| expr_19 | ExprNode | (ram, 0xa8b688, 2) (ram, 0xa8b688, 2), (ram, 0xa8b688, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x3334bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3334bc | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_24 | StmtNode | store | 0x3334c0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x3334c0 | 13 |
| expr_27 | ExprNode | (ram, 0xa8b688, 2) (ram, 0xa8b688, 2), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3334c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3334c0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3334c4 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3334c8 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3334c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3334bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3334c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000050, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3334d8 | 20 |
| expr_41 | ExprNode | (ram, 0xa904bc, 2) (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x3334dc | 21 |
| expr_43 | ExprNode | (ram, 0xa904c0, 2) (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x3334e0 | 22 |
| expr_45 | ExprNode | (ram, 0xa904c4, 2) (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x3334e4 | 23 |
| expr_47 | ExprNode | (ram, 0xa904c8, 2) (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x3334e8 | 24 |
| expr_49 | ExprNode | (ram, 0xa904cc, 2) (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x3334ec | 25 |
| expr_51 | ExprNode | (ram, 0xa904d0, 2) (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x3334f0 | 26 |
| expr_53 | ExprNode | (ram, 0xa904d4, 2) (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x3334f4 | 27 |
| expr_55 | ExprNode | (ram, 0xa904d8, 2) (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x3334f8 | 28 |
| expr_57 | ExprNode | (ram, 0xa904dc, 2) (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x3334fc | 29 |
| expr_59 | ExprNode | (ram, 0xa904e0, 2) (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x333500 | 30 |
| expr_61 | ExprNode | (ram, 0xa904e4, 2) (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x333504 | 31 |
| expr_63 | ExprNode | (ram, 0xa904e8, 2) (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x333508 | 32 |
| expr_65 | ExprNode | (ram, 0xa904ec, 2) (const, 0xffff, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x33350c | 33 |
| expr_67 | ExprNode | (ram, 0xa904f0, 2) (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x333510 | 34 |
| expr_69 | ExprNode | (ram, 0xa904f4, 2) (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x333514 | 35 |
| expr_71 | ExprNode | (ram, 0xa904f8, 2) (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x333518 | 36 |
| expr_73 | ExprNode | (ram, 0xa904fc, 2) (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x33351c | 37 |
| expr_75 | ExprNode | (ram, 0xa90500, 2) (const, 0xffff, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x333520 | 38 |
| expr_77 | ExprNode | (ram, 0xa90504, 2) (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x333524 | 39 |
| expr_79 | ExprNode | (ram, 0xa90508, 2) (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x333528 | 40 |
| expr_81 | ExprNode | (ram, 0xa9050c, 2) (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x33352c | 41 |
| expr_83 | ExprNode | (ram, 0xa90510, 2) (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x333530 | 42 |
| expr_85 | ExprNode | (ram, 0xa90514, 2) (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x333534 | 43 |
| expr_87 | ExprNode | (ram, 0xa90518, 2) (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x333538 | 44 |
| expr_89 | ExprNode | (ram, 0xa9051c, 2) (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x33353c | 45 |
| expr_91 | ExprNode | (ram, 0xa90520, 2) (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x333540 | 46 |
| expr_93 | ExprNode | (ram, 0xa90524, 2) (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x333544 | 47 |
| expr_95 | ExprNode | (ram, 0xa90528, 2) (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x333548 | 48 |
| expr_97 | ExprNode | (ram, 0xa9052c, 2) (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x33354c | 49 |
| expr_99 | ExprNode | (ram, 0xa90530, 2) (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x333550 | 50 |
| expr_101 | ExprNode | (ram, 0xa90534, 2) (const, 0xffff, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x333554 | 51 |
| expr_103 | ExprNode | (ram, 0xa90538, 2) (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x333560 | 52 |
| expr_105 | ExprNode | (ram, 0xa90abc, 2) (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x333564 | 53 |
| expr_107 | ExprNode | (ram, 0xa90ac0, 2) (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x333568 | 54 |
| expr_109 | ExprNode | (ram, 0xa90ac4, 2) (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x33356c | 55 |
| expr_111 | ExprNode | (ram, 0xa90ac8, 2) (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x333570 | 56 |
| expr_113 | ExprNode | (ram, 0xa90acc, 2) (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x333574 | 57 |
| expr_115 | ExprNode | (ram, 0xa90ad0, 2) (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x333578 | 58 |
| expr_117 | ExprNode | (ram, 0xa90ad4, 2) (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x33357c | 59 |
| expr_119 | ExprNode | (ram, 0xa90ad8, 2) (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | return | 0x333580 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x333580 | 61 |
| expr_123 | ExprNode | (ram, 0xa8b688, 2) (ram, 0xa8b688, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x333580 | 62 |
| expr_125 | ExprNode | (ram, 0xa904bc, 2) (ram, 0xa904bc, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x333580 | 63 |
| expr_127 | ExprNode | (ram, 0xa904c0, 2) (ram, 0xa904c0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x333580 | 64 |
| expr_129 | ExprNode | (ram, 0xa904c4, 2) (ram, 0xa904c4, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x333580 | 65 |
| expr_131 | ExprNode | (ram, 0xa904c8, 2) (ram, 0xa904c8, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x333580 | 66 |
| expr_133 | ExprNode | (ram, 0xa904cc, 2) (ram, 0xa904cc, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x333580 | 67 |
| expr_135 | ExprNode | (ram, 0xa904d0, 2) (ram, 0xa904d0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x333580 | 68 |
| expr_137 | ExprNode | (ram, 0xa904d4, 2) (ram, 0xa904d4, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x333580 | 69 |
| expr_139 | ExprNode | (ram, 0xa904d8, 2) (ram, 0xa904d8, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x333580 | 70 |
| expr_141 | ExprNode | (ram, 0xa904dc, 2) (ram, 0xa904dc, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x333580 | 71 |
| expr_143 | ExprNode | (ram, 0xa904e0, 2) (ram, 0xa904e0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x333580 | 72 |
| expr_145 | ExprNode | (ram, 0xa904e4, 2) (ram, 0xa904e4, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x333580 | 73 |
| expr_147 | ExprNode | (ram, 0xa904e8, 2) (ram, 0xa904e8, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x333580 | 74 |
| expr_149 | ExprNode | (ram, 0xa904ec, 2) (ram, 0xa904ec, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x333580 | 75 |
| expr_151 | ExprNode | (ram, 0xa904f0, 2) (ram, 0xa904f0, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x333580 | 76 |
| expr_153 | ExprNode | (ram, 0xa904f4, 2) (ram, 0xa904f4, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x333580 | 77 |
| expr_155 | ExprNode | (ram, 0xa904f8, 2) (ram, 0xa904f8, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x333580 | 78 |
| expr_157 | ExprNode | (ram, 0xa904fc, 2) (ram, 0xa904fc, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x333580 | 79 |
| expr_159 | ExprNode | (ram, 0xa90500, 2) (ram, 0xa90500, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x333580 | 80 |
| expr_161 | ExprNode | (ram, 0xa90504, 2) (ram, 0xa90504, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x333580 | 81 |
| expr_163 | ExprNode | (ram, 0xa90508, 2) (ram, 0xa90508, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x333580 | 82 |
| expr_165 | ExprNode | (ram, 0xa9050c, 2) (ram, 0xa9050c, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x333580 | 83 |
| expr_167 | ExprNode | (ram, 0xa90510, 2) (ram, 0xa90510, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x333580 | 84 |
| expr_169 | ExprNode | (ram, 0xa90514, 2) (ram, 0xa90514, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x333580 | 85 |
| expr_171 | ExprNode | (ram, 0xa90518, 2) (ram, 0xa90518, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x333580 | 86 |
| expr_173 | ExprNode | (ram, 0xa9051c, 2) (ram, 0xa9051c, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x333580 | 87 |
| expr_175 | ExprNode | (ram, 0xa90520, 2) (ram, 0xa90520, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x333580 | 88 |
| expr_177 | ExprNode | (ram, 0xa90524, 2) (ram, 0xa90524, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x333580 | 89 |
| expr_179 | ExprNode | (ram, 0xa90528, 2) (ram, 0xa90528, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x333580 | 90 |
| expr_181 | ExprNode | (ram, 0xa9052c, 2) (ram, 0xa9052c, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x333580 | 91 |
| expr_183 | ExprNode | (ram, 0xa90530, 2) (ram, 0xa90530, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x333580 | 92 |
| expr_185 | ExprNode | (ram, 0xa90534, 2) (ram, 0xa90534, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x333580 | 93 |
| expr_187 | ExprNode | (ram, 0xa90538, 2) (ram, 0xa90538, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x333580 | 94 |
| expr_189 | ExprNode | (ram, 0xa90abc, 2) (ram, 0xa90abc, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x333580 | 95 |
| expr_191 | ExprNode | (ram, 0xa90ac0, 2) (ram, 0xa90ac0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x333580 | 96 |
| expr_193 | ExprNode | (ram, 0xa90ac4, 2) (ram, 0xa90ac4, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x333580 | 97 |
| expr_195 | ExprNode | (ram, 0xa90ac8, 2) (ram, 0xa90ac8, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x333580 | 98 |
| expr_197 | ExprNode | (ram, 0xa90acc, 2) (ram, 0xa90acc, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x333580 | 99 |
| expr_199 | ExprNode | (ram, 0xa90ad0, 2) (ram, 0xa90ad0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x333580 | 100 |
| expr_201 | ExprNode | (ram, 0xa90ad4, 2) (ram, 0xa90ad4, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x333580 | 101 |
| expr_203 | ExprNode | (ram, 0xa90ad8, 2) (ram, 0xa90ad8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3334b0 | (ram, 0xa8b688, 2) = copy((const, 0xffff, 2)) | (ram, 0xa8b688, 2) | (const, 0xffff, 2) | inferred |
| 1 | 0x3334b4 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xa8b698, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xa8b698, 8) | inferred |
| 2 | 0x3334b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3334b8 | (register, 0x4050, 8) = copy((const, 0x1388, 8)) | (register, 0x4050, 8) | (const, 0x1388, 8) | inferred |
| 4 | 0x3334b8 | (unique, 0x10000048, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000048, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x3334bc | *((unique, 0x10000028, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2) | exact |
| 6 | 0x3334bc | (register, 0x4048, 8) = phi((unique, 0x10000048, 8), (unique, 0x10000050, 8)) | (register, 0x4048, 8) | (unique, 0x10000048, 8), (unique, 0x10000050, 8) | inferred |
| 7 | 0x3334bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 8 | 0x3334bc | (ram, 0xa8b688, 2) = indirect((ram, 0xa8b688, 2), (const, 0x1b, 4)) | (ram, 0xa8b688, 2) | (ram, 0xa8b688, 2), (const, 0x1b, 4) | inferred |
| 9 | 0x3334bc | (ram, 0xa8b688, 2) = phi((ram, 0xa8b688, 2), (ram, 0xa8b688, 2)) | (ram, 0xa8b688, 2) | (ram, 0xa8b688, 2), (ram, 0xa8b688, 2) | inferred |
| 10 | 0x3334bc | (unique, 0x10000028, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3334bc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3334c0 | *((unique, 0x10000038, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffff, 2) | exact |
| 13 | 0x3334c0 | (ram, 0xa8b688, 2) = indirect((ram, 0xa8b688, 2), (const, 0x1f, 4)) | (ram, 0xa8b688, 2) | (ram, 0xa8b688, 2), (const, 0x1f, 4) | inferred |
| 14 | 0x3334c0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3334c0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3334c4 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 17 | 0x3334c8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3334c8 | if ((unique, 0x31400, 1)) goto (ram, 0x3334bc, 1) |  | (ram, 0x3334bc, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x3334c8 | (unique, 0x10000050, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000050, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x3334d8 | (ram, 0xa904bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904bc, 2) | (const, 0xffff, 2) | inferred |
| 21 | 0x3334dc | (ram, 0xa904c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904c0, 2) | (const, 0xffff, 2) | inferred |
| 22 | 0x3334e0 | (ram, 0xa904c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904c4, 2) | (const, 0xffff, 2) | inferred |
| 23 | 0x3334e4 | (ram, 0xa904c8, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904c8, 2) | (const, 0xffff, 2) | inferred |
| 24 | 0x3334e8 | (ram, 0xa904cc, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904cc, 2) | (const, 0xffff, 2) | inferred |
| 25 | 0x3334ec | (ram, 0xa904d0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904d0, 2) | (const, 0xffff, 2) | inferred |
| 26 | 0x3334f0 | (ram, 0xa904d4, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904d4, 2) | (const, 0xffff, 2) | inferred |
| 27 | 0x3334f4 | (ram, 0xa904d8, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904d8, 2) | (const, 0xffff, 2) | inferred |
| 28 | 0x3334f8 | (ram, 0xa904dc, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904dc, 2) | (const, 0xffff, 2) | inferred |
| 29 | 0x3334fc | (ram, 0xa904e0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904e0, 2) | (const, 0xffff, 2) | inferred |
| 30 | 0x333500 | (ram, 0xa904e4, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904e4, 2) | (const, 0xffff, 2) | inferred |
| 31 | 0x333504 | (ram, 0xa904e8, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904e8, 2) | (const, 0xffff, 2) | inferred |
| 32 | 0x333508 | (ram, 0xa904ec, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904ec, 2) | (const, 0xffff, 2) | inferred |
| 33 | 0x33350c | (ram, 0xa904f0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904f0, 2) | (const, 0xffff, 2) | inferred |
| 34 | 0x333510 | (ram, 0xa904f4, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904f4, 2) | (const, 0xffff, 2) | inferred |
| 35 | 0x333514 | (ram, 0xa904f8, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904f8, 2) | (const, 0xffff, 2) | inferred |
| 36 | 0x333518 | (ram, 0xa904fc, 2) = copy((const, 0xffff, 2)) | (ram, 0xa904fc, 2) | (const, 0xffff, 2) | inferred |
| 37 | 0x33351c | (ram, 0xa90500, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90500, 2) | (const, 0xffff, 2) | inferred |
| 38 | 0x333520 | (ram, 0xa90504, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90504, 2) | (const, 0xffff, 2) | inferred |
| 39 | 0x333524 | (ram, 0xa90508, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90508, 2) | (const, 0xffff, 2) | inferred |
| 40 | 0x333528 | (ram, 0xa9050c, 2) = copy((const, 0xffff, 2)) | (ram, 0xa9050c, 2) | (const, 0xffff, 2) | inferred |
| 41 | 0x33352c | (ram, 0xa90510, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90510, 2) | (const, 0xffff, 2) | inferred |
| 42 | 0x333530 | (ram, 0xa90514, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90514, 2) | (const, 0xffff, 2) | inferred |
| 43 | 0x333534 | (ram, 0xa90518, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90518, 2) | (const, 0xffff, 2) | inferred |
| 44 | 0x333538 | (ram, 0xa9051c, 2) = copy((const, 0xffff, 2)) | (ram, 0xa9051c, 2) | (const, 0xffff, 2) | inferred |
| 45 | 0x33353c | (ram, 0xa90520, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90520, 2) | (const, 0xffff, 2) | inferred |
| 46 | 0x333540 | (ram, 0xa90524, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90524, 2) | (const, 0xffff, 2) | inferred |
| 47 | 0x333544 | (ram, 0xa90528, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90528, 2) | (const, 0xffff, 2) | inferred |
| 48 | 0x333548 | (ram, 0xa9052c, 2) = copy((const, 0xffff, 2)) | (ram, 0xa9052c, 2) | (const, 0xffff, 2) | inferred |
| 49 | 0x33354c | (ram, 0xa90530, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90530, 2) | (const, 0xffff, 2) | inferred |
| 50 | 0x333550 | (ram, 0xa90534, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90534, 2) | (const, 0xffff, 2) | inferred |
| 51 | 0x333554 | (ram, 0xa90538, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90538, 2) | (const, 0xffff, 2) | inferred |
| 52 | 0x333560 | (ram, 0xa90abc, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90abc, 2) | (const, 0xffff, 2) | inferred |
| 53 | 0x333564 | (ram, 0xa90ac0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90ac0, 2) | (const, 0xffff, 2) | inferred |
| 54 | 0x333568 | (ram, 0xa90ac4, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90ac4, 2) | (const, 0xffff, 2) | inferred |
| 55 | 0x33356c | (ram, 0xa90ac8, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90ac8, 2) | (const, 0xffff, 2) | inferred |
| 56 | 0x333570 | (ram, 0xa90acc, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90acc, 2) | (const, 0xffff, 2) | inferred |
| 57 | 0x333574 | (ram, 0xa90ad0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90ad0, 2) | (const, 0xffff, 2) | inferred |
| 58 | 0x333578 | (ram, 0xa90ad4, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90ad4, 2) | (const, 0xffff, 2) | inferred |
| 59 | 0x33357c | (ram, 0xa90ad8, 2) = copy((const, 0xffff, 2)) | (ram, 0xa90ad8, 2) | (const, 0xffff, 2) | inferred |
| 60 | 0x333580 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x333580 | (ram, 0xa8b688, 2) = copy((ram, 0xa8b688, 2)) | (ram, 0xa8b688, 2) | (ram, 0xa8b688, 2) | inferred |
| 62 | 0x333580 | (ram, 0xa904bc, 2) = copy((ram, 0xa904bc, 2)) | (ram, 0xa904bc, 2) | (ram, 0xa904bc, 2) | inferred |
| 63 | 0x333580 | (ram, 0xa904c0, 2) = copy((ram, 0xa904c0, 2)) | (ram, 0xa904c0, 2) | (ram, 0xa904c0, 2) | inferred |
| 64 | 0x333580 | (ram, 0xa904c4, 2) = copy((ram, 0xa904c4, 2)) | (ram, 0xa904c4, 2) | (ram, 0xa904c4, 2) | inferred |
| 65 | 0x333580 | (ram, 0xa904c8, 2) = copy((ram, 0xa904c8, 2)) | (ram, 0xa904c8, 2) | (ram, 0xa904c8, 2) | inferred |
| 66 | 0x333580 | (ram, 0xa904cc, 2) = copy((ram, 0xa904cc, 2)) | (ram, 0xa904cc, 2) | (ram, 0xa904cc, 2) | inferred |
| 67 | 0x333580 | (ram, 0xa904d0, 2) = copy((ram, 0xa904d0, 2)) | (ram, 0xa904d0, 2) | (ram, 0xa904d0, 2) | inferred |
| 68 | 0x333580 | (ram, 0xa904d4, 2) = copy((ram, 0xa904d4, 2)) | (ram, 0xa904d4, 2) | (ram, 0xa904d4, 2) | inferred |
| 69 | 0x333580 | (ram, 0xa904d8, 2) = copy((ram, 0xa904d8, 2)) | (ram, 0xa904d8, 2) | (ram, 0xa904d8, 2) | inferred |
| 70 | 0x333580 | (ram, 0xa904dc, 2) = copy((ram, 0xa904dc, 2)) | (ram, 0xa904dc, 2) | (ram, 0xa904dc, 2) | inferred |
| 71 | 0x333580 | (ram, 0xa904e0, 2) = copy((ram, 0xa904e0, 2)) | (ram, 0xa904e0, 2) | (ram, 0xa904e0, 2) | inferred |
| 72 | 0x333580 | (ram, 0xa904e4, 2) = copy((ram, 0xa904e4, 2)) | (ram, 0xa904e4, 2) | (ram, 0xa904e4, 2) | inferred |
| 73 | 0x333580 | (ram, 0xa904e8, 2) = copy((ram, 0xa904e8, 2)) | (ram, 0xa904e8, 2) | (ram, 0xa904e8, 2) | inferred |
| 74 | 0x333580 | (ram, 0xa904ec, 2) = copy((ram, 0xa904ec, 2)) | (ram, 0xa904ec, 2) | (ram, 0xa904ec, 2) | inferred |
| 75 | 0x333580 | (ram, 0xa904f0, 2) = copy((ram, 0xa904f0, 2)) | (ram, 0xa904f0, 2) | (ram, 0xa904f0, 2) | inferred |
| 76 | 0x333580 | (ram, 0xa904f4, 2) = copy((ram, 0xa904f4, 2)) | (ram, 0xa904f4, 2) | (ram, 0xa904f4, 2) | inferred |
| 77 | 0x333580 | (ram, 0xa904f8, 2) = copy((ram, 0xa904f8, 2)) | (ram, 0xa904f8, 2) | (ram, 0xa904f8, 2) | inferred |
| 78 | 0x333580 | (ram, 0xa904fc, 2) = copy((ram, 0xa904fc, 2)) | (ram, 0xa904fc, 2) | (ram, 0xa904fc, 2) | inferred |
| 79 | 0x333580 | (ram, 0xa90500, 2) = copy((ram, 0xa90500, 2)) | (ram, 0xa90500, 2) | (ram, 0xa90500, 2) | inferred |
| 80 | 0x333580 | (ram, 0xa90504, 2) = copy((ram, 0xa90504, 2)) | (ram, 0xa90504, 2) | (ram, 0xa90504, 2) | inferred |
| 81 | 0x333580 | (ram, 0xa90508, 2) = copy((ram, 0xa90508, 2)) | (ram, 0xa90508, 2) | (ram, 0xa90508, 2) | inferred |
| 82 | 0x333580 | (ram, 0xa9050c, 2) = copy((ram, 0xa9050c, 2)) | (ram, 0xa9050c, 2) | (ram, 0xa9050c, 2) | inferred |
| 83 | 0x333580 | (ram, 0xa90510, 2) = copy((ram, 0xa90510, 2)) | (ram, 0xa90510, 2) | (ram, 0xa90510, 2) | inferred |
| 84 | 0x333580 | (ram, 0xa90514, 2) = copy((ram, 0xa90514, 2)) | (ram, 0xa90514, 2) | (ram, 0xa90514, 2) | inferred |
| 85 | 0x333580 | (ram, 0xa90518, 2) = copy((ram, 0xa90518, 2)) | (ram, 0xa90518, 2) | (ram, 0xa90518, 2) | inferred |
| 86 | 0x333580 | (ram, 0xa9051c, 2) = copy((ram, 0xa9051c, 2)) | (ram, 0xa9051c, 2) | (ram, 0xa9051c, 2) | inferred |
| 87 | 0x333580 | (ram, 0xa90520, 2) = copy((ram, 0xa90520, 2)) | (ram, 0xa90520, 2) | (ram, 0xa90520, 2) | inferred |
| 88 | 0x333580 | (ram, 0xa90524, 2) = copy((ram, 0xa90524, 2)) | (ram, 0xa90524, 2) | (ram, 0xa90524, 2) | inferred |
| 89 | 0x333580 | (ram, 0xa90528, 2) = copy((ram, 0xa90528, 2)) | (ram, 0xa90528, 2) | (ram, 0xa90528, 2) | inferred |
| 90 | 0x333580 | (ram, 0xa9052c, 2) = copy((ram, 0xa9052c, 2)) | (ram, 0xa9052c, 2) | (ram, 0xa9052c, 2) | inferred |
| 91 | 0x333580 | (ram, 0xa90530, 2) = copy((ram, 0xa90530, 2)) | (ram, 0xa90530, 2) | (ram, 0xa90530, 2) | inferred |
| 92 | 0x333580 | (ram, 0xa90534, 2) = copy((ram, 0xa90534, 2)) | (ram, 0xa90534, 2) | (ram, 0xa90534, 2) | inferred |
| 93 | 0x333580 | (ram, 0xa90538, 2) = copy((ram, 0xa90538, 2)) | (ram, 0xa90538, 2) | (ram, 0xa90538, 2) | inferred |
| 94 | 0x333580 | (ram, 0xa90abc, 2) = copy((ram, 0xa90abc, 2)) | (ram, 0xa90abc, 2) | (ram, 0xa90abc, 2) | inferred |
| 95 | 0x333580 | (ram, 0xa90ac0, 2) = copy((ram, 0xa90ac0, 2)) | (ram, 0xa90ac0, 2) | (ram, 0xa90ac0, 2) | inferred |
| 96 | 0x333580 | (ram, 0xa90ac4, 2) = copy((ram, 0xa90ac4, 2)) | (ram, 0xa90ac4, 2) | (ram, 0xa90ac4, 2) | inferred |
| 97 | 0x333580 | (ram, 0xa90ac8, 2) = copy((ram, 0xa90ac8, 2)) | (ram, 0xa90ac8, 2) | (ram, 0xa90ac8, 2) | inferred |
| 98 | 0x333580 | (ram, 0xa90acc, 2) = copy((ram, 0xa90acc, 2)) | (ram, 0xa90acc, 2) | (ram, 0xa90acc, 2) | inferred |
| 99 | 0x333580 | (ram, 0xa90ad0, 2) = copy((ram, 0xa90ad0, 2)) | (ram, 0xa90ad0, 2) | (ram, 0xa90ad0, 2) | inferred |
| 100 | 0x333580 | (ram, 0xa90ad4, 2) = copy((ram, 0xa90ad4, 2)) | (ram, 0xa90ad4, 2) | (ram, 0xa90ad4, 2) | inferred |
| 101 | 0x333580 | (ram, 0xa90ad8, 2) = copy((ram, 0xa90ad8, 2)) | (ram, 0xa90ad8, 2) | (ram, 0xa90ad8, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33349c\n0x3334b8"]
    BB1["Block 1\n0x3334bc\n0x3334c8"]
    BB2["Block 2\n0x3334cc\n0x333580"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33349c | 0x3334b8 | 0 | 1 |
| 1 | 0x3334bc | 0x3334c8 | 2 | 2 |
| 2 | 0x3334cc | 0x333580 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33349c\n0x3334bb"]
    BB1["Block 1\n0x3334bc\n0x3334cb"]
    BB2["Block 2\n0x3334cc\n0x333583"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33349c | 0x3334bb | 8 |
| 1 | 0x3334bc | 0x3334cb | 4 |
| 2 | 0x3334cc | 0x333583 | 46 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a50` | — | — | DATA | No | Yes |
| `0x866850` | — | — | INDIRECTION | No | Yes |
| `0x8b7200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | _GLOBAL__sub_I_pathfind.cpp | — | DATA | Yes | Yes |
