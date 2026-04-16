# Function: `LookAroundUpDown`

> **Qualified Name:** `CPad::LookAroundUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df8c8` |
| **Signature** | `Int16 LookAroundUpDown(CPad * this)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x5df8c8` .. `0x5df99f` |

## Function Metadata

**Comment:**

Pad.cpp:3980
DWARF DIE: a164d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 LookAroundUpDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df8c8
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int16 LookAroundUpDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsHeldDown @ 0x31e6c0 | CTouchInterface
 * CALLEE: Using3rdPersonMouseCam @ 0x32e860 | CCam
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3980
   DWARF DIE: a164d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 LookAroundUpDown(CPad * this) */

Int16 __thiscall CPad::LookAroundUpDown(CPad *this)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  HIDInputType HVar4;
  int iVar5;
  
                    /* Unresolved local var: Int16 StickY@[???] */
                    /* Begin: inline int16 GetRightStickY(CPad * this) */
                    /* Begin: inline int32 Get(MobileSetting setting) */
  sVar3 = -Pads[0].NewState.RightStickY;
  if (MobileSettings::settings[0xf].value == 0) {
    sVar3 = Pads[0].NewState.RightStickY;
  }
  iVar5 = (int)sVar3;
  iVar1 = -iVar5;
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
                    /* Begin: inline bool GetLookBehindForPed(CPad * this) */
  if ((iVar1 < 0x65) ||
     ((this->DisablePlayerControls == 0 &&
      (((this->bHasJetPack == '\0' || (HVar4 = CHID::GetInputType(), HVar4 != HID_INPUT_TYPE_TOUCH))
       && (bVar2 = CTouchInterface::IsHeldDown(WIDGET_LOOK,1), bVar2)))))) {
    bVar2 = CCam::Using3rdPersonMouseCam(TheCamera.Cams);
    sVar3 = 0;
    if ((0x32 < iVar1) && (bVar2)) {
      if (iVar5 < 1) {
        iVar5 = iVar5 + 0x32;
      }
      else {
        iVar5 = iVar5 + -0x32;
      }
      sVar3 = (short)(int)((float)iVar5 * 0.5);
    }
  }
  else if (iVar5 < 1) {
    sVar3 = sVar3 + 0x32;
  }
  else {
    sVar3 = sVar3 + -0x32;
  }
  return sVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df8ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5df8f0` | **INT_2COMP** | `(unique, 0x39c00, 2)` | `(ram, 0xcc29e6, 2)` | Two's complement negation (unary minus) |
| 2 | `0x5df8f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5df8f0` | **MULTIEQUAL** | `(unique, 0x39c00, 2)` | `(unique, 0x10000079, 2), (unique, 0x1000007b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5df8f0` | **COPY** | `(unique, 0x10000079, 2)` | `(unique, 0x39c00, 2)` | Direct copy/assignment of a value |
| 5 | `0x5df8f0` | **COPY** | `(unique, 0x1000007b, 2)` | `(ram, 0xcc29e6, 2)` | Direct copy/assignment of a value |
| 6 | `0x5df8f4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x39c00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5df8f8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 8 | `0x5df8fc` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7cb00, 4)` | Two's complement negation (unary minus) |
| 9 | `0x5df8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5df8fc` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5df8fc` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 12 | `0x5df8fc` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 13 | `0x5df904` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x39c00, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 14 | `0x5df904` | **CBRANCH** | `` | `(ram, 0x5df944, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5df908` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x5df908` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5df90c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x5df90c` | **CBRANCH** | `` | `(ram, 0x5df924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5df910` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5df910` | **MULTIEQUAL** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5df914` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 22 | `0x5df914` | **CBRANCH** | `` | `(ram, 0x5df978, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5df91c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x39c00, 2), (const, 0xffce, 2)` | Integer addition |
| 24 | `0x5df920` | **BRANCH** | `` | `(ram, 0x5df994, 1)` | Unconditional jump to target address |
| 25 | `0x5df924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5df924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5df928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x5df928` | **CBRANCH** | `` | `(ram, 0x5df934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5df92c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 30 | `0x5df92c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5df92c` | **INDIRECT** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5df930` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5df930` | **CBRANCH** | `` | `(ram, 0x5df910, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5df934` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5df934` | **MULTIEQUAL** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5df93c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4)` | Direct function call |
| 37 | `0x5df93c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5df93c` | **INDIRECT** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5df940` | **CBRANCH** | `` | `(ram, 0x5df910, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5df944` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5df944` | **MULTIEQUAL** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5df950` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e860, 8), (unique, 0x10000051, 8)` | Direct function call |
| 43 | `0x5df950` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5df950` | **INDIRECT** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5df950` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5df950` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5df95c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 48 | `0x5df960` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x32, 4), (unique, 0x39c00, 4)` | Signed integer less-than (<) |
| 49 | `0x5df960` | **CBRANCH** | `` | `(ram, 0x5df994, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5df964` | **CBRANCH** | `` | `(ram, 0x5df994, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5df96c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 52 | `0x5df96c` | **CBRANCH** | `` | `(ram, 0x5df980, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5df970` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0xffffffce, 4)` | Integer addition |
| 54 | `0x5df974` | **BRANCH** | `` | `(ram, 0x5df984, 1)` | Unconditional jump to target address |
| 55 | `0x5df978` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x39c00, 2), (const, 0x32, 2)` | Integer addition |
| 56 | `0x5df97c` | **BRANCH** | `` | `(ram, 0x5df994, 1)` | Unconditional jump to target address |
| 57 | `0x5df980` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x32, 4)` | Integer addition |
| 58 | `0x5df984` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 59 | `0x5df984` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5df98c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 61 | `0x5df990` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x5df990` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x5df994` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x23d00, 2), (unique, 0x22f00, 2), (register, 0x4000, 2), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5df994` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5df994` | **MULTIEQUAL** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5df99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 67 | `0x5df99c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 68 | `0x5df99c` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 69 | `0x5df99c` | **COPY** | `(ram, 0xcc29e6, 2)` | `(ram, 0xcc29e6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 581 | 582 | 1 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 73 | 253 | 180 |
| iVar1 | (unique, 0x10000071, 4) | ? | — | 253 | 584 | 331 |
| iVar1 | (unique, 0x10000075, 4) | ? | — | 253 | 585 | 332 |
| sVar3 | (unique, 0x22f00, 2) | ? | — | 119 | 558 | 439 |
| sVar3 | (unique, 0x23d00, 2) | ? | — | 96 | 558 | 462 |
| sVar3 | (unique, 0x39c00, 2) | ? | — | 47 | 517 | 470 |
| sVar3 | (unique, 0x10000079, 2) | ? | — | 517 | 586 | 69 |
| sVar3 | (unique, 0x1000007b, 2) | ? | — | 517 | 587 | 70 |
| sVar3 | (register, 0x4000, 2) | ? | — | 335 | 558 | 223 |
| sVar3 | (register, 0x4000, 2) | ? | — | 556 | 558 | 2 |
| sVar3 | (register, 0x4000, 2) | ? | — | 557 | 558 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 136 | 141 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 153 | 173 | 20 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 209 | 512 | 303 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 186 | 512 | 326 |
| iVar5 | (unique, 0x7cb00, 4) | ? | — | 47 | 585 | 538 |
| iVar5 | (register, 0x4040, 4) | ? | — | 189 | 512 | 323 |
| HVar4 | (register, 0x4000, 4) | ? | — | 130 | 131 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar3 | short | (register, 0x4000, 2) |
| sVar3 | short | (register, 0x4000, 2) |
| sVar3 | short | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | 0x5df8fc | INT_SLESS@0x5df904, INT_SLESS@0x5df960 |
| sVar3 | (unique, 0x39c00, 2) | 0x5df8f0 | INT_SEXT@0x5df8f4, INT_ADD@0x5df978, INT_ADD@0x5df91c |
| sVar3 | (register, 0x4000, 2) | 0x5df994 | COPY@0x5df99c |
| iVar5 | (register, 0x4040, 4) | 0x5df984 | INT2FLOAT@0x5df984 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df8c8 | — |
| block_1 | BlockNode | B1 | 0x5df8f0 | — |
| block_2 | BlockNode | B2 | 0x5df8f0 | — |
| block_3 | BlockNode | B3 | 0x5df8fc | — |
| block_4 | BlockNode | B4 | 0x5df8fc | — |
| block_5 | BlockNode | B5 | 0x5df908 | — |
| block_6 | BlockNode | B6 | 0x5df924 | — |
| block_7 | BlockNode | B7 | 0x5df92c | — |
| block_8 | BlockNode | B8 | 0x5df934 | — |
| block_9 | BlockNode | B9 | 0x5df944 | — |
| block_10 | BlockNode | B10 | 0x5df964 | — |
| block_11 | BlockNode | B11 | 0x5df968 | — |
| block_12 | BlockNode | B12 | 0x5df980 | — |
| block_13 | BlockNode | B13 | 0x5df970 | — |
| block_14 | BlockNode | B14 | 0x5df984 | — |
| block_15 | BlockNode | B15 | 0x5df910 | — |
| block_16 | BlockNode | B16 | 0x5df978 | — |
| block_17 | BlockNode | B17 | 0x5df918 | — |
| block_18 | BlockNode | B18 | 0x5df994 | — |
| stmt_0 | StmtNode | assignment | 0x5df8ec | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9beda0, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df8f0 | 1 |
| expr_3 | ExprNode | (unique, 0x39c00, 2) (ram, 0xcc29e6, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x5df8f0 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5df8f0 | 3 |
| expr_7 | ExprNode | (unique, 0x39c00, 2) (unique, 0x10000079, 2), (unique, 0x1000007b, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5df8f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000079, 2) (unique, 0x39c00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df8f0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007b, 2) (ram, 0xcc29e6, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5df8f4 | 6 |
| expr_13 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x39c00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df8f8 | 7 |
| expr_15 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5df8fc | 8 |
| expr_17 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5df8fc | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5df8fc | 10 |
| expr_21 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000071, 4), (unique, 0x10000075, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df8fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000071, 4) (unique, 0x39c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df8fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000075, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df904 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x39c00, 4), (const, 0x65, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5df904 | 14 |
| expr_29 | ExprNode | None (ram, 0x5df944, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5df908 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df908 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df90c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5df90c | 18 |
| expr_37 | ExprNode | None (ram, 0x5df924, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5df910 | 19 |
| expr_39 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df910 | 20 |
| expr_41 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5df914 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5df914 | 22 |
| expr_45 | ExprNode | None (ram, 0x5df978, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5df91c | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 2) (unique, 0x39c00, 2), (const, 0xffce, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x5df920 | 24 |
| expr_49 | ExprNode | None (ram, 0x5df994, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5df924 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5df924 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5df928 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5df928 | 28 |
| expr_57 | ExprNode | None (ram, 0x5df934, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x5df92c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5df92c | 30 |
| expr_61 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x82, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5df92c | 31 |
| expr_63 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2), (const, 0x82, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5df930 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5df930 | 33 |
| expr_67 | ExprNode | None (ram, 0x5df910, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5df934 | 34 |
| expr_69 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5df934 | 35 |
| expr_71 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2) | — | — |
| stmt_72 | StmtNode | call | 0x5df93c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5df93c | 37 |
| expr_75 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5df93c | 38 |
| expr_77 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5df940 | 39 |
| expr_79 | ExprNode | None (ram, 0x5df910, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5df944 | 40 |
| expr_81 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5df944 | 41 |
| expr_83 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2) | — | — |
| stmt_84 | StmtNode | call | 0x5df950 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x32e860, 8), (unique, 0x10000051, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5df950 | 43 |
| expr_87 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5df950 | 44 |
| expr_89 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2), (const, 0x99, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5df950 | 45 |
| expr_91 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5df950 | 46 |
| expr_93 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x178, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5df95c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x5df960 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (const, 0x32, 4), (unique, 0x39c00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5df960 | 49 |
| expr_99 | ExprNode | None (ram, 0x5df994, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5df964 | 50 |
| expr_101 | ExprNode | None (ram, 0x5df994, 1), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5df96c | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5df96c | 52 |
| expr_105 | ExprNode | None (ram, 0x5df980, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5df970 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0xffffffce, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5df974 | 54 |
| expr_109 | ExprNode | None (ram, 0x5df984, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5df978 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 2) (unique, 0x39c00, 2), (const, 0x32, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x5df97c | 56 |
| expr_113 | ExprNode | None (ram, 0x5df994, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5df980 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7cb00, 4), (const, 0x32, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5df984 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5df984 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5df98c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5df990 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5df990 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5df994 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 2) (unique, 0x23d00, 2), (unique, 0x22f00, 2), (register, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x5df994 | 64 |
| expr_129 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)... | — | — |
| stmt_130 | StmtNode | assignment | 0x5df994 | 65 |
| expr_131 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)... | — | — |
| stmt_132 | StmtNode | return | 0x5df99c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x5df99c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5df99c | 68 |
| expr_137 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5df99c | 69 |
| expr_139 | ExprNode | (ram, 0xcc29e6, 2) (ram, 0xcc29e6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df8ec | (register, 0x108, 1) = int_equal((ram, 0x9beda0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beda0, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5df8f0 | (unique, 0x39c00, 2) = int_2comp((ram, 0xcc29e6, 2)) | (unique, 0x39c00, 2) | (ram, 0xcc29e6, 2) | inferred |
| 2 | 0x5df8f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5df8f0 | (unique, 0x39c00, 2) = phi((unique, 0x10000079, 2), (unique, 0x1000007b, 2)) | (unique, 0x39c00, 2) | (unique, 0x10000079, 2), (unique, 0x1000007b, 2) | inferred |
| 4 | 0x5df8f0 | (unique, 0x10000079, 2) = copy((unique, 0x39c00, 2)) | (unique, 0x10000079, 2) | (unique, 0x39c00, 2) | inferred |
| 5 | 0x5df8f0 | (unique, 0x1000007b, 2) = copy((ram, 0xcc29e6, 2)) | (unique, 0x1000007b, 2) | (ram, 0xcc29e6, 2) | inferred |
| 6 | 0x5df8f4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x39c00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x39c00, 2) | inferred |
| 7 | 0x5df8f8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7cb00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | inferred |
| 8 | 0x5df8fc | (unique, 0x39c00, 4) = int_2comp((unique, 0x7cb00, 4)) | (unique, 0x39c00, 4) | (unique, 0x7cb00, 4) | inferred |
| 9 | 0x5df8fc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 10 | 0x5df8fc | (unique, 0x39c00, 4) = phi((unique, 0x10000071, 4), (unique, 0x10000075, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000071, 4), (unique, 0x10000075, 4) | inferred |
| 11 | 0x5df8fc | (unique, 0x10000071, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000071, 4) | (unique, 0x39c00, 4) | inferred |
| 12 | 0x5df8fc | (unique, 0x10000075, 4) = copy((unique, 0x7cb00, 4)) | (unique, 0x10000075, 4) | (unique, 0x7cb00, 4) | inferred |
| 13 | 0x5df904 | (unique, 0x2400, 1) = int_sless((unique, 0x39c00, 4), (const, 0x65, 4)) | (unique, 0x2400, 1) | (unique, 0x39c00, 4), (const, 0x65, 4) | inferred |
| 14 | 0x5df904 | if ((unique, 0x2400, 1)) goto (ram, 0x5df944, 1) |  | (ram, 0x5df944, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x5df908 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x5df908 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 17 | 0x5df90c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 18 | 0x5df90c | if ((unique, 0x31500, 1)) goto (ram, 0x5df924, 1) |  | (ram, 0x5df924, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x5df910 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 20 | 0x5df910 | (ram, 0xcc29e6, 2) = phi((ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2) | inferred |
| 21 | 0x5df914 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 22 | 0x5df914 | if ((unique, 0x2400, 1)) goto (ram, 0x5df978, 1) |  | (ram, 0x5df978, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x5df91c | (unique, 0x23d00, 2) = (unique, 0x39c00, 2) + (const, 0xffce, 2) | (unique, 0x23d00, 2) | (unique, 0x39c00, 2), (const, 0xffce, 2) | exact |
| 24 | 0x5df920 | branch((ram, 0x5df994, 1)) |  | (ram, 0x5df994, 1) | inferred |
| 25 | 0x5df924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5df924 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 27 | 0x5df928 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x5df928 | if ((unique, 0x31500, 1)) goto (ram, 0x5df934, 1) |  | (ram, 0x5df934, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x5df92c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 30 | 0x5df92c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x82, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x82, 4) | inferred |
| 31 | 0x5df92c | (ram, 0xcc29e6, 2) = indirect((ram, 0xcc29e6, 2), (const, 0x82, 4)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2), (const, 0x82, 4) | inferred |
| 32 | 0x5df930 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5df930 | if ((unique, 0x31500, 1)) goto (ram, 0x5df910, 1) |  | (ram, 0x5df910, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5df934 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 35 | 0x5df934 | (ram, 0xcc29e6, 2) = phi((ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2) | inferred |
| 36 | 0x5df93c | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0xaf, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | inferred |
| 37 | 0x5df93c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x88, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x88, 4) | inferred |
| 38 | 0x5df93c | (ram, 0xcc29e6, 2) = indirect((ram, 0xcc29e6, 2), (const, 0x88, 4)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2), (const, 0x88, 4) | inferred |
| 39 | 0x5df940 | if ((register, 0x4000, 1)) goto (ram, 0x5df910, 1) |  | (ram, 0x5df910, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x5df944 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 41 | 0x5df944 | (ram, 0xcc29e6, 2) = phi((ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2) | inferred |
| 42 | 0x5df950 | (register, 0x4000, 1) = (ram, 0x32e860, 8)((unique, 0x10000051, 8)) | (register, 0x4000, 1) | (ram, 0x32e860, 8), (unique, 0x10000051, 8) | inferred |
| 43 | 0x5df950 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x99, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x99, 4) | inferred |
| 44 | 0x5df950 | (ram, 0xcc29e6, 2) = indirect((ram, 0xcc29e6, 2), (const, 0x99, 4)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2), (const, 0x99, 4) | inferred |
| 45 | 0x5df950 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 46 | 0x5df950 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x178, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x178, 8) | inferred |
| 47 | 0x5df95c | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 48 | 0x5df960 | (unique, 0x2400, 1) = int_sless((const, 0x32, 4), (unique, 0x39c00, 4)) | (unique, 0x2400, 1) | (const, 0x32, 4), (unique, 0x39c00, 4) | inferred |
| 49 | 0x5df960 | if ((unique, 0x2400, 1)) goto (ram, 0x5df994, 1) |  | (ram, 0x5df994, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x5df964 | if ((register, 0x4000, 1)) goto (ram, 0x5df994, 1) |  | (ram, 0x5df994, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x5df96c | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 52 | 0x5df96c | if ((unique, 0x2400, 1)) goto (ram, 0x5df980, 1) |  | (ram, 0x5df980, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x5df970 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) + (const, 0xffffffce, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0xffffffce, 4) | exact |
| 54 | 0x5df974 | branch((ram, 0x5df984, 1)) |  | (ram, 0x5df984, 1) | inferred |
| 55 | 0x5df978 | (unique, 0x22f00, 2) = (unique, 0x39c00, 2) + (const, 0x32, 2) | (unique, 0x22f00, 2) | (unique, 0x39c00, 2), (const, 0x32, 2) | exact |
| 56 | 0x5df97c | branch((ram, 0x5df994, 1)) |  | (ram, 0x5df994, 1) | inferred |
| 57 | 0x5df980 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x32, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x32, 4) | exact |
| 58 | 0x5df984 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 59 | 0x5df984 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 60 | 0x5df98c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 61 | 0x5df990 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x5df990 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x5df994 | (register, 0x4000, 2) = phi((unique, 0x23d00, 2), (unique, 0x22f00, 2), (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (unique, 0x23d00, 2), (unique, 0x22f00, 2), (register, 0x4000, 2), ... | inferred |
| 64 | 0x5df994 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0... | inferred |
| 65 | 0x5df994 | (ram, 0xcc29e6, 2) = phi((ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0xcc29e6, 2), (ram, 0... | inferred |
| 66 | 0x5df99c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 67 | 0x5df99c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 68 | 0x5df99c | (ram, 0x9beda0, 4) = copy((ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4) | inferred |
| 69 | 0x5df99c | (ram, 0xcc29e6, 2) = copy((ram, 0xcc29e6, 2)) | (ram, 0xcc29e6, 2) | (ram, 0xcc29e6, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5df8c8\n0x5df8f0"]
    BB1["Block 1\n0x5df8f0\n0x5df8f0"]
    BB2["Block 2\n0x5df8f0\n0x5df8fc"]
    BB3["Block 3\n0x5df8fc\n0x5df8fc"]
    BB4["Block 4\n0x5df8fc\n0x5df904"]
    BB5["Block 5\n0x5df908\n0x5df90c"]
    BB6["Block 6\n0x5df924\n0x5df928"]
    BB7["Block 7\n0x5df92c\n0x5df930"]
    BB8["Block 8\n0x5df934\n0x5df940"]
    BB9["Block 9\n0x5df944\n0x5df960"]
    BB10["Block 10\n0x5df964\n0x5df964"]
    BB11["Block 11\n0x5df968\n0x5df96c"]
    BB12["Block 12\n0x5df980\n0x5df980"]
    BB13["Block 13\n0x5df970\n0x5df974"]
    BB14["Block 14\n0x5df984\n0x5df990"]
    BB15["Block 15\n0x5df910\n0x5df914"]
    BB16["Block 16\n0x5df978\n0x5df97c"]
    BB17["Block 17\n0x5df918\n0x5df920"]
    BB18["Block 18\n0x5df994\n0x5df99c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df8c8 | 0x5df8f0 | 0 | 2 |
| 1 | 0x5df8f0 | 0x5df8f0 | 1 | 1 |
| 2 | 0x5df8f0 | 0x5df8fc | 2 | 2 |
| 3 | 0x5df8fc | 0x5df8fc | 1 | 1 |
| 4 | 0x5df8fc | 0x5df904 | 2 | 2 |
| 5 | 0x5df908 | 0x5df90c | 1 | 2 |
| 6 | 0x5df924 | 0x5df928 | 1 | 2 |
| 7 | 0x5df92c | 0x5df930 | 1 | 2 |
| 8 | 0x5df934 | 0x5df940 | 2 | 2 |
| 9 | 0x5df944 | 0x5df960 | 2 | 2 |
| 10 | 0x5df964 | 0x5df964 | 1 | 2 |
| 11 | 0x5df968 | 0x5df96c | 1 | 2 |
| 12 | 0x5df980 | 0x5df980 | 1 | 1 |
| 13 | 0x5df970 | 0x5df974 | 1 | 1 |
| 14 | 0x5df984 | 0x5df990 | 2 | 1 |
| 15 | 0x5df910 | 0x5df914 | 3 | 2 |
| 16 | 0x5df978 | 0x5df97c | 1 | 1 |
| 17 | 0x5df918 | 0x5df920 | 1 | 1 |
| 18 | 0x5df994 | 0x5df99c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5df8c8\n0x5df907"]
    BB1["Block 1\n0x5df908\n0x5df90f"]
    BB2["Block 2\n0x5df910\n0x5df917"]
    BB3["Block 3\n0x5df918\n0x5df923"]
    BB4["Block 4\n0x5df924\n0x5df92b"]
    BB5["Block 5\n0x5df92c\n0x5df933"]
    BB6["Block 6\n0x5df934\n0x5df943"]
    BB7["Block 7\n0x5df944\n0x5df963"]
    BB8["Block 8\n0x5df964\n0x5df967"]
    BB9["Block 9\n0x5df968\n0x5df96f"]
    BB10["Block 10\n0x5df970\n0x5df977"]
    BB11["Block 11\n0x5df978\n0x5df97f"]
    BB12["Block 12\n0x5df980\n0x5df983"]
    BB13["Block 13\n0x5df984\n0x5df993"]
    BB14["Block 14\n0x5df994\n0x5df99f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df8c8 | 0x5df907 | 16 |
| 1 | 0x5df908 | 0x5df90f | 2 |
| 2 | 0x5df910 | 0x5df917 | 2 |
| 3 | 0x5df918 | 0x5df923 | 3 |
| 4 | 0x5df924 | 0x5df92b | 2 |
| 5 | 0x5df92c | 0x5df933 | 2 |
| 6 | 0x5df934 | 0x5df943 | 4 |
| 7 | 0x5df944 | 0x5df963 | 8 |
| 8 | 0x5df964 | 0x5df967 | 1 |
| 9 | 0x5df968 | 0x5df96f | 2 |
| 10 | 0x5df970 | 0x5df977 | 2 |
| 11 | 0x5df978 | 0x5df97f | 2 |
| 12 | 0x5df980 | 0x5df983 | 1 |
| 13 | 0x5df984 | 0x5df993 | 4 |
| 14 | 0x5df994 | 0x5df99f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 5 | 15 |
| 15 | 16 |
| 15 | 17 |
| 4 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| call_arg | callee: (ram, 0x32e860, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LookAroundUpDown["LookAroundUpDown"]
    LookAroundUpDown_caller["LookAroundUpDown"]
    LookAroundUpDown_caller --> LookAroundUpDown
    GetInputType_callee["GetInputType"]
    LookAroundUpDown -->|"call"| GetInputType_callee
    IsHeldDown_callee["IsHeldDown"]
    LookAroundUpDown -->|"call"| IsHeldDown_callee
    Using3rdPersonMouseCam_callee["Using3rdPersonMouseCam"]
    LookAroundUpDown -->|"call"| Using3rdPersonMouseCam_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookAroundUpDown` | `CPad` | `0x330110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5df92c` | No | Yes | GetInputType |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5df93c` | No | Yes | IsHeldDown |
| `Using3rdPersonMouseCam` | `CCam` | `0x32e860` | `0x5df950` | No | Yes | Using3rdPersonMouseCam |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949138` | — | — | DATA | No | Yes |
| `0x33011c` | CPad::LookAroundUpDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878cd8` | — | — | INDIRECTION | No | Yes |
| `0x8d13d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::LookAroundUpDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

