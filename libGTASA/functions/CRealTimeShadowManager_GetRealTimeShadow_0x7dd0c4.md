# Function: `GetRealTimeShadow`

> **Qualified Name:** `CRealTimeShadowManager::GetRealTimeShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd0c4` |
| **Signature** | `CRealTimeShadow * GetRealTimeShadow(CRealTimeShadowManager * this, CPhysical * pPhysical)` |
| **Return Type** | `CRealTimeShadow *` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7dd0c4` .. `0x7dd16b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1456
DWARF DIE: 126ced0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRealTimeShadow * GetRealTimeShadow(CRealTimeShadowManager * this, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dd0c4
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: CRealTimeShadow * GetRealTimeShadow(CRealTimeShadowManager * this, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetShadowedObject @ 0x7dc400 | CRealTimeShadow
 * TYPE: CPhysical * | CPhysical
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1456
   DWARF DIE: 126ced0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRealTimeShadow * GetRealTimeShadow(CRealTimeShadowManager * this,
   CPhysical * pPhysical) */

CRealTimeShadow * __thiscall
CRealTimeShadowManager::GetRealTimeShadow(CRealTimeShadowManager *this,CPhysical *pPhysical)

{
  bool8 bVar1;
  bool bVar2;
  long lVar3;
  CRealTimeShadow *this_00;
  CRealTimeShadow *pCVar4;
  
                    /* Unresolved local var: bool8 isPlayer@[???]
                       Unresolved local var: bool8 shadowsAllowed@[???]
                       Unresolved local var: CRealTimeShadow * pRealTimeShadow@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(pPhysical->super_CEntity).m_info & 7) == 3) {
    bVar2 = pPhysical[4].m_fElasticity == 0.0;
    bVar1 = this->m_initialised;
  }
  else {
    bVar2 = false;
    bVar1 = this->m_initialised;
  }
  if (bVar1 == '\0') {
    this_00 = (CRealTimeShadow *)0x0;
  }
  else {
    if (bVar2) {
      this_00 = this->m_pRealTimeShadows[0];
    }
    else {
      lVar3 = 0x10;
      pCVar4 = (CRealTimeShadow *)0x0;
      do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
        this_00 = *(CRealTimeShadow **)((long)this->m_pRealTimeShadows + lVar3 + -8);
        lVar3 = lVar3 + 8;
        if (this_00->m_pPhysical != (CPhysical *)0x0) {
          this_00 = pCVar4;
        }
        pCVar4 = this_00;
      } while (lVar3 != 0x148);
    }
    if (this_00 != (CRealTimeShadow *)0x0) {
      CRealTimeShadow::SetShadowedObject(this_00,pPhysical);
      pPhysical->m_pRealTimeShadow = this_00;
      this_00->m_usedThisFrame = '\x01';
      this_00->m_fadeVal = '\0';
    }
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd0d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7dd0d4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dd0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7dd0d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000d6, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x7dd0d8` | **CAST** | `(unique, 0x100000d6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x7dd0dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 6 | `0x7dd0e0` | **CBRANCH** | `` | `(ram, 0x7dd108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7dd0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7dd0e4` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7dd0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dd0e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x7dd0f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 12 | `0x7dd0f0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dd0f8` | **CBRANCH** | `` | `(ram, 0x7dd11c, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7dd0fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7dd0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7dd108` | **COPY** | `(unique, 0x10000014, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7dd10c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 18 | `0x7dd10c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dd110` | **INT_EQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x7dd110` | **CBRANCH** | `` | `(ram, 0x7dd0f8, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7dd110` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x10000014, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7dd110` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7dd114` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7dd118` | **BRANCH** | `` | `(ram, 0x7dd15c, 1)` | Unconditional jump to target address |
| 25 | `0x7dd11c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x7dd120` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 27 | `0x7dd120` | **COPY** | `(unique, 0x100000c6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 28 | `0x7dd124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x7dd124` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7dd124` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000c6, 8), (unique, 0x100000ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7dd124` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 32 | `0x7dd124` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7dd124` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (unique, 0x10000064, 8)` | Integer addition |
| 34 | `0x7dd124` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 35 | `0x7dd124` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 36 | `0x7dd128` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 37 | `0x7dd12c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 38 | `0x7dd12c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7dd130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x7dd134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7dd134` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b6, 8), (unique, 0x100000be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7dd134` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 43 | `0x7dd134` | **COPY** | `(unique, 0x100000be, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 44 | `0x7dd138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 45 | `0x7dd13c` | **CBRANCH** | `` | `(ram, 0x7dd124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7dd13c` | **COPY** | `(unique, 0x100000ce, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 47 | `0x7dd140` | **INT_NOTEQUAL** | `(unique, 0x10000094, 1)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7dd140` | **CBRANCH** | `` | `(ram, 0x7dd15c, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7dd140` | **MULTIEQUAL** | `(unique, 0x10000095, 8)` | `(register, 0x40a0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7dd14c` | **CALL** | `` | `(ram, 0x7dc400, 8), (unique, 0x10000095, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x7dd154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000095, 8)` | Store value to memory address |
| 52 | `0x7dd154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7dd158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x7dd158` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7dd158` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000095, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dd158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x7dd15c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000095, 8), (unique, 0x10000095, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7dd160` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 59 | `0x7dd168` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPhysical | (register, 0x4008, 8) | ? | — | 82 | 342 | 260 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 200 | 354 | 154 |
| this_00 | (unique, 0x10000095, 8) | ? | — | 82 | 349 | 267 |
| this_00 | (unique, 0x100000b6, 8) | ? | — | 200 | 351 | 151 |
| this_00 | (unique, 0x100000be, 8) | ? | — | 200 | 352 | 152 |
| this_00 | (register, 0x4048, 8) | ? | — | 95 | 351 | 256 |
| this_00 | (register, 0x40a0, 8) | ? | — | 69 | 297 | 228 |
| this_00 | (register, 0x40a0, 8) | ? | — | 133 | 297 | 164 |
| this_00 | (register, 0x40a0, 8) | ? | — | 59 | 345 | 286 |
| pCVar4 | (unique, 0x100000c6, 8) | ? | — | 296 | 353 | 57 |
| pCVar4 | (unique, 0x100000ce, 8) | ? | — | 296 | 354 | 58 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 296 | 352 | 56 |
| this | (register, 0x4000, 8) | ? | — | 335 | 339 | 4 |
| bVar2 | (unique, 0x10000014, 1) | ? | — | 307 | 329 | 22 |
| bVar2 | (unique, 0x1000002b, 1) | ? | — | 57 | 329 | 272 |
| bVar2 | (register, 0x108, 1) | ? | — | 45 | 329 | 284 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 99 | 279 | 180 |
| lVar3 | (register, 0x4040, 8) | ? | — | 99 | 338 | 239 |
| lVar3 | (register, 0x4040, 8) | ? | — | 90 | 279 | 189 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 140 | 330 | 190 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 138 | 330 | 192 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 52 | 330 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| this | CRealTimeShadowManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CRealTimeShadowManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x3b500, 8) | 0x7dd134 | COPY@0x7dd13c, MULTIEQUAL@0x7dd140 |
| this_00 | (unique, 0x10000095, 8) | 0x7dd140 | INT_NOTEQUAL@0x7dd140, CALL@0x7dd14c, STORE@0x7dd154, PTRSUB@0x7dd158, PTRSUB@0x7dd158,... |
| this_00 | (register, 0x40a0, 8) | 0x7dd15c | COPY@0x7dd160 |
| pCVar4 | (register, 0x40a0, 8) | 0x7dd124 | COPY@0x7dd134 |
| bVar2 | (unique, 0x1000002b, 1) | 0x7dd110 | CBRANCH@0x7dd0f8 |
| lVar3 | (register, 0x4040, 8) | 0x7dd124 | INT_ADD@0x7dd124, INT_ADD@0x7dd128 |
| bVar1 | (unique, 0x4a100, 1) | 0x7dd110 | INT_EQUAL@0x7dd110 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 58

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dd0c4 | — |
| block_1 | BlockNode | B1 | 0x7dd108 | — |
| block_2 | BlockNode | B2 | 0x7dd0e4 | — |
| block_3 | BlockNode | B3 | 0x7dd110 | — |
| block_4 | BlockNode | B4 | 0x7dd114 | — |
| block_5 | BlockNode | B5 | 0x7dd0f8 | — |
| block_6 | BlockNode | B6 | 0x7dd11c | — |
| block_7 | BlockNode | B7 | 0x7dd124 | — |
| block_8 | BlockNode | B8 | 0x7dd134 | — |
| block_9 | BlockNode | B9 | 0x7dd134 | — |
| block_10 | BlockNode | B10 | 0x7dd0fc | — |
| block_11 | BlockNode | B11 | 0x7dd140 | — |
| block_12 | BlockNode | B12 | 0x7dd144 | — |
| block_13 | BlockNode | B13 | 0x7dd15c | — |
| stmt_0 | StmtNode | load | 0x7dd0d4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dd0d4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dd0d4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dd0d8 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000d6, 1), (const, 0x7, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dd0d8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dd0dc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7dd0e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7dd108, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7dd0e4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dd0e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_18 | StmtNode | assignment | 0x7dd0e4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0xc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dd0e8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7dd0f0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dd0f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7dd0f8 | 13 |
| expr_27 | ExprNode | None (ram, 0x7dd11c, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7dd0fc | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dd0fc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dd108 | 16 |
| expr_33 | ExprNode | (unique, 0x10000014, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7dd10c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dd10c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dd110 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7dd110 | 20 |
| expr_41 | ExprNode | None (ram, 0x7dd0f8, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dd110 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x10000014, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dd110 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dd114 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7dd118 | 24 |
| expr_49 | ExprNode | None (ram, 0x7dd15c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dd11c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dd120 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dd120 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7dd124 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dd124 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dd124 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dd124 | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dd124 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dd124 | 33 |
| expr_67 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (unique, 0x10000064, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dd124 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dd124 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000df, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dd128 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7dd12c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dd12c | 38 |
| expr_77 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dd130 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7dd134 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dd134 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b6, 8), (unique, 0x100000be, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dd134 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dd134 | 43 |
| expr_87 | ExprNode | (unique, 0x100000be, 8) (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dd138 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x148, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7dd13c | 45 |
| expr_91 | ExprNode | None (ram, 0x7dd124, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dd13c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x3b500, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dd140 | 47 |
| expr_95 | ExprNode | (unique, 0x10000094, 1) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7dd140 | 48 |
| expr_97 | ExprNode | None (ram, 0x7dd15c, 1), (unique, 0x10000094, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dd140 | 49 |
| expr_99 | ExprNode | (unique, 0x10000095, 8) (register, 0x40a0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7dd14c | 50 |
| expr_101 | ExprNode | None (ram, 0x7dc400, 8), (unique, 0x10000095, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7dd154 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000095, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dd154 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x190, 8) | — | — |
| stmt_106 | StmtNode | store | 0x7dd158 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dd158 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dd158 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000095, 8), (const, 0x9, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7dd158 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dd15c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000095, 8), (unique, 0x10000095, 8), (regi... | — | — |
| stmt_116 | StmtNode | assignment | 0x7dd160 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | return | 0x7dd168 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dd0d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7dd0d4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dd0d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x7dd0d8 | (unique, 0x24300, 1) = int_and((unique, 0x100000d6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000d6, 1), (const, 0x7, 1) | inferred |
| 4 | 0x7dd0d8 | (unique, 0x100000d6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000d6, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7dd0dc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 6 | 0x7dd0e0 | if ((register, 0x108, 1)) goto (ram, 0x7dd108, 1) |  | (ram, 0x7dd108, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7dd0e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7dd0e4 | (unique, 0x1000003c, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 9 | 0x7dd0e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0xc0, 8) | inferred |
| 10 | 0x7dd0e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7dd0f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 12 | 0x7dd0f0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7dd0f8 | if ((unique, 0x1000002b, 1)) goto (ram, 0x7dd11c, 1) |  | (ram, 0x7dd11c, 1), (unique, 0x1000002b, 1) | inferred |
| 14 | 0x7dd0fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7dd0fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7dd108 | (unique, 0x10000014, 1) = copy((const, 0x0, 1)) | (unique, 0x10000014, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7dd10c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 18 | 0x7dd10c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7dd110 | (unique, 0x1000002a, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7dd110 | if ((unique, 0x1000002a, 1)) goto (ram, 0x7dd0f8, 1) |  | (ram, 0x7dd0f8, 1), (unique, 0x1000002a, 1) | inferred |
| 21 | 0x7dd110 | (unique, 0x1000002b, 1) = phi((unique, 0x10000014, 1), (register, 0x108, 1)) | (unique, 0x1000002b, 1) | (unique, 0x10000014, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7dd110 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 23 | 0x7dd114 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x7dd118 | branch((ram, 0x7dd15c, 1)) |  | (ram, 0x7dd15c, 1) | inferred |
| 25 | 0x7dd11c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x7dd120 | (register, 0x4040, 8) = copy((const, 0x10, 8)) | (register, 0x4040, 8) | (const, 0x10, 8) | inferred |
| 27 | 0x7dd120 | (unique, 0x100000c6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a0, 8) | inferred |
| 28 | 0x7dd124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x7dd124 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7dd124 | (register, 0x40a0, 8) = phi((unique, 0x100000c6, 8), (unique, 0x100000ce, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | inferred |
| 31 | 0x7dd124 | (unique, 0x10000064, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 32 | 0x7dd124 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7dd124 | (unique, 0x100000df, 8) = (unique, 0x100000d7, 8) + (unique, 0x10000064, 8) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (unique, 0x10000064, 8) | exact |
| 34 | 0x7dd124 | (unique, 0x100000d7, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000006c, 8) | inferred |
| 35 | 0x7dd124 | (unique, 0xe300, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xe300, 8) | (unique, 0x100000df, 8) | inferred |
| 36 | 0x7dd128 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 37 | 0x7dd12c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 38 | 0x7dd12c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7dd130 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7dd134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7dd134 | (unique, 0x3b500, 8) = phi((unique, 0x100000b6, 8), (unique, 0x100000be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b6, 8), (unique, 0x100000be, 8) | inferred |
| 42 | 0x7dd134 | (unique, 0x100000b6, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000b6, 8) | (register, 0x4048, 8) | inferred |
| 43 | 0x7dd134 | (unique, 0x100000be, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000be, 8) | (register, 0x40a0, 8) | inferred |
| 44 | 0x7dd138 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 45 | 0x7dd13c | if ((register, 0x108, 1)) goto (ram, 0x7dd124, 1) |  | (ram, 0x7dd124, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7dd13c | (unique, 0x100000ce, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000ce, 8) | (unique, 0x3b500, 8) | inferred |
| 47 | 0x7dd140 | (unique, 0x10000094, 1) = int_notequal((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000094, 1) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7dd140 | if ((unique, 0x10000094, 1)) goto (ram, 0x7dd15c, 1) |  | (ram, 0x7dd15c, 1), (unique, 0x10000094, 1) | inferred |
| 49 | 0x7dd140 | (unique, 0x10000095, 8) = phi((register, 0x40a0, 8), (unique, 0x3b500, 8)) | (unique, 0x10000095, 8) | (register, 0x40a0, 8), (unique, 0x3b500, 8) | inferred |
| 50 | 0x7dd14c | (ram, 0x7dc400, 8)((unique, 0x10000095, 8), (register, 0x4008, 8)) |  | (ram, 0x7dc400, 8), (unique, 0x10000095, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x7dd154 | *((unique, 0xc200, 8)) = (unique, 0x10000095, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000095, 8) | exact |
| 52 | 0x7dd154 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x190, 8) | inferred |
| 53 | 0x7dd158 | *((unique, 0x100000a6, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x1, 1) | exact |
| 54 | 0x7dd158 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7dd158 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x9, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000095, 8), (const, 0x9, 8) | inferred |
| 56 | 0x7dd158 | *((unique, 0x100000ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 1) | exact |
| 57 | 0x7dd15c | (register, 0x40a0, 8) = phi((unique, 0x10000095, 8), (unique, 0x10000095, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000095, 8), (unique, 0x10000095, 8), (register, 0x40a0... | inferred |
| 58 | 0x7dd160 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 59 | 0x7dd168 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd0c4\n0x7dd0e0"]
    BB1["Block 1\n0x7dd108\n0x7dd110"]
    BB2["Block 2\n0x7dd0e4\n0x7dd0f4"]
    BB3["Block 3\n0x7dd110\n0x7dd110"]
    BB4["Block 4\n0x7dd114\n0x7dd118"]
    BB5["Block 5\n0x7dd0f8\n0x7dd0f8"]
    BB6["Block 6\n0x7dd11c\n0x7dd120"]
    BB7["Block 7\n0x7dd124\n0x7dd134"]
    BB8["Block 8\n0x7dd134\n0x7dd134"]
    BB9["Block 9\n0x7dd134\n0x7dd13c"]
    BB10["Block 10\n0x7dd0fc\n0x7dd100"]
    BB11["Block 11\n0x7dd140\n0x7dd140"]
    BB12["Block 12\n0x7dd144\n0x7dd158"]
    BB13["Block 13\n0x7dd15c\n0x7dd168"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd0c4 | 0x7dd0e0 | 0 | 2 |
| 1 | 0x7dd108 | 0x7dd110 | 1 | 1 |
| 2 | 0x7dd0e4 | 0x7dd0f4 | 1 | 1 |
| 3 | 0x7dd110 | 0x7dd110 | 2 | 2 |
| 4 | 0x7dd114 | 0x7dd118 | 1 | 1 |
| 5 | 0x7dd0f8 | 0x7dd0f8 | 1 | 2 |
| 6 | 0x7dd11c | 0x7dd120 | 1 | 1 |
| 7 | 0x7dd124 | 0x7dd134 | 2 | 2 |
| 8 | 0x7dd134 | 0x7dd134 | 1 | 1 |
| 9 | 0x7dd134 | 0x7dd13c | 2 | 2 |
| 10 | 0x7dd0fc | 0x7dd100 | 1 | 1 |
| 11 | 0x7dd140 | 0x7dd140 | 2 | 2 |
| 12 | 0x7dd144 | 0x7dd158 | 1 | 1 |
| 13 | 0x7dd15c | 0x7dd168 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd0c4\n0x7dd0e3"]
    BB1["Block 1\n0x7dd0e4\n0x7dd0f7"]
    BB2["Block 2\n0x7dd0f8\n0x7dd0fb"]
    BB3["Block 3\n0x7dd0fc\n0x7dd103"]
    BB4["Block 4\n0x7dd104\n0x7dd107"]
    BB5["Block 5\n0x7dd108\n0x7dd113"]
    BB6["Block 6\n0x7dd114\n0x7dd11b"]
    BB7["Block 7\n0x7dd11c\n0x7dd123"]
    BB8["Block 8\n0x7dd124\n0x7dd13f"]
    BB9["Block 9\n0x7dd140\n0x7dd143"]
    BB10["Block 10\n0x7dd144\n0x7dd15b"]
    BB11["Block 11\n0x7dd15c\n0x7dd16b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dd0c4 | 0x7dd0e3 | 8 |
| 1 | 0x7dd0e4 | 0x7dd0f7 | 5 |
| 2 | 0x7dd0f8 | 0x7dd0fb | 1 |
| 3 | 0x7dd0fc | 0x7dd103 | 2 |
| 4 | 0x7dd104 | 0x7dd107 | 1 |
| 5 | 0x7dd108 | 0x7dd113 | 3 |
| 6 | 0x7dd114 | 0x7dd11b | 2 |
| 7 | 0x7dd11c | 0x7dd123 | 2 |
| 8 | 0x7dd124 | 0x7dd13f | 7 |
| 9 | 0x7dd140 | 0x7dd143 | 1 |
| 10 | 0x7dd144 | 0x7dd15b | 6 |
| 11 | 0x7dd15c | 0x7dd16b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 10 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dc400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRealTimeShadow["GetRealTimeShadow"]
    SetShadowedObject_callee["SetShadowedObject"]
    GetRealTimeShadow -->|"call"| SetShadowedObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` | `0x7dd14c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8869a8` | — | — | INDIRECTION | No | Yes |
| `0x90b810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRealTimeShadowManager::GetRealTimeShadow | CRealTimeShadowManager | WRITE | Yes | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

