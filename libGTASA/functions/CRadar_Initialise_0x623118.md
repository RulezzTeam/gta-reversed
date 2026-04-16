# Function: `Initialise`

> **Qualified Name:** `CRadar::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623118` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x623118` .. `0x6231f3` |

## Function Metadata

**Comment:**

Radar.cpp:205
DWARF DIE: b26ded
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x623118
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ushort * | ushort
 */

/* Radar.cpp:205
   DWARF DIE: b26ded
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::Initialise(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  int param2;
  char acStack_48 [16];
  long local_38;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = 0xfa;
  airstrip_blip = 0;
  airstrip_location = '\0';
  puVar4 = (ushort *)&ms_RadarTrace[0].field_0x29;
  do {
                    /* Begin: inline void ClearActualBlip(int32 ActualIndex) */
    *(undefined4 *)((long)puVar4 + -0x11) = 0x3f800000;
    *(undefined2 *)((long)puVar4 + -0xd) = 1;
    *(undefined8 *)((long)puVar4 + -9) = 0;
    *(undefined1 *)((long)puVar4 + -1) = 0;
    *(undefined2 *)((long)puVar4 + -0x15) = 1;
    lVar3 = lVar3 + -1;
    *puVar4 = *puVar4 & 0xc000 | 1;
    puVar4 = puVar4 + 0x18;
  } while (lVar3 != 0);
  param2 = 0;
  m_radarRange = 350.0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[16] name@[DW_OP_breg31(sp): +8] */
    iVar2 = sprintf(acStack_48,"radar%02d",param2);
    param2 = param2 + 1;
  } while (param2 != 0x90);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62312c` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x623148` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x623148` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x623148` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 4 | `0x62314c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfa, 8)` | Direct copy/assignment of a value |
| 5 | `0x623154` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x623154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003f, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62315c` | **COPY** | `(ram, 0xd24624, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x623164` | **COPY** | `(ram, 0xd24628, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x623164` | **COPY** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000077, 8)` | Direct copy/assignment of a value |
| 10 | `0x623164` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x623168` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 12 | `0x623168` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x623168` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000005f, 8), (unique, 0x10000067, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x623168` | **MULTIEQUAL** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (ram, 0xd24624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x623168` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x62316c` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0xffffffffffffffef, 8)` | Integer addition |
| 17 | `0x62316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 18 | `0x62316c` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x62316c` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x62316c` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 21 | `0x62316c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 22 | `0x623170` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 23 | `0x623170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 24 | `0x623170` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x623170` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x623170` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 27 | `0x623170` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 28 | `0x623174` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 29 | `0x623174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x623174` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x623174` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x623174` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 33 | `0x623174` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 34 | `0x623178` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xc000, 2)` | Bitwise AND |
| 35 | `0x62317c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x1, 2)` | Bitwise OR |
| 36 | `0x623180` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 37 | `0x623180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x623180` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x623180` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x623180` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 41 | `0x623180` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 42 | `0x623184` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0xffffffffffffffeb, 8)` | Integer addition |
| 43 | `0x623184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 44 | `0x623184` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x623184` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x623184` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 47 | `0x623184` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 48 | `0x623188` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 49 | `0x62318c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 50 | `0x62318c` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x62318c` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x62318c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x623190` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x623190` | **CBRANCH** | `` | `(ram, 0x623168, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x623190` | **COPY** | `(unique, 0x10000067, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 56 | `0x6231a0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x6231ac` | **COPY** | `(ram, 0xd24610, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 58 | `0x6231b0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6231b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4068, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6231b0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6231b0` | **MULTIEQUAL** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (ram, 0xd24624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6231b0` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6231b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6231bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000037, 8), (r...` | Direct function call |
| 65 | `0x6231bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6231bc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6231bc` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6231bc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6231bc` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x854a93, 8)` | Direct copy/assignment of a value |
| 70 | `0x6231c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x6231c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x90, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6231c8` | **CBRANCH** | `` | `(ram, 0x6231b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6231cc` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 74 | `0x6231cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6231cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 76 | `0x6231d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 77 | `0x6231d8` | **CBRANCH** | `` | `(ram, 0x6231f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6231ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x6231ec` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 80 | `0x6231ec` | **COPY** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4)` | Direct copy/assignment of a value |
| 81 | `0x6231ec` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 82 | `0x6231f0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 83 | `0x6231f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 84 | `0x6231f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6231f0` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6231f0` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 87 | `0x6231f0` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6231f0` | **COPY** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4)` | Direct copy/assignment of a value |
| 89 | `0x6231f0` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6231f0` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 112 | 171 | 59 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 32 | 179 | 147 |
| param2 | (unique, 0x22f00, 4) | ? | — | 116 | 303 | 187 |
| param2 | (register, 0x4098, 4) | ? | — | 112 | 303 | 191 |
| param2 | (register, 0x4098, 4) | ? | — | 302 | 303 | 1 |
| puVar4 | (unique, 0x1000005f, 8) | ? | — | 258 | 368 | 110 |
| puVar4 | (unique, 0x10000067, 8) | ? | — | 258 | 369 | 111 |
| puVar4 | (register, 0x4050, 8) | ? | — | 56 | 380 | 324 |
| lVar3 | (register, 0x4040, 8) | ? | — | 79 | 249 | 170 |
| lVar3 | (register, 0x4040, 8) | ? | — | 34 | 249 | 215 |
| lVar3 | (register, 0x4040, 8) | ? | — | 79 | 249 | 170 |
| local_38 | (register, 0x4068, 8) | ? | — | 33 | 309 | 276 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 307 | 309 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 140 | 309 | 169 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 308 | 308 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param2 | (register, 0x4098, 4) | 0x6231b0 | CALL@0x6231bc, INT_ADD@0x6231c0 |
| puVar4 | (register, 0x4050, 8) | 0x623168 | LOAD@0x623168, CAST@0x62316c, CAST@0x623170, CAST@0x623174, CAST@0x623180, CAST@0x62318... |
| lVar3 | (register, 0x4040, 8) | 0x623168 | INT_ADD@0x623188 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x6231b0 | INDIRECT@0x6231bc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x623118 | — |
| block_1 | BlockNode | B1 | 0x623168 | — |
| block_2 | BlockNode | B2 | 0x623194 | — |
| block_3 | BlockNode | B3 | 0x6231b0 | — |
| block_4 | BlockNode | B4 | 0x6231cc | — |
| block_5 | BlockNode | B5 | 0x6231f0 | — |
| block_6 | BlockNode | B6 | 0x6231dc | — |
| stmt_0 | StmtNode | call | 0x62312c | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x623148 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x623148 | 2 |
| expr_5 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x623148 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62314c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0xfa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x623154 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x623154 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003f, 8), (const, 0x29, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62315c | 7 |
| expr_15 | ExprNode | (ram, 0xd24624, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x623164 | 8 |
| expr_17 | ExprNode | (ram, 0xd24628, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x623164 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000077, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x623164 | 10 |
| expr_21 | ExprNode | (unique, 0x10000077, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x623168 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x623168 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x623168 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x623168 | 14 |
| expr_29 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (ram, 0xd24624, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x623168 | 15 |
| expr_31 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (ram, 0xd24628, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62316c | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_34 | StmtNode | store | 0x62316c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62316c | 18 |
| expr_37 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62316c | 19 |
| expr_39 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62316c | 20 |
| expr_41 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62316c | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000087, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x623170 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_46 | StmtNode | store | 0x623170 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x623170 | 24 |
| expr_49 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x623170 | 25 |
| expr_51 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x623170 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x623170 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000097, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x623174 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_58 | StmtNode | store | 0x623174 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x623174 | 30 |
| expr_61 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x623174 | 31 |
| expr_63 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x623174 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x623174 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x623178 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xc000, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x62317c | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x1, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x623180 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_74 | StmtNode | store | 0x623180 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x623180 | 38 |
| expr_77 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x623180 | 39 |
| expr_79 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x623180 | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x623180 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x623184 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0xffffffffffffffeb, 8) | — | — |
| stmt_86 | StmtNode | store | 0x623184 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x623184 | 44 |
| expr_89 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x623184 | 45 |
| expr_91 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x623184 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x623184 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x623188 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_98 | StmtNode | store | 0x62318c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x59b00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x62318c | 50 |
| expr_101 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62318c | 51 |
| expr_103 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62318c | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x623190 | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x623190 | 54 |
| expr_109 | ExprNode | None (ram, 0x623168, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x623190 | 55 |
| expr_111 | ExprNode | (unique, 0x10000067, 8) (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6231a0 | 56 |
| expr_113 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6231ac | 57 |
| expr_115 | ExprNode | (ram, 0xd24610, 4) (const, 0x43af0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6231b0 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6231b0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4068, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x6231b0 | 60 |
| expr_121 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6231b0 | 61 |
| expr_123 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (ram, 0xd24624, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6231b0 | 62 |
| expr_125 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (ram, 0xd24628, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6231b0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6231bc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_130 | StmtNode | assignment | 0x6231bc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x70, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6231bc | 66 |
| expr_133 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x70, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6231bc | 67 |
| expr_135 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x70, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6231bc | 68 |
| expr_137 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x70, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6231bc | 69 |
| expr_139 | ExprNode | (unique, 0x10000037, 8) (const, 0x854a93, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6231c0 | 70 |
| expr_141 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6231c4 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x90, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6231c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x6231b0, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6231cc | 73 |
| expr_147 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6231cc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6231cc | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6231d4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6231d8 | 77 |
| expr_155 | ExprNode | None (ram, 0x6231f0, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | return | 0x6231ec | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6231ec | 79 |
| expr_159 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6231ec | 80 |
| expr_161 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6231ec | 81 |
| expr_163 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1) | — | — |
| stmt_164 | StmtNode | call | 0x6231f0 | 82 |
| expr_165 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | return | 0x6231f0 | 83 |
| expr_167 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6231f0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6231f0 | 85 |
| expr_171 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xab, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6231f0 | 86 |
| expr_173 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6231f0 | 87 |
| expr_175 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6231f0 | 88 |
| expr_177 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6231f0 | 89 |
| expr_179 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6231f0 | 90 |
| expr_181 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62312c | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x623148 | (unique, 0x1000006f, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x623148 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x623148 | (unique, 0xc200, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8) | inferred |
| 4 | 0x62314c | (register, 0x4040, 8) = copy((const, 0xfa, 8)) | (register, 0x4040, 8) | (const, 0xfa, 8) | inferred |
| 5 | 0x623154 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 6 | 0x623154 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x29, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003f, 8), (const, 0x29, 8) | inferred |
| 7 | 0x62315c | (ram, 0xd24624, 4) = copy((const, 0x0, 4)) | (ram, 0xd24624, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x623164 | (ram, 0xd24628, 1) = copy((const, 0x0, 1)) | (ram, 0xd24628, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x623164 | (unique, 0x1000005f, 8) = copy((unique, 0x10000077, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000077, 8) | inferred |
| 10 | 0x623164 | (unique, 0x10000077, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000077, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x623168 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 12 | 0x623168 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x623168 | (register, 0x4050, 8) = phi((unique, 0x1000005f, 8), (unique, 0x10000067, 8)) | (register, 0x4050, 8) | (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | inferred |
| 14 | 0x623168 | (ram, 0xd24624, 4) = phi((ram, 0xd24624, 4), (ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (ram, 0xd24624, 4) | inferred |
| 15 | 0x623168 | (ram, 0xd24628, 1) = phi((ram, 0xd24628, 1), (ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (ram, 0xd24628, 1) | inferred |
| 16 | 0x62316c | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0xffffffffffffffef, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0xffffffffffffffef, 8) | exact |
| 17 | 0x62316c | *((unique, 0xcb00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | exact |
| 18 | 0x62316c | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x3c, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x62316c | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x3c, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x3c, 4) | inferred |
| 20 | 0x62316c | (unique, 0x1000007f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000007f, 8) | (register, 0x4050, 8) | inferred |
| 21 | 0x62316c | (unique, 0xcb00, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000087, 8) | inferred |
| 22 | 0x623170 | (unique, 0x10000097, 8) = (unique, 0x1000008f, 8) + (const, 0xfffffffffffffff3, 8) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0xfffffffffffffff3, 8) | exact |
| 23 | 0x623170 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 24 | 0x623170 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x3f, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x3f, 4) | inferred |
| 25 | 0x623170 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x3f, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x3f, 4) | inferred |
| 26 | 0x623170 | (unique, 0x1000008f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000008f, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x623170 | (unique, 0xcb00, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000097, 8) | inferred |
| 28 | 0x623174 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 29 | 0x623174 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 30 | 0x623174 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x43, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x43, 4) | inferred |
| 31 | 0x623174 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x43, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x43, 4) | inferred |
| 32 | 0x623174 | (unique, 0x1000009f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000009f, 8) | (register, 0x4050, 8) | inferred |
| 33 | 0x623174 | (unique, 0xcb00, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a7, 8) | inferred |
| 34 | 0x623178 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xc000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xc000, 2) | inferred |
| 35 | 0x62317c | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x1, 2) | inferred |
| 36 | 0x623180 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0xffffffffffffffff, 8) | exact |
| 37 | 0x623180 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 38 | 0x623180 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x4b, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x4b, 4) | inferred |
| 39 | 0x623180 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x4b, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x4b, 4) | inferred |
| 40 | 0x623180 | (unique, 0x100000af, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000af, 8) | (register, 0x4050, 8) | inferred |
| 41 | 0x623180 | (unique, 0xcb00, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b7, 8) | inferred |
| 42 | 0x623184 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (const, 0xffffffffffffffeb, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0xffffffffffffffeb, 8) | exact |
| 43 | 0x623184 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 44 | 0x623184 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x4e, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x4e, 4) | inferred |
| 45 | 0x623184 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x4e, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x4e, 4) | inferred |
| 46 | 0x623184 | (unique, 0x100000bf, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000bf, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x623184 | (unique, 0xcb00, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c7, 8) | inferred |
| 48 | 0x623188 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 49 | 0x62318c | *((register, 0x4050, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x59b00, 2) | exact |
| 50 | 0x62318c | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x53, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x53, 4) | inferred |
| 51 | 0x62318c | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x53, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x53, 4) | inferred |
| 52 | 0x62318c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 53 | 0x623190 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x623190 | if ((unique, 0x31400, 1)) goto (ram, 0x623168, 1) |  | (ram, 0x623168, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x623190 | (unique, 0x10000067, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000067, 8) | (register, 0x4050, 8) | inferred |
| 56 | 0x6231a0 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x6231ac | (ram, 0xd24610, 4) = copy((const, 0x43af0000, 4)) | (ram, 0xd24610, 4) | (const, 0x43af0000, 4) | inferred |
| 58 | 0x6231b0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x6231b0 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4068, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4068, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 60 | 0x6231b0 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 61 | 0x6231b0 | (ram, 0xd24624, 4) = phi((ram, 0xd24624, 4), (ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (ram, 0xd24624, 4) | inferred |
| 62 | 0x6231b0 | (ram, 0xd24628, 1) = phi((ram, 0xd24628, 1), (ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (ram, 0xd24628, 1) | inferred |
| 63 | 0x6231b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 64 | 0x6231bc | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000037, 8), (register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000037, 8), ... | inferred |
| 65 | 0x6231bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x70, 4) | inferred |
| 66 | 0x6231bc | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x70, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x70, 4) | inferred |
| 67 | 0x6231bc | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x70, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x70, 4) | inferred |
| 68 | 0x6231bc | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x70, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x70, 4) | inferred |
| 69 | 0x6231bc | (unique, 0x10000037, 8) = copy((const, 0x854a93, 8)) | (unique, 0x10000037, 8) | (const, 0x854a93, 8) | inferred |
| 70 | 0x6231c0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 71 | 0x6231c4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x90, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x90, 4) | inferred |
| 72 | 0x6231c8 | if ((register, 0x108, 1)) goto (ram, 0x6231b0, 1) |  | (ram, 0x6231b0, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6231cc | (unique, 0x100000cf, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000cf, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 74 | 0x6231cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6231cc | (unique, 0xc200, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8) | inferred |
| 76 | 0x6231d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 77 | 0x6231d8 | if ((register, 0x108, 1)) goto (ram, 0x6231f0, 1) |  | (ram, 0x6231f0, 1), (register, 0x108, 1) | inferred |
| 78 | 0x6231ec | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x6231ec | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 80 | 0x6231ec | (ram, 0xd24624, 4) = copy((ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4) | inferred |
| 81 | 0x6231ec | (ram, 0xd24628, 1) = copy((ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1) | inferred |
| 82 | 0x6231f0 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x6231f0 | return  |  | (const, 0x1, 4) | inferred |
| 84 | 0x6231f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | inferred |
| 85 | 0x6231f0 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xab, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xab, 4) | inferred |
| 86 | 0x6231f0 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 87 | 0x6231f0 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0xab, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0xab, 4) | inferred |
| 88 | 0x6231f0 | (ram, 0xd24624, 4) = copy((ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4) | inferred |
| 89 | 0x6231f0 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xab, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xab, 4) | inferred |
| 90 | 0x6231f0 | (ram, 0xd24628, 1) = copy((ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x623118\n0x623164"]
    BB1["Block 1\n0x623168\n0x623190"]
    BB2["Block 2\n0x623194\n0x6231ac"]
    BB3["Block 3\n0x6231b0\n0x6231c8"]
    BB4["Block 4\n0x6231cc\n0x6231d8"]
    BB5["Block 5\n0x6231f0\n0x6231f0"]
    BB6["Block 6\n0x6231dc\n0x6231ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623118 | 0x623164 | 0 | 1 |
| 1 | 0x623168 | 0x623190 | 2 | 2 |
| 2 | 0x623194 | 0x6231ac | 1 | 1 |
| 3 | 0x6231b0 | 0x6231c8 | 2 | 2 |
| 4 | 0x6231cc | 0x6231d8 | 1 | 2 |
| 5 | 0x6231f0 | 0x6231f0 | 1 | 0 |
| 6 | 0x6231dc | 0x6231ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x623118\n0x623167"]
    BB1["Block 1\n0x623168\n0x623193"]
    BB2["Block 2\n0x623194\n0x6231af"]
    BB3["Block 3\n0x6231b0\n0x6231bb"]
    BB4["Block 4\n0x6231bc\n0x6231cb"]
    BB5["Block 5\n0x6231cc\n0x6231db"]
    BB6["Block 6\n0x6231dc\n0x6231ef"]
    BB7["Block 7\n0x6231f0\n0x6231f3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x623118 | 0x623167 | 20 |
| 1 | 0x623168 | 0x623193 | 11 |
| 2 | 0x623194 | 0x6231af | 7 |
| 3 | 0x6231b0 | 0x6231bb | 3 |
| 4 | 0x6231bc | 0x6231cb | 4 |
| 5 | 0x6231cc | 0x6231db | 4 |
| 6 | 0x6231dc | 0x6231ef | 5 |
| 7 | 0x6231f0 | 0x6231f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    None_callee[""]
    Initialise -->|"call"| None_callee
    sprintf_callee["sprintf"]
    Initialise -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Initialise -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CRadar` | `0x32b300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x62312c` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6231bc` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6231f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a30` | — | — | DATA | No | Yes |
| `0x32b30c` | CRadar::Initialise | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a370` | — | — | INDIRECTION | No | Yes |
| `0x8d74f0` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

