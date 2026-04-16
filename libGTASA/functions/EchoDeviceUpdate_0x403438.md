# Function: `EchoDeviceUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403438` |
| **Signature** | `ALboolean EchoDeviceUpdate(ALeffectState * effect, ALCdevice * Device)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x403438` .. `0x4034f7` |

## Function Metadata

**Comment:**

alcEcho.c:66
DWARF DIE: 216e0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403438
 * Signature: ALboolean EchoDeviceUpdate(ALeffectState * effect, ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: _func_ALvoid_ALeffectState_ptr * | _func_ALvoid_ALeffectState_ptr
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcEcho.c:66
   DWARF DIE: 216e0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean EchoDeviceUpdate(ALeffectState *effect,ALCdevice *Device)

{
  int iVar1;
  _func_ALvoid_ALeffectState_ptr *p_Var2;
  uint uVar3;
  float fVar4;
  
                    /* Unresolved local var: ALechoState * state@[???]
                       Unresolved local var: ALuint maxlen@[???]
                       Unresolved local var: ALuint i@[???] */
  fVar4 = (float)NEON_ucvtf(Device->Frequency);
  iVar1 = (int)(fVar4 * 0.207) + (int)(fVar4 * 0.404);
                    /* Begin: inline ALuint NextPowerOf2(ALuint value) */
  if (iVar1 == -2) {
    uVar3 = 1;
  }
  else {
    uVar3 = iVar1 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
  }
  if (uVar3 != *(uint *)&effect[1].DeviceUpdate) {
                    /* Begin: lexical_block_3
                       Unresolved local var: void * temp@[???] */
    p_Var2 = realloc(effect[1].Destroy,(ulong)uVar3 << 2);
    if (p_Var2 == (_func_ALvoid_ALeffectState_ptr *)0x0) {
      return '\0';
    }
    effect[1].Destroy = p_Var2;
    *(uint *)&effect[1].DeviceUpdate = uVar3;
  }
  if (uVar3 != 0) {
    uVar3 = 0;
    do {
      *(undefined4 *)(effect[1].Destroy + (ulong)uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)&effect[1].DeviceUpdate);
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x403444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x403458` | **CALLOTHER** | `(unique, 0x1000007f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x403458` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| 4 | `0x403460` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e53f7cf, 4)` | Floating-point multiplication |
| 5 | `0x403464` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eced917, 4)` | Floating-point multiplication |
| 6 | `0x403468` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 7 | `0x40346c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x403470` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 9 | `0x403474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 10 | `0x403478` | **CBRANCH** | `` | `(ram, 0x403484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40347c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x403480` | **BRANCH** | `` | `(ram, 0x4034a0, 1)` | Unconditional jump to target address |
| 13 | `0x403484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x403488` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x403488` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x22f00, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 16 | `0x40348c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x40348c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 18 | `0x403490` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x403490` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 20 | `0x403494` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x403494` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 22 | `0x403498` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x403498` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 24 | `0x40349c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x4034a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 26 | `0x4034a0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4034a0` | **PTRADD** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4034a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4034a0` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x4034a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 31 | `0x4034a8` | **CBRANCH** | `` | `(ram, 0x4034c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4034ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 33 | `0x4034ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4034ac` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4034b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4034b4` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 37 | `0x4034b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x4034bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x4034bc` | **CBRANCH** | `` | `(ram, 0x4034ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4034c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x4034c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4034c0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4034c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 44 | `0x4034c4` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4034c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4034c4` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 47 | `0x4034c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x4034c8` | **CBRANCH** | `` | `(ram, 0x4034e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4034cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x4034d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 51 | `0x4034d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4034d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4034d0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4034d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4034d4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 56 | `0x4034d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4034d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x4034d4` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 59 | `0x4034d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 60 | `0x4034d8` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4034d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4034d8` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 63 | `0x4034dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x4034e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 65 | `0x4034e4` | **CBRANCH** | `` | `(ram, 0x4034d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4034f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x4034f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x4034f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x4034f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 58 | 154 | 96 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 94 | 98 | 4 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 154 | 159 | 5 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 176 | 403 | 227 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 120 | 408 | 288 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 168 | 171 | 3 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 165 | 168 | 3 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 162 | 165 | 3 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 159 | 162 | 3 |
| uVar3 | (register, 0x4040, 4) | ? | — | 109 | 408 | 299 |
| uVar3 | (register, 0x4040, 4) | ? | — | 407 | 408 | 1 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 83 | 403 | 320 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 403 | 404 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 41 | 445 | 404 |
| effect | (register, 0x4000, 8) | ? | — | 433 | 443 | 10 |
| Device | (register, 0x4008, 8) | ? | — | 432 | 432 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |
| Device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | 0x4034d0 | INT_ZEXT@0x4034d4, INT_ADD@0x4034dc |
| uVar3 | (register, 0x40a0, 4) | 0x4034a0 | INT_NOTEQUAL@0x4034a4, INT_ZEXT@0x4034b0, STORE@0x4034c4, INT_NOTEQUAL@0x4034c8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 48

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403438 | — |
| block_1 | BlockNode | B1 | 0x403484 | — |
| block_2 | BlockNode | B2 | 0x40347c | — |
| block_3 | BlockNode | B3 | 0x4034a0 | — |
| block_4 | BlockNode | B4 | 0x4034ac | — |
| block_5 | BlockNode | B5 | 0x4034ec | — |
| block_6 | BlockNode | B6 | 0x4034c0 | — |
| block_7 | BlockNode | B7 | 0x4034c8 | — |
| block_8 | BlockNode | B8 | 0x4034cc | — |
| block_9 | BlockNode | B9 | 0x4034d0 | — |
| block_10 | BlockNode | B10 | 0x4034e8 | — |
| stmt_0 | StmtNode | load | 0x403444 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x403444 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | call | 0x403458 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007f, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x403458 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x1000007f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x403460 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3e53f7cf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x403464 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eced917, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x403468 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40346c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x403470 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x403474 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x403478 | 10 |
| expr_21 | ExprNode | None (ram, 0x403484, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40347c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x403480 | 12 |
| expr_25 | ExprNode | None (ram, 0x4034a0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x403484 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x403488 | 14 |
| expr_29 | ExprNode | (unique, 0x7f00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x403488 | 15 |
| expr_31 | ExprNode | (unique, 0x5a100, 4) (unique, 0x22f00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40348c | 16 |
| expr_33 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40348c | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x403490 | 18 |
| expr_37 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x403490 | 19 |
| expr_39 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x403494 | 20 |
| expr_41 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x403494 | 21 |
| expr_43 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x403498 | 22 |
| expr_45 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x403498 | 23 |
| expr_47 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x40349c | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4034a0 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4034a0 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4034a0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4034a0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4034a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000083, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4034a4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4034a8 | 31 |
| expr_63 | ExprNode | None (ram, 0x4034c8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4034ac | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4034ac | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4034ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000037, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4034b0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4034b4 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4034b8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x4034bc | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4034bc | 39 |
| expr_79 | ExprNode | None (ram, 0x4034ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | store | 0x4034c0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4034c0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4034c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000047, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4034c4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4034c4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4034c4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4034c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4034c8 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4034c8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4034e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4034cc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4034d0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4034d0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4034d0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4034d0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4034d4 | 54 |
| expr_109 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4034d4 | 55 |
| expr_111 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4034d4 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xd800, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4034d4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4034d4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000093, 8) (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4034d8 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4034d8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4034d8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4034d8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4034dc | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4034e0 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4034e4 | 65 |
| expr_131 | ExprNode | None (ram, 0x4034d0, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | return | 0x4034f4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4034f4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4034f4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | return | 0x4034f4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403444 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x403444 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 2 | 0x403458 | (unique, 0x1000007f, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000007f, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x403458 | (register, 0x5000, 4) = cast((unique, 0x1000007f, 4)) | (register, 0x5000, 4) | (unique, 0x1000007f, 4) | inferred |
| 4 | 0x403460 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e53f7cf, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e53f7cf, 4) | inferred |
| 5 | 0x403464 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3eced917, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eced917, 4) | inferred |
| 6 | 0x403468 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 7 | 0x40346c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x403470 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 9 | 0x403474 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0xfffffffe, 4) | inferred |
| 10 | 0x403478 | if ((register, 0x108, 1)) goto (ram, 0x403484, 1) |  | (ram, 0x403484, 1), (register, 0x108, 1) | inferred |
| 11 | 0x40347c | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x403480 | branch((ram, 0x4034a0, 1)) |  | (ram, 0x4034a0, 1) | inferred |
| 13 | 0x403484 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 14 | 0x403488 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 15 | 0x403488 | (unique, 0x5a100, 4) = int_or((unique, 0x22f00, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x22f00, 4), (unique, 0x7f00, 4) | inferred |
| 16 | 0x40348c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 17 | 0x40348c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 18 | 0x403490 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 19 | 0x403490 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 20 | 0x403494 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 21 | 0x403494 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 22 | 0x403498 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 23 | 0x403498 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 24 | 0x40349c | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 25 | 0x4034a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 26 | 0x4034a0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x4034a0 | (unique, 0x1000001f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 28 | 0x4034a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4034a0 | (unique, 0x10000083, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000083, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x4034a4 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x4034a8 | if ((register, 0x108, 1)) goto (ram, 0x4034c8, 1) |  | (ram, 0x4034c8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4034ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 33 | 0x4034ac | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 34 | 0x4034ac | (unique, 0x10000037, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4034b0 | (register, 0x4040, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4040, 8) | (register, 0x40a0, 4) | inferred |
| 36 | 0x4034b4 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 37 | 0x4034b8 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x4034bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4034bc | if ((unique, 0x31600, 1)) goto (ram, 0x4034ec, 1) |  | (ram, 0x4034ec, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x4034c0 | *((unique, 0x10000047, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (register, 0x4000, 8) | exact |
| 41 | 0x4034c0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 42 | 0x4034c0 | (unique, 0x10000047, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4034c4 | *((unique, 0x1000008b, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40a0, 4) | exact |
| 44 | 0x4034c4 | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 45 | 0x4034c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4034c4 | (unique, 0x1000008b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc000, 8) | inferred |
| 47 | 0x4034c8 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 48 | 0x4034c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4034e8, 1) |  | (ram, 0x4034e8, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x4034cc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x4034d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 51 | 0x4034d0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 52 | 0x4034d0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 53 | 0x4034d0 | (unique, 0x10000067, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4034d4 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 55 | 0x4034d4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4034d4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4034d4 | *((unique, 0x10000093, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | exact |
| 58 | 0x4034d4 | (unique, 0x10000093, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000093, 8) | (unique, 0xe300, 8) | inferred |
| 59 | 0x4034d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 60 | 0x4034d8 | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 61 | 0x4034d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4034d8 | (unique, 0x1000009b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000009b, 8) | (unique, 0xc000, 8) | inferred |
| 63 | 0x4034dc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 64 | 0x4034e0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x4034e4 | if ((register, 0x105, 1)) goto (ram, 0x4034d0, 1) |  | (ram, 0x4034d0, 1), (register, 0x105, 1) | inferred |
| 66 | 0x4034f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x4034f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x4034f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x4034f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x403438\n0x403478"]
    BB1["Block 1\n0x403484\n0x40349c"]
    BB2["Block 2\n0x40347c\n0x403480"]
    BB3["Block 3\n0x4034a0\n0x4034a8"]
    BB4["Block 4\n0x4034ac\n0x4034bc"]
    BB5["Block 5\n0x4034ec\n0x4034f4"]
    BB6["Block 6\n0x4034c0\n0x4034c4"]
    BB7["Block 7\n0x4034c8\n0x4034c8"]
    BB8["Block 8\n0x4034cc\n0x4034cc"]
    BB9["Block 9\n0x4034d0\n0x4034e4"]
    BB10["Block 10\n0x4034e8\n0x4034f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403438 | 0x403478 | 0 | 2 |
| 1 | 0x403484 | 0x40349c | 1 | 1 |
| 2 | 0x40347c | 0x403480 | 1 | 1 |
| 3 | 0x4034a0 | 0x4034a8 | 2 | 2 |
| 4 | 0x4034ac | 0x4034bc | 1 | 2 |
| 5 | 0x4034ec | 0x4034f4 | 1 | 0 |
| 6 | 0x4034c0 | 0x4034c4 | 1 | 1 |
| 7 | 0x4034c8 | 0x4034c8 | 2 | 2 |
| 8 | 0x4034cc | 0x4034cc | 1 | 1 |
| 9 | 0x4034d0 | 0x4034e4 | 2 | 2 |
| 10 | 0x4034e8 | 0x4034f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x403438\n0x40347b"]
    BB1["Block 1\n0x40347c\n0x403483"]
    BB2["Block 2\n0x403484\n0x40349f"]
    BB3["Block 3\n0x4034a0\n0x4034ab"]
    BB4["Block 4\n0x4034ac\n0x4034bf"]
    BB5["Block 5\n0x4034c0\n0x4034c7"]
    BB6["Block 6\n0x4034c8\n0x4034cb"]
    BB7["Block 7\n0x4034cc\n0x4034cf"]
    BB8["Block 8\n0x4034d0\n0x4034e7"]
    BB9["Block 9\n0x4034e8\n0x4034eb"]
    BB10["Block 10\n0x4034ec\n0x4034f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403438 | 0x40347b | 17 |
| 1 | 0x40347c | 0x403483 | 2 |
| 2 | 0x403484 | 0x40349f | 7 |
| 3 | 0x4034a0 | 0x4034ab | 3 |
| 4 | 0x4034ac | 0x4034bf | 5 |
| 5 | 0x4034c0 | 0x4034c7 | 2 |
| 6 | 0x4034c8 | 0x4034cb | 1 |
| 7 | 0x4034cc | 0x4034cf | 1 |
| 8 | 0x4034d0 | 0x4034e7 | 6 |
| 9 | 0x4034e8 | 0x4034eb | 1 |
| 10 | 0x4034ec | 0x4034f7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EchoDeviceUpdate["EchoDeviceUpdate"]
    None_callee[""]
    EchoDeviceUpdate -->|"call"| None_callee
    realloc_callee["realloc"]
    EchoDeviceUpdate -->|"call"| realloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x403458` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x4034b8` | No | Yes | realloc |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c560` | — | — | INDIRECTION | No | Yes |
| `0x89e278` | — | — | DATA | No | Yes |
| `0x3edf94` | EchoCreate | — | DATA | No | Yes |
| `0x3ed4a4` | InitializeEffect | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | EchoDeviceUpdate | — | WRITE | Yes | Yes |
