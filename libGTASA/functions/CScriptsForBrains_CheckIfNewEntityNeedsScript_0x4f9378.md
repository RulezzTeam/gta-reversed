# Function: `CheckIfNewEntityNeedsScript`

> **Qualified Name:** `CScriptsForBrains::CheckIfNewEntityNeedsScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9378` |
| **Signature** | `void CheckIfNewEntityNeedsScript(CScriptsForBrains * this, CEntity * pNewEntity, Int8 BrainType, CPedGenerator * pPedGen)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x4f9378` .. `0x4f946b` |

## Function Metadata

**Comment:**

script10.cpp:441
DWARF DIE: 61e078
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckIfNewEntityNeedsScript(CScriptsForBrains * this, CEntity * pNewEntity, Int8 BrainType, CPedGenerator * pPedGen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9378
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void CheckIfNewEntityNeedsScript(CScriptsForBrains * this, CEntity * pNewEntity, Int8 BrainType, CPedGenerator * pPedGen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: StartOrRequestNewStreamedScriptBrain @ 0x4f946c | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: UInt16 * | UInt16
 * TYPE: CEntity * | CEntity
 * TYPE: CPedGenerator * | CPedGenerator
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* script10.cpp:441
   DWARF DIE: 61e078
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckIfNewEntityNeedsScript(CScriptsForBrains * this, CEntity *
   pNewEntity, Int8 BrainType, CPedGenerator * pPedGen) */

void __thiscall
CScriptsForBrains::CheckIfNewEntityNeedsScript
          (CScriptsForBrains *this,CEntity *pNewEntity,Int8 BrainType,CPedGenerator *pPedGen)

{
  uint uVar1;
  ulong uVar2;
  UInt16 *pUVar3;
  
                    /* Unresolved local var: Int32 PedGeneratorIndex@[???]
                       Unresolved local var: Bool8 bMatch@[???]
                       Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt8 loop@[???]
                       Unresolved local var: int32 RandomInt@[???] */
  if (BrainType == '\0') {
    if ((*(ushort *)&pNewEntity[0xe].field_0x4e & 0x180) != 0) {
      return;
    }
  }
  else if (((ulong)pNewEntity[4].m_pRwObject & 0x30000000000000) != 0) {
    return;
  }
  uVar2 = 0;
  pUVar3 = &this->ScriptBrainArray[0].field_5.RandomPedData.PercentageChance;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  while ((((char)pUVar3[-6] != BrainType ||
          (pNewEntity->m_nModelIndex !=
           ((anon_struct_8_3_eabc613e_for_RandomPedData *)(pUVar3 + -1))->
           PedModelOrPedGeneratorIndex)) ||
         (uVar1 = rand(),
         (int)(uint)*pUVar3 <= (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0)))) {
    uVar2 = uVar2 + 1;
    pUVar3 = pUVar3 + 10;
    if (0x45 < uVar2) {
      return;
    }
  }
  StartOrRequestNewStreamedScriptBrain(this,(UInt8)uVar2,pNewEntity,BrainType,'\x01');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f93a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x4f93a0` | **CBRANCH** | `` | `(ram, 0x4f93b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f93a4` | **LOAD** | `(unique, 0x100000a1, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 3 | `0x4f93a4` | **PTRADD** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4f93a4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f93a8` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x100000b3, 8), (const, 0x30000000000000, 8)` | Bitwise AND |
| 6 | `0x4f93a8` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 7 | `0x4f93ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4f93ac` | **CBRANCH** | `` | `(ram, 0x4f9428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4f93b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 10 | `0x4f93b4` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f93b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003d, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f93b4` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x4f93b8` | **INT_AND** | `(unique, 0x10000021, 2)` | `(unique, 0x4a500, 2), (const, 0x180, 2)` | Bitwise AND |
| 14 | `0x4f93bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000021, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x4f93bc` | **CBRANCH** | `` | `(ram, 0x4f9428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f93d0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4f93d4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f93d4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000004d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f93d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f93d4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f93d8` | **LOAD** | `(unique, 0x100000a9, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 22 | `0x4f93d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4f93d8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4f93d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4f93d8` | **SUBPIECE** | `(unique, 0x4d400, 1)` | `(unique, 0x100000a9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4f93dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (register, 0x4010, 1)` | Integer inequality comparison (!=) |
| 27 | `0x4f93e0` | **CBRANCH** | `` | `(ram, 0x4f9418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4f93e4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 29 | `0x4f93e4` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4f93e4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f93e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 32 | `0x4f93e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x4f93e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f93ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 35 | `0x4f93f0` | **CBRANCH** | `` | `(ram, 0x4f9418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4f93f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 37 | `0x4f93f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 38 | `0x4f93fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 39 | `0x4f9400` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 40 | `0x4f9404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 41 | `0x4f9408` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 42 | `0x4f940c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 43 | `0x4f9410` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4f9414` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100000cb, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x4f9414` | **CBRANCH** | `` | `(ram, 0x4f9440, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4f9414` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 47 | `0x4f9418` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x4f941c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x45, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 49 | `0x4f9420` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4f9424` | **CBRANCH** | `` | `(ram, 0x4f93d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4f943c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x4f943c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x4f943c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x4f9468` | **CALL** | `` | `(ram, 0x4f946c, 8), (register, 0x4000, 8), (unique, 0x1000001e, 1), (...` | Direct function call |
| 55 | `0x4f9468` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x4f9468` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 233 | 581 | 348 |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 428 | 589 | 161 |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 428 | 586 | 158 |
| pUVar3 | (register, 0x40b8, 8) | ? | — | 113 | 586 | 473 |
| pNewEntity | (register, 0x4008, 8) | ? | — | 233 | 585 | 352 |
| pPedGen | (register, 0x4018, 8) | ? | — | — | — | — |
| BrainType | (register, 0x4010, 1) | ? | — | 36 | 233 | 197 |
| uVar1 | (register, 0x4000, 4) | ? | — | 104 | 105 | 1 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 141 | 426 | 285 |
| uVar2 | (register, 0x40b0, 8) | ? | — | 141 | 521 | 380 |
| uVar2 | (register, 0x40b0, 8) | ? | — | 60 | 426 | 366 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pNewEntity | CEntity * | 1 |
| pPedGen | CPedGenerator * | 1 |
| BrainType | typedef Int8 char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar3 | (register, 0x40b8, 8) | 0x4f93d8 | PTRADD@0x4f93d8, PTRADD@0x4f93e4, LOAD@0x4f9400, PTRADD@0x4f9420 |
| uVar2 | (register, 0x40b0, 8) | 0x4f93d8 | SUBPIECE@0x4f9468, INT_ADD@0x4f9418 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9378 | — |
| block_1 | BlockNode | B1 | 0x4f93b4 | — |
| block_2 | BlockNode | B2 | 0x4f9428 | — |
| block_3 | BlockNode | B3 | 0x4f93a4 | — |
| block_4 | BlockNode | B4 | 0x4f9428 | — |
| block_5 | BlockNode | B5 | 0x4f93c0 | — |
| block_6 | BlockNode | B6 | 0x4f93d8 | — |
| block_7 | BlockNode | B7 | 0x4f93e4 | — |
| block_8 | BlockNode | B8 | 0x4f93f4 | — |
| block_9 | BlockNode | B9 | 0x4f9440 | — |
| block_10 | BlockNode | B10 | 0x4f9418 | — |
| block_11 | BlockNode | B11 | 0x4f9428 | — |
| stmt_0 | StmtNode | assignment | 0x4f93a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4f93a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f93b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4f93a4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a1, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f93a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f93a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f93a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 1) (unique, 0x100000b3, 8), (const, 0x30000000000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f93a8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f93ac | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000020, 1), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4f93ac | 8 |
| expr_17 | ExprNode | None (ram, 0x4f9428, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4f93b4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f93b4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f93b4 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003d, 8), (const, 0x4e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f93b4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f93b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000021, 2) (unique, 0x4a500, 2), (const, 0x180, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f93bc | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000021, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x4f93bc | 15 |
| expr_31 | ExprNode | None (ram, 0x4f9428, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f93d0 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f93d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f93d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000004d, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f93d4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f93d4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000007d, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4f93d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f93d8 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f93d8 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f93d8 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_50 | StmtNode | assignment | 0x4f93d8 | 25 |
| expr_51 | ExprNode | (unique, 0x4d400, 1) (unique, 0x100000a9, 2), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f93dc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (register, 0x4010, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4f93e0 | 27 |
| expr_55 | ExprNode | None (ram, 0x4f9418, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4f93e4 | 28 |
| expr_57 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f93e4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x4f93e4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000095, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f93e4 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4f93e8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f93e8 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f93ec | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4d600, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x4f93f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x4f9418, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4f93f4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f93f8 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f93fc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4f9400 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f9404 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f9408 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f940c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f9410 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f9414 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000cb, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4f9414 | 45 |
| expr_91 | ExprNode | None (ram, 0x4f9440, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f9414 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cb, 4) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f9418 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f941c | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (const, 0x45, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f9420 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4f9424 | 50 |
| expr_101 | ExprNode | None (ram, 0x4f93d8, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | return | 0x4f943c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | return | 0x4f943c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | return | 0x4f943c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x4f9468 | 54 |
| expr_109 | ExprNode | None (ram, 0x4f946c, 8), (register, 0x4000, 8), (unique, 0x1000001e, 1), (reg... | — | — |
| stmt_110 | StmtNode | return | 0x4f9468 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f9468 | 56 |
| expr_113 | ExprNode | (unique, 0x1000001e, 1) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f93a0 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4f93a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4f93b4, 1) |  | (ram, 0x4f93b4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4f93a4 | (unique, 0x100000a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a1, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 3 | 0x4f93a4 | (unique, 0x10000025, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 4 | 0x4f93a4 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x20, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x20, 8) | inferred |
| 5 | 0x4f93a8 | (unique, 0x10000020, 1) = int_and((unique, 0x100000b3, 8), (const, 0x30000000000000, 8)) | (unique, 0x10000020, 1) | (unique, 0x100000b3, 8), (const, 0x30000000000000, 8) | inferred |
| 6 | 0x4f93a8 | (unique, 0x100000b3, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000a1, 8) | inferred |
| 7 | 0x4f93ac | (unique, 0x31300, 1) = int_notequal((unique, 0x10000020, 1), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x10000020, 1), (const, 0x0, 8) | inferred |
| 8 | 0x4f93ac | if ((unique, 0x31300, 1)) goto (ram, 0x4f9428, 1) |  | (ram, 0x4f9428, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x4f93b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 10 | 0x4f93b4 | (unique, 0x1000003d, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 11 | 0x4f93b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003d, 8), (const, 0x4e, 8) | inferred |
| 12 | 0x4f93b4 | (unique, 0x100000ab, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ab, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x4f93b8 | (unique, 0x10000021, 2) = int_and((unique, 0x4a500, 2), (const, 0x180, 2)) | (unique, 0x10000021, 2) | (unique, 0x4a500, 2), (const, 0x180, 2) | inferred |
| 14 | 0x4f93bc | (unique, 0x31300, 1) = int_notequal((unique, 0x10000021, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000021, 2), (const, 0x0, 2) | inferred |
| 15 | 0x4f93bc | if ((unique, 0x31300, 1)) goto (ram, 0x4f9428, 1) |  | (ram, 0x4f9428, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x4f93d0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x4f93d4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f93d4 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0xc, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000004d, 8), (const, 0xc, 8) | inferred |
| 19 | 0x4f93d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x2, 8) | inferred |
| 20 | 0x4f93d4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 4)) | (unique, 0x100000bb, 8) | (unique, 0x1000007d, 8), (const, 0x0, 4) | inferred |
| 21 | 0x4f93d8 | (unique, 0x100000a9, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000a9, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 22 | 0x4f93d8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x4f93d8 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x4f93d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 25 | 0x4f93d8 | (unique, 0x4d400, 1) = subpiece((unique, 0x100000a9, 2), (const, 0x0, 4)) | (unique, 0x4d400, 1) | (unique, 0x100000a9, 2), (const, 0x0, 4) | inferred |
| 26 | 0x4f93dc | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (register, 0x4010, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (register, 0x4010, 1) | inferred |
| 27 | 0x4f93e0 | if ((register, 0x108, 1)) goto (ram, 0x4f9418, 1) |  | (ram, 0x4f9418, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4f93e4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 29 | 0x4f93e4 | (unique, 0x100000c3, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x100000c3, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 30 | 0x4f93e4 | (unique, 0x10000095, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4f93e4 | (unique, 0xcb00, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c3, 8) | inferred |
| 32 | 0x4f93e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x4f93e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 34 | 0x4f93ec | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4d600, 2) | inferred |
| 35 | 0x4f93f0 | if ((register, 0x108, 1)) goto (ram, 0x4f9418, 1) |  | (ram, 0x4f9418, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4f93f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 37 | 0x4f93f8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 38 | 0x4f93fc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 39 | 0x4f9400 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 40 | 0x4f9404 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 41 | 0x4f9408 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 42 | 0x4f940c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x4f9410 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x4f9414 | (unique, 0x2400, 1) = int_slessequal((unique, 0x100000cb, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x100000cb, 4), (register, 0x4048, 4) | inferred |
| 45 | 0x4f9414 | if ((unique, 0x2400, 1)) goto (ram, 0x4f9440, 1) |  | (ram, 0x4f9440, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x4f9414 | (unique, 0x100000cb, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000cb, 4) | (register, 0x4040, 4) | inferred |
| 47 | 0x4f9418 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 48 | 0x4f941c | (register, 0x105, 1) = int_less((const, 0x45, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x45, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x4f9420 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 50 | 0x4f9424 | if ((register, 0x105, 1)) goto (ram, 0x4f93d8, 1) |  | (ram, 0x4f93d8, 1), (register, 0x105, 1) | inferred |
| 51 | 0x4f943c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x4f943c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x4f943c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x4f9468 | (ram, 0x4f946c, 8)((register, 0x4000, 8), (unique, 0x1000001e, 1), (register, 0x4008, 8), (register, 0x4010, 1), (const, 0x1, 1)) |  | (ram, 0x4f946c, 8), (register, 0x4000, 8), (unique, 0x1000001e, 1),... | inferred |
| 55 | 0x4f9468 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x4f9468 | (unique, 0x1000001e, 1) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 1) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9378\n0x4f93a0"]
    BB1["Block 1\n0x4f93b4\n0x4f93bc"]
    BB2["Block 2\n0x4f9428\n0x4f943c"]
    BB3["Block 3\n0x4f93a4\n0x4f93ac"]
    BB4["Block 4\n0x4f9428\n0x4f943c"]
    BB5["Block 5\n0x4f93c0\n0x4f93d4"]
    BB6["Block 6\n0x4f93d8\n0x4f93e0"]
    BB7["Block 7\n0x4f93e4\n0x4f93f0"]
    BB8["Block 8\n0x4f93f4\n0x4f9414"]
    BB9["Block 9\n0x4f9440\n0x4f9468"]
    BB10["Block 10\n0x4f9418\n0x4f9424"]
    BB11["Block 11\n0x4f9428\n0x4f943c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB6
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9378 | 0x4f93a0 | 0 | 2 |
| 1 | 0x4f93b4 | 0x4f93bc | 1 | 2 |
| 2 | 0x4f9428 | 0x4f943c | 1 | 0 |
| 3 | 0x4f93a4 | 0x4f93ac | 1 | 2 |
| 4 | 0x4f9428 | 0x4f943c | 1 | 0 |
| 5 | 0x4f93c0 | 0x4f93d4 | 2 | 1 |
| 6 | 0x4f93d8 | 0x4f93e0 | 2 | 2 |
| 7 | 0x4f93e4 | 0x4f93f0 | 1 | 2 |
| 8 | 0x4f93f4 | 0x4f9414 | 1 | 2 |
| 9 | 0x4f9440 | 0x4f9468 | 1 | 0 |
| 10 | 0x4f9418 | 0x4f9424 | 3 | 2 |
| 11 | 0x4f9428 | 0x4f943c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9378\n0x4f93a3"]
    BB1["Block 1\n0x4f93a4\n0x4f93af"]
    BB2["Block 2\n0x4f93b0\n0x4f93b3"]
    BB3["Block 3\n0x4f93b4\n0x4f93bf"]
    BB4["Block 4\n0x4f93c0\n0x4f93d7"]
    BB5["Block 5\n0x4f93d8\n0x4f93e3"]
    BB6["Block 6\n0x4f93e4\n0x4f93f3"]
    BB7["Block 7\n0x4f93f4\n0x4f9417"]
    BB8["Block 8\n0x4f9418\n0x4f9427"]
    BB9["Block 9\n0x4f9428\n0x4f943f"]
    BB10["Block 10\n0x4f9440\n0x4f946b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9378 | 0x4f93a3 | 11 |
| 1 | 0x4f93a4 | 0x4f93af | 3 |
| 2 | 0x4f93b0 | 0x4f93b3 | 1 |
| 3 | 0x4f93b4 | 0x4f93bf | 3 |
| 4 | 0x4f93c0 | 0x4f93d7 | 6 |
| 5 | 0x4f93d8 | 0x4f93e3 | 3 |
| 6 | 0x4f93e4 | 0x4f93f3 | 4 |
| 7 | 0x4f93f4 | 0x4f9417 | 9 |
| 8 | 0x4f9418 | 0x4f9427 | 4 |
| 9 | 0x4f9428 | 0x4f943f | 6 |
| 10 | 0x4f9440 | 0x4f946b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | pNewEntity | CEntity * |
| parameter | pPedGen | CPedGenerator * |
| parameter | BrainType | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4f946c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckIfNewEntityNeedsScript["CheckIfNewEntityNeedsScript"]
    CheckIfNewEntityNeedsScript_caller["CheckIfNewEntityNeedsScript"]
    CheckIfNewEntityNeedsScript_caller --> CheckIfNewEntityNeedsScript
    rand_callee["rand"]
    CheckIfNewEntityNeedsScript -->|"call"| rand_callee
    StartOrRequestNewStreamedScriptBrain_callee["StartOrRequestNewStreamedScriptBrain"]
    CheckIfNewEntityNeedsScript -->|"call"| StartOrRequestNewStreamedScriptBrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckIfNewEntityNeedsScript` | `CScriptsForBrains` | `0x32b740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4f93f4` | No | Yes | rand |
| `StartOrRequestNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f946c` | `0x4f9468` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c50` | — | — | DATA | No | Yes |
| `0x32b74c` | CScriptsForBrains::CheckIfNewEntityNeedsScript | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b20` | — | — | INDIRECTION | No | Yes |
| `0x8b8ea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CScriptsForBrains::CheckIfNewEntityNeedsScript | CScriptsForBrains | WRITE | Yes | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

