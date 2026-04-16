# Function: `Init`

> **Qualified Name:** `FxManager_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53dc20` |
| **Signature** | `bool8 Init(FxManager_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x53dc20` .. `0x53dcff` |

## Function Metadata

**Comment:**

fxManager.cpp:165
DWARF DIE: 782921
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53dc20
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: bool8 Init(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x31ae70 | FxMemoryPool_c
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: operator_new[] @ 0x327bd0 | FxEmitterPrt_c
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: long | long
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: undefined8 * | undefined8
 */

/* fxManager.cpp:165
   DWARF DIE: 782921
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(FxManager_c * this) */

bool8 __thiscall FxManager_c::Init(FxManager_c *this)

{
  RwMatrix *pRVar1;
  undefined8 *puVar2;
  FxEmitterPrt_c *this_00;
  FxEmitterPrt_c *item;
  long lVar3;
  long lVar4;
  
  lVar4 = 72000;
  FxMemoryPool_c::Init(&this->m_fxMemPool);
  this->m_currTempMatrix = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[0] = pRVar1;
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[1] = pRVar1;
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[2] = pRVar1;
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[3] = pRVar1;
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[4] = pRVar1;
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[5] = pRVar1;
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[6] = pRVar1;
  pRVar1 = RwMatrixCreate();
  this->m_pFxMatrices[7] = pRVar1;
  puVar2 = FxEmitterPrt_c::operator_new__(0x11948);
  item = (FxEmitterPrt_c *)(puVar2 + 1);
  *puVar2 = 1000;
  this_00 = item;
  do {
                    /* Begin: inline void FxEmitterPrt_c(FxEmitterPrt_c * this)
                       Begin: inline void Particle_c(Particle_c * this) */
    ListItem_c::ListItem_c((ListItem_c *)this_00);
    lVar4 = lVar4 + -0x48;
    this_00 = this_00 + 1;
  } while (lVar4 != 0);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_emitterParticles = item;
  List_c::AddItem(&this->m_emitterParticleList,(ListItem_c *)item);
  lVar3 = 999;
  lVar4 = 0x48;
  do {
    List_c::AddItem(&this->m_emitterParticleList,
                    (ListItem_c *)
                    ((long)&(this->m_emitterParticles->super_Particle_c).super_ListItem_c.m_prev +
                    lVar4));
    lVar3 = lVar3 + -1;
    lVar4 = lVar4 + 0x48;
  } while (lVar3 != 0);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53dc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53dc3c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x11940, 8)` | Direct copy/assignment of a value |
| 2 | `0x53dc40` | **CALL** | `` | `(ram, 0x31ae70, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x53dc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x53dc44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53dc48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 6 | `0x53dc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x53dc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53dc50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 9 | `0x53dc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x53dc54` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53dc54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x53dc58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 13 | `0x53dc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x53dc5c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53dc5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x53dc60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 17 | `0x53dc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x53dc64` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53dc64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x53dc68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 21 | `0x53dc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x53dc6c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53dc6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x53dc70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 25 | `0x53dc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x53dc74` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53dc74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x53dc78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 29 | `0x53dc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x53dc7c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53dc7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x53dc80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 33 | `0x53dc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x53dc84` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53dc84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x53dc8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327bd0, 8), (const, 0x11948, 8)` | Direct function call |
| 37 | `0x53dc98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e8, 8)` | Store value to memory address |
| 38 | `0x53dc98` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x53dc98` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 40 | `0x53dc9c` | **COPY** | `(unique, 0x1000019d, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x53dca0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000019d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x53dca0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x53dca4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x100001ad, 8)` | Direct function call |
| 44 | `0x53dca4` | **CAST** | `(unique, 0x100001ad, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 45 | `0x53dca8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 46 | `0x53dcac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x53dcb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x53dcb0` | **CBRANCH** | `` | `(ram, 0x53dca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x53dcb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53dcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 51 | `0x53dcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53dcc4` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x100001b5, 8)` | Direct function call |
| 53 | `0x53dcc4` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 54 | `0x53dcc8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3e7, 8)` | Direct copy/assignment of a value |
| 55 | `0x53dccc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x48, 8)` | Direct copy/assignment of a value |
| 56 | `0x53dcd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x53dcd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x53dcd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x53dcd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x53dcd8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53dcd8` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53dcd8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53dcd8` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (register, 0x40b0, 8)` | Integer addition |
| 64 | `0x53dcd8` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 65 | `0x53dcd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 66 | `0x53dcdc` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 67 | `0x53dce0` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 68 | `0x53dce4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Integer addition |
| 69 | `0x53dce8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x53dce8` | **CBRANCH** | `` | `(ram, 0x53dcd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x53dcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x53dcfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 43 | 45 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 47 | 49 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 51 | 53 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 55 | 57 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 59 | 61 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 63 | 65 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 67 | 69 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 71 | 73 | 2 |
| this | (register, 0x4000, 8) | ? | — | 420 | 441 | 21 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 134 | 324 | 190 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 93 | 325 | 232 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 36 | 325 | 289 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 93 | 325 | 232 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 134 | 454 | 320 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 117 | 324 | 207 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 130 | 322 | 192 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 116 | 322 | 206 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 130 | 322 | 192 |
| item | (register, 0x40a8, 8) | ? | — | 113 | 458 | 345 |
| this_00 | (unique, 0x23700, 8) | ? | — | 321 | 438 | 117 |
| this_00 | (unique, 0x1000019d, 8) | ? | — | 321 | 455 | 134 |
| this_00 | (register, 0x40a0, 8) | ? | — | 321 | 457 | 136 |
| puVar2 | (register, 0x4000, 8) | ? | — | 82 | 437 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x53dca0 | INT_ADD@0x53dca8 |
| lVar4 | (register, 0x40b0, 8) | 0x53dcd0 | INT_ADD@0x53dcd8, INT_ADD@0x53dce4 |
| lVar3 | (register, 0x40a8, 8) | 0x53dcd0 | INT_ADD@0x53dce0 |
| this_00 | (register, 0x40a0, 8) | 0x53dca0 | CAST@0x53dca4, PTRADD@0x53dcac |

### SSA Def-Use Graph

Nodes: 23 | Edges: 64

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53dc20 | — |
| block_1 | BlockNode | B1 | 0x53dca0 | — |
| block_2 | BlockNode | B2 | 0x53dcb4 | — |
| block_3 | BlockNode | B3 | 0x53dcd0 | — |
| block_4 | BlockNode | B4 | 0x53dcec | — |
| stmt_0 | StmtNode | assignment | 0x53dc38 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53dc3c | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x11940, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53dc40 | 2 |
| expr_5 | ExprNode | None (ram, 0x31ae70, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | store | 0x53dc44 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53dc44 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_10 | StmtNode | call | 0x53dc48 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_12 | StmtNode | store | 0x53dc4c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53dc4c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x53dc50 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_18 | StmtNode | store | 0x53dc54 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53dc54 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53dc54 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x53dc58 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_26 | StmtNode | store | 0x53dc5c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53dc5c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53dc5c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x53dc60 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_34 | StmtNode | store | 0x53dc64 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53dc64 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53dc64 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x53dc68 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_42 | StmtNode | store | 0x53dc6c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53dc6c | 22 |
| expr_45 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53dc6c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x53dc70 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_50 | StmtNode | store | 0x53dc74 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53dc74 | 26 |
| expr_53 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53dc74 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x53dc78 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_58 | StmtNode | store | 0x53dc7c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53dc7c | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53dc7c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x53dc80 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_66 | StmtNode | store | 0x53dc84 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53dc84 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53dc84 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x53dc8c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327bd0, 8), (const, 0x11948, 8) | — | — |
| stmt_74 | StmtNode | store | 0x53dc98 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53dc98 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53dc98 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53dc9c | 40 |
| expr_81 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53dca0 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000019d, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53dca0 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x53dca4 | 43 |
| expr_87 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53dca4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53dca8 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53dcac | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53dcb0 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x53dcb0 | 48 |
| expr_97 | ExprNode | None (ram, 0x53dca0, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x53dcb4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | store | 0x53dcc0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53dcc0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | call | 0x53dcc4 | 52 |
| expr_105 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53dcc4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53dcc8 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x3e7, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53dccc | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | load | 0x53dcd0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53dcd0 | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53dcd0 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53dcd0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53dcd8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53dcd8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53dcd8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53dcd8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (register, 0x40b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53dcd8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53dcd8 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_132 | StmtNode | call | 0x53dcdc | 66 |
| expr_133 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53dce0 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53dce4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53dce8 | 69 |
| expr_139 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x53dce8 | 70 |
| expr_141 | ExprNode | None (ram, 0x53dcd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_142 | StmtNode | return | 0x53dcfc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x53dcfc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53dc38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 1 | 0x53dc3c | (register, 0x40b0, 8) = copy((const, 0x11940, 8)) | (register, 0x40b0, 8) | (const, 0x11940, 8) | inferred |
| 2 | 0x53dc40 | (ram, 0x31ae70, 8)((unique, 0x23700, 8)) |  | (ram, 0x31ae70, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x53dc44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x53dc44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 5 | 0x53dc48 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 6 | 0x53dc4c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x53dc4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 8 | 0x53dc50 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 9 | 0x53dc54 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 10 | 0x53dc54 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 11 | 0x53dc54 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x53dc58 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 13 | 0x53dc5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x53dc5c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 15 | 0x53dc5c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x53dc60 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 17 | 0x53dc64 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x53dc64 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 19 | 0x53dc64 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bd, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53dc68 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 21 | 0x53dc6c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 22 | 0x53dc6c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 23 | 0x53dc6c | (unique, 0xc200, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 24 | 0x53dc70 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 25 | 0x53dc74 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x53dc74 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 27 | 0x53dc74 | (unique, 0xc200, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x53dc78 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 29 | 0x53dc7c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 30 | 0x53dc7c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 31 | 0x53dc7c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x53dc80 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 33 | 0x53dc84 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 34 | 0x53dc84 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 35 | 0x53dc84 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 36 | 0x53dc8c | (register, 0x4000, 8) = (ram, 0x327bd0, 8)((const, 0x11948, 8)) | (register, 0x4000, 8) | (ram, 0x327bd0, 8), (const, 0x11948, 8) | inferred |
| 37 | 0x53dc98 | *((register, 0x4000, 8)) = (const, 0x3e8, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e8, 8) | exact |
| 38 | 0x53dc98 | (unique, 0x100001a5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x53dc98 | (register, 0x40a8, 8) = cast((unique, 0x100001a5, 8)) | (register, 0x40a8, 8) | (unique, 0x100001a5, 8) | inferred |
| 40 | 0x53dc9c | (unique, 0x1000019d, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000019d, 8) | (register, 0x40a8, 8) | inferred |
| 41 | 0x53dca0 | (register, 0x40a0, 8) = phi((unique, 0x1000019d, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x1000019d, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x53dca0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 43 | 0x53dca4 | (ram, 0x31d6b0, 8)((unique, 0x100001ad, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x100001ad, 8) | inferred |
| 44 | 0x53dca4 | (unique, 0x100001ad, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ad, 8) | (register, 0x40a0, 8) | inferred |
| 45 | 0x53dca8 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffb8, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 46 | 0x53dcac | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 47 | 0x53dcb0 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x53dcb0 | if ((unique, 0x31400, 1)) goto (ram, 0x53dca0, 1) |  | (ram, 0x53dca0, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x53dcb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 50 | 0x53dcc0 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 51 | 0x53dcc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x53dcc4 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x100001b5, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x100001b5, 8) | inferred |
| 53 | 0x53dcc4 | (unique, 0x100001b5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001b5, 8) | (register, 0x40a8, 8) | inferred |
| 54 | 0x53dcc8 | (register, 0x40a8, 8) = copy((const, 0x3e7, 8)) | (register, 0x40a8, 8) | (const, 0x3e7, 8) | inferred |
| 55 | 0x53dccc | (register, 0x40b0, 8) = copy((const, 0x48, 8)) | (register, 0x40b0, 8) | (const, 0x48, 8) | inferred |
| 56 | 0x53dcd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x53dcd0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 58 | 0x53dcd0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x53dcd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 60 | 0x53dcd8 | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x53dcd8 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 62 | 0x53dcd8 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 63 | 0x53dcd8 | (unique, 0x100001c5, 8) = (unique, 0x100001bd, 8) + (register, 0x40b0, 8) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (register, 0x40b0, 8) | exact |
| 64 | 0x53dcd8 | (unique, 0x100001bd, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000018d, 8) | inferred |
| 65 | 0x53dcd8 | (unique, 0x24100, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c5, 8) | inferred |
| 66 | 0x53dcdc | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 67 | 0x53dce0 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 68 | 0x53dce4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | exact |
| 69 | 0x53dce8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x53dce8 | if ((unique, 0x31400, 1)) goto (ram, 0x53dcd0, 1) |  | (ram, 0x53dcd0, 1), (unique, 0x31400, 1) | inferred |
| 71 | 0x53dcfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x53dcfc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53dc20\n0x53dc9c"]
    BB1["Block 1\n0x53dca0\n0x53dcb0"]
    BB2["Block 2\n0x53dcb4\n0x53dccc"]
    BB3["Block 3\n0x53dcd0\n0x53dce8"]
    BB4["Block 4\n0x53dcec\n0x53dcfc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53dc20 | 0x53dc9c | 0 | 1 |
| 1 | 0x53dca0 | 0x53dcb0 | 2 | 2 |
| 2 | 0x53dcb4 | 0x53dccc | 1 | 1 |
| 3 | 0x53dcd0 | 0x53dce8 | 2 | 2 |
| 4 | 0x53dcec | 0x53dcfc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53dc20\n0x53dc9f"]
    BB1["Block 1\n0x53dca0\n0x53dcb3"]
    BB2["Block 2\n0x53dcb4\n0x53dccf"]
    BB3["Block 3\n0x53dcd0\n0x53dceb"]
    BB4["Block 4\n0x53dcec\n0x53dcff"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53dc20 | 0x53dc9f | 32 |
| 1 | 0x53dca0 | 0x53dcb3 | 5 |
| 2 | 0x53dcb4 | 0x53dccf | 7 |
| 3 | 0x53dcd0 | 0x53dceb | 7 |
| 4 | 0x53dcec | 0x53dcff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ae70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327bd0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    Init -->|"call"| RwMatrixCreate_callee
    operator_new___callee["operator_new[]"]
    Init -->|"call"| operator_new___callee
    ListItem_c_callee["ListItem_c"]
    Init -->|"call"| ListItem_c_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FxManager_c` | `0x3293e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `FxMemoryPool_c` | `0x31ae70` | `0x53dc40` | No | Yes | Init |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc48` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc50` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc58` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc60` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc68` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc70` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc78` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x53dc80` | No | Yes | RwMatrixCreate |
| `operator_new[]` | `FxEmitterPrt_c` | `0x327bd0` | `0x53dc8c` | No | Yes | operator_new[] |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x53dca4` | No | Yes | ListItem_c |
| `AddItem` | `List_c` | `0x324fa0` | `0x53dcc4` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x53dcdc` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945aa0` | — | — | DATA | No | Yes |
| `0x3293ec` | FxManager_c::Init | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873c78` | — | — | INDIRECTION | No | Yes |
| `0x8bd828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxManager_c::Init | FxManager_c | WRITE | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

