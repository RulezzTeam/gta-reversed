# Function: `IsDoubleTapped`

> **Qualified Name:** `CTouchInterface::IsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471120` |
| **Signature** | `bool IsDoubleTapped(WidgetIDs WidgetID, bool bShowEffects, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x471120` .. `0x471217` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1793
DWARF DIE: 2ffb24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471120
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsDoubleTapped(WidgetIDs WidgetID, bool bShowEffects, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTapEffect @ 0x31c780 | CTapEffect
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 * TYPE: CTapEffect * | CTapEffect
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 */

/* TouchInterface.cpp:1793
   DWARF DIE: 2ffb24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTouchInterface::IsDoubleTapped(WidgetIDs WidgetID,bool bShowEffects,int nFrameCount)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  CPad *pCVar4;
  CTapEffect *this;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bReturn@[???] */
    pCVar4 = CPad::GetPad(0);
    if ((pCVar4->DisablePlayerControls == 0) ||
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) != 0)) {
      if (0 < nFrameCount) {
        CWidget::SetEnabled(m_pWidgets[WidgetID],true);
        m_pWidgets[WidgetID]->m_nFrameCount = (int)(float)nFrameCount;
      }
      uVar3 = (*m_pWidgets[WidgetID]->_vptr_CWidget[10])();
      bVar1 = (byte)uVar3;
      if (((uVar3 & 1) != 0) && (bShowEffects)) {
        bVar2 = CHID::Implements(m_pWidgets[WidgetID]->m_HIDMapping);
        if (!bVar2) {
          this = operator_new(0x38);
                    /* Begin: inline CVector2D GetTouchPosition(int nTouchIndex) */
          CTapEffect::CTapEffect
                    (this,"hud_circle",m_vecCachedPos[m_pWidgets[WidgetID]->m_nTouchIndex]);
        }
        bVar1 = 1;
      }
      goto LAB_00471200;
    }
  }
  bVar1 = 0;
LAB_00471200:
  return (bool)(bVar1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471144` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x471144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x471144` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x471144` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x471148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x471148` | **CBRANCH** | `` | `(ram, 0x47116c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47114c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x47114c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x47114c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x47114c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x47114c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x47114c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x471154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 13 | `0x471158` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x471158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47115c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x47115c` | **CBRANCH** | `` | `(ram, 0x471174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x471160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x471160` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x471160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x471164` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x471164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x471164` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000114, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x471168` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x471168` | **CBRANCH** | `` | `(ram, 0x471174, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x471168` | **INT_RIGHT** | `(unique, 0x1000004a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x471168` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x47116c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x471170` | **BRANCH** | `` | `(ram, 0x471200, 1)` | Unconditional jump to target address |
| 29 | `0x471178` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 30 | `0x471178` | **CBRANCH** | `` | `(ram, 0x4711a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x471180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x471180` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x471180` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006c, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x471188` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 35 | `0x47118c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x47118c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47118c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000074, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x471190` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 39 | `0x4711a0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 40 | `0x4711a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 41 | `0x4711a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4711a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x4711a8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4711a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007c, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4711ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 46 | `0x4711ac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4711b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4711b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4711b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x4711b4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4711b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 52 | `0x4711b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4711b8` | **CBRANCH** | `` | `(ram, 0x471200, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4711bc` | **CBRANCH** | `` | `(ram, 0x471200, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4711c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x4711c0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4711c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4711c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4711c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4711c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 61 | `0x4711cc` | **CBRANCH** | `` | `(ram, 0x4711fc, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4711cc` | **BOOL_NEGATE** | `(unique, 0x10000053, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 63 | `0x4711d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 64 | `0x4711d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x4711d8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4711d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008c, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4711e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x4711e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4711e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4711f0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4711f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4711f4` | **LOAD** | `(unique, 0x10000042, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 73 | `0x4711f8` | **CALL** | `` | `(ram, 0x31c780, 8), (register, 0x4000, 8), (unique, 0x10000054, 8), (...` | Direct function call |
| 74 | `0x4711f8` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x8391e4, 8)` | Direct copy/assignment of a value |
| 75 | `0x4711fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x471200` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x47120c` | **INT_AND** | `(unique, 0x10000118, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x47120c` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000118, 1)` | Type cast without changing bit representation |
| 79 | `0x471214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 160 | 705 | 545 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 44 | 718 | 674 |
| this | (register, 0x4000, 8) | ? | — | 190 | 231 | 41 |
| bVar1 | (register, 0x4000, 1) | ? | — | 84 | 707 | 623 |
| bVar1 | (register, 0x4000, 1) | ? | — | 704 | 707 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 705 | 707 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 706 | 707 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 180 | 703 | 523 |
| bShowEffects | (register, 0x4008, 1) | ? | — | 170 | 170 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 33 | 737 | 704 |
| nFrameCount | (register, 0x4010, 4) | ? | — | 101 | 117 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bShowEffects | bool | 1 |
| WidgetID | WidgetIDs | 1 |
| nFrameCount | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x471200 | INT_AND@0x47120c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471120 | — |
| block_1 | BlockNode | B1 | 0x47114c | — |
| block_2 | BlockNode | B2 | 0x471160 | — |
| block_3 | BlockNode | B3 | 0x471174 | — |
| block_4 | BlockNode | B4 | 0x47117c | — |
| block_5 | BlockNode | B5 | 0x4711a8 | — |
| block_6 | BlockNode | B6 | 0x4711bc | — |
| block_7 | BlockNode | B7 | 0x4711c0 | — |
| block_8 | BlockNode | B8 | 0x4711d0 | — |
| block_9 | BlockNode | B9 | 0x4711fc | — |
| block_10 | BlockNode | B10 | 0x47116c | — |
| block_11 | BlockNode | B11 | 0x471200 | — |
| stmt_0 | StmtNode | assignment | 0x471144 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x471144 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x471144 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x471144 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x471148 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x471148 | 5 |
| expr_11 | ExprNode | None (ram, 0x47116c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x47114c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47114c | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47114c | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47114c | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47114c | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47114c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x471154 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x471158 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x471158 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47115c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x47115c | 16 |
| expr_33 | ExprNode | None (ram, 0x471174, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x471160 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x471160 | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x471160 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x471164 | 20 |
| expr_41 | ExprNode | (unique, 0x10000114, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x471164 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x471164 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000114, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x471168 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x471168 | 24 |
| expr_49 | ExprNode | None (ram, 0x471174, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x471168 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x471168 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004a, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x47116c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x471170 | 28 |
| expr_57 | ExprNode | None (ram, 0x471200, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x471178 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x471178 | 30 |
| expr_61 | ExprNode | None (ram, 0x4711a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x471180 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x471180 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x471180 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006c, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | call | 0x471188 | 34 |
| expr_69 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x47118c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47118c | 36 |
| expr_73 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47118c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000074, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x471190 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4711a0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | store | 0x4711a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4711a4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4711a8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4711a8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4711a8 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007c, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x4711ac | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4711ac | 46 |
| expr_93 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4711b0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4711b0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4711b4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4711b4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4711b8 | 51 |
| expr_103 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4711b8 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4711b8 | 53 |
| expr_107 | ExprNode | None (ram, 0x471200, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x4711bc | 54 |
| expr_109 | ExprNode | None (ram, 0x471200, 1), (register, 0x4008, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4711c0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4711c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4711c0 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x4711c4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4711c4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4711c8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4711cc | 61 |
| expr_123 | ExprNode | None (ram, 0x4711fc, 1), (unique, 0x10000053, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4711cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000053, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | call | 0x4711d4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4711d8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4711d8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4711d8 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008c, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | load | 0x4711e8 | 67 |
| expr_135 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4711e8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4711e8 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x84, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4711f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x9d2ea8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4711f0 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000094, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_144 | StmtNode | load | 0x4711f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000042, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | call | 0x4711f8 | 73 |
| expr_147 | ExprNode | None (ram, 0x31c780, 8), (register, 0x4000, 8), (unique, 0x10000054, 8), (uni... | — | — |
| stmt_148 | StmtNode | assignment | 0x4711f8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000054, 8) (const, 0x8391e4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4711fc | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x471200 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x47120c | 77 |
| expr_155 | ExprNode | (unique, 0x10000118, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x47120c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (unique, 0x10000118, 1) | — | — |
| stmt_158 | StmtNode | return | 0x471214 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471144 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x471144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x471144 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x471144 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x471148 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x471148 | if ((unique, 0x31600, 1)) goto (ram, 0x47116c, 1) |  | (ram, 0x47116c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x47114c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x47114c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x47114c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x47114c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x47114c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x47114c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x471154 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 13 | 0x471158 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x471158 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 15 | 0x47115c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 16 | 0x47115c | if ((unique, 0x31500, 1)) goto (ram, 0x471174, 1) |  | (ram, 0x471174, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x471160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x471160 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 19 | 0x471160 | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x471164 | (unique, 0x10000114, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000114, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x471164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 22 | 0x471164 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000114, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000114, 4), (const, 0x0, 4) | inferred |
| 23 | 0x471168 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 1), (const, 0x0, 1) | inferred |
| 24 | 0x471168 | if ((unique, 0x30c00, 1)) goto (ram, 0x471174, 1) |  | (ram, 0x471174, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x471168 | (unique, 0x1000004a, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000004a, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 26 | 0x471168 | (unique, 0x1000004b, 1) = int_and((unique, 0x1000004a, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004a, 1), (const, 0x1, 1) | inferred |
| 27 | 0x47116c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x471170 | branch((ram, 0x471200, 1)) |  | (ram, 0x471200, 1) | inferred |
| 29 | 0x471178 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 30 | 0x471178 | if ((unique, 0x2400, 1)) goto (ram, 0x4711a8, 1) |  | (ram, 0x4711a8, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x471180 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x471180 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 33 | 0x471180 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006c, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 34 | 0x471188 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 35 | 0x47118c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x47118c | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 37 | 0x47118c | (unique, 0xe300, 8) = ptradd((unique, 0x10000074, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000074, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 38 | 0x471190 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 39 | 0x4711a0 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x4711a4 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 41 | 0x4711a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 42 | 0x4711a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x4711a8 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 44 | 0x4711a8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007c, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4711ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 46 | 0x4711ac | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4711b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4711b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4711b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 50 | 0x4711b4 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x4711b8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 52 | 0x4711b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x4711b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x471200, 1) |  | (ram, 0x471200, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x4711bc | if ((register, 0x4008, 1)) goto (ram, 0x471200, 1) |  | (ram, 0x471200, 1), (register, 0x4008, 1) | inferred |
| 55 | 0x4711c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x4711c0 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 57 | 0x4711c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4711c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4711c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4711c8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 61 | 0x4711cc | if ((unique, 0x10000053, 1)) goto (ram, 0x4711fc, 1) |  | (ram, 0x4711fc, 1), (unique, 0x10000053, 1) | inferred |
| 62 | 0x4711cc | (unique, 0x10000053, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000053, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x4711d4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 64 | 0x4711d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x4711d8 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 66 | 0x4711d8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008c, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4711e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x4711e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 69 | 0x4711e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x84, 8) | inferred |
| 70 | 0x4711f0 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 71 | 0x4711f0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4711f4 | (unique, 0x10000042, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000042, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 73 | 0x4711f8 | (ram, 0x31c780, 8)((register, 0x4000, 8), (unique, 0x10000054, 8), (unique, 0x10000042, 8)) |  | (ram, 0x31c780, 8), (register, 0x4000, 8), (unique, 0x10000054, 8),... | inferred |
| 74 | 0x4711f8 | (unique, 0x10000054, 8) = copy((const, 0x8391e4, 8)) | (unique, 0x10000054, 8) | (const, 0x8391e4, 8) | inferred |
| 75 | 0x4711fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x471200 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 77 | 0x47120c | (unique, 0x10000118, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x10000118, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 78 | 0x47120c | (register, 0x4000, 1) = cast((unique, 0x10000118, 1)) | (register, 0x4000, 1) | (unique, 0x10000118, 1) | inferred |
| 79 | 0x471214 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x471120\n0x471148"]
    BB1["Block 1\n0x47114c\n0x47115c"]
    BB2["Block 2\n0x471160\n0x471168"]
    BB3["Block 3\n0x471174\n0x471178"]
    BB4["Block 4\n0x47117c\n0x4711a4"]
    BB5["Block 5\n0x4711a8\n0x4711b8"]
    BB6["Block 6\n0x4711bc\n0x4711bc"]
    BB7["Block 7\n0x4711c0\n0x4711cc"]
    BB8["Block 8\n0x4711d0\n0x4711f8"]
    BB9["Block 9\n0x4711fc\n0x4711fc"]
    BB10["Block 10\n0x47116c\n0x471170"]
    BB11["Block 11\n0x471200\n0x471214"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471120 | 0x471148 | 0 | 2 |
| 1 | 0x47114c | 0x47115c | 1 | 2 |
| 2 | 0x471160 | 0x471168 | 1 | 2 |
| 3 | 0x471174 | 0x471178 | 2 | 2 |
| 4 | 0x47117c | 0x4711a4 | 1 | 1 |
| 5 | 0x4711a8 | 0x4711b8 | 2 | 2 |
| 6 | 0x4711bc | 0x4711bc | 1 | 2 |
| 7 | 0x4711c0 | 0x4711cc | 1 | 2 |
| 8 | 0x4711d0 | 0x4711f8 | 1 | 1 |
| 9 | 0x4711fc | 0x4711fc | 2 | 1 |
| 10 | 0x47116c | 0x471170 | 2 | 1 |
| 11 | 0x471200 | 0x471214 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x471120\n0x47114b"]
    BB1["Block 1\n0x47114c\n0x47115f"]
    BB2["Block 2\n0x471160\n0x47116b"]
    BB3["Block 3\n0x47116c\n0x471173"]
    BB4["Block 4\n0x471174\n0x47117b"]
    BB5["Block 5\n0x47117c\n0x4711a7"]
    BB6["Block 6\n0x4711a8\n0x4711bb"]
    BB7["Block 7\n0x4711bc\n0x4711bf"]
    BB8["Block 8\n0x4711c0\n0x4711cf"]
    BB9["Block 9\n0x4711d0\n0x4711fb"]
    BB10["Block 10\n0x4711fc\n0x4711ff"]
    BB11["Block 11\n0x471200\n0x471217"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471120 | 0x47114b | 11 |
| 1 | 0x47114c | 0x47115f | 5 |
| 2 | 0x471160 | 0x47116b | 3 |
| 3 | 0x47116c | 0x471173 | 2 |
| 4 | 0x471174 | 0x47117b | 2 |
| 5 | 0x47117c | 0x4711a7 | 11 |
| 6 | 0x4711a8 | 0x4711bb | 5 |
| 7 | 0x4711bc | 0x4711bf | 1 |
| 8 | 0x4711c0 | 0x4711cf | 4 |
| 9 | 0x4711d0 | 0x4711fb | 11 |
| 10 | 0x4711fc | 0x4711ff | 1 |
| 11 | 0x471200 | 0x471217 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bShowEffects | bool |
| parameter | WidgetID | WidgetIDs |
| parameter | nFrameCount | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31c780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoubleTapped["IsDoubleTapped"]
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> IsDoubleTapped
    GetPad_callee["GetPad"]
    IsDoubleTapped -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    IsDoubleTapped -->|"call"| SetEnabled_callee
    None_callee[""]
    IsDoubleTapped --->|"indirect"| None_callee
    Implements_callee["Implements"]
    IsDoubleTapped -->|"call"| Implements_callee
    operator_new_callee["operator.new"]
    IsDoubleTapped -->|"call"| operator_new_callee
    CTapEffect_callee["CTapEffect"]
    IsDoubleTapped -->|"call"| CTapEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x471154` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x471188` | No | Yes | SetEnabled |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4711b4` | Yes | No |  |
| `Implements` | `CHID` | `0x321cd0` | `0x4711c8` | No | Yes | Implements |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4711d4` | No | Yes | operator.new |
| `CTapEffect` | `CTapEffect` | `0x31c780` | `0x4711f8` | No | Yes | CTapEffect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949538` | — | — | DATA | No | Yes |
| `0x33091c` | CTouchInterface::IsDoubleTapped | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f238` | — | — | INDIRECTION | No | Yes |
| `0x8a9e48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTouchInterface::IsDoubleTapped | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

