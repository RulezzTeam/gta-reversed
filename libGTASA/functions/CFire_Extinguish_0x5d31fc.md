# Function: `Extinguish`

> **Qualified Name:** `CFire::Extinguish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d31fc` |
| **Signature** | `void Extinguish(CFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFire` |
| **Class** | `CFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5d31fc` .. `0x5d3287` |

## Function Metadata

**Comment:**

Fire.cpp:1093
DWARF DIE: 9ccc59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Extinguish(CFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d31fc
 * Qualified namespace: CFire
 * Class / struct (namespace): CFire
 * Signature: void Extinguish(CFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CFire * | CFire
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 */

/* Fire.cpp:1093
   DWARF DIE: 9ccc59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Extinguish(CFire * this) */

void __thiscall CFire::Extinguish(CFire *this)

{
  byte bVar1;
  CEntity *pCVar2;
  CEntity **ppAddress;
  
  if ((*(byte *)this & 1) == 0) {
    return;
  }
  this->m_nTimeToBurn = 0;
  *(byte *)this = *(byte *)this & 0xe6 | 0x10;
  if (this->m_fxSysPtr != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysPtr);
    this->m_fxSysPtr = (FxSystem_c *)0x0;
  }
  ppAddress = &this->m_pEntityOnFire;
  pCVar2 = *ppAddress;
  if (pCVar2 == (CEntity *)0x0) {
    return;
  }
  bVar1 = (byte)pCVar2->m_info & 7;
  if (bVar1 == 2) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
    pCVar2 = (CEntity *)&pCVar2[0xf].numLodChildren;
LAB_005d3264:
    (pCVar2->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
    pCVar2 = *ppAddress;
    if (pCVar2 == (CEntity *)0x0) goto LAB_005d3278;
  }
  else if (bVar1 == 3) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pPed@[???] */
    pCVar2 = pCVar2 + 0x18;
    goto LAB_005d3264;
  }
  CEntity::CleanUpOldReference(pCVar2,ppAddress);
LAB_005d3278:
  *ppAddress = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d320c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 1 | `0x5d320c` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x5d3210` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x5d3210` | **CBRANCH** | `` | `(ram, 0x5d327c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d3210` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x5d3214` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5d3214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d321c` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0xe6, 1)` | Bitwise AND |
| 8 | `0x5d3220` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000023, 1), (const, 0x10, 1)` | Bitwise OR |
| 9 | `0x5d3224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x5d3224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d3228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 12 | `0x5d3228` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x5d322c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5d322c` | **CBRANCH** | `` | `(ram, 0x5d3238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d3230` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x5d3234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x5d3234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d3238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 19 | `0x5d3238` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d323c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x5d323c` | **CBRANCH** | `` | `(ram, 0x5d327c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d3240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x5d3240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d3244` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000008b, 1), (const, 0x7, 1)` | Bitwise AND |
| 25 | `0x5d3244` | **CAST** | `(unique, 0x1000008b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x5d3248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 27 | `0x5d324c` | **CBRANCH** | `` | `(ram, 0x5d3260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5d3250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 29 | `0x5d3254` | **CBRANCH** | `` | `(ram, 0x5d3270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5d3258` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d325c` | **BRANCH** | `` | `(ram, 0x5d3264, 1)` | Unconditional jump to target address |
| 32 | `0x5d3260` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5d3260` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000005a, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5d3260` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 35 | `0x5d3264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x5d3264` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5d3264` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d3264` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d3268` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 40 | `0x5d326c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x5d326c` | **CBRANCH** | `` | `(ram, 0x5d3278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5d3270` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5d3274` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 44 | `0x5d3278` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x5d3284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x5d3284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x5d3284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 295 | 307 | 12 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 59 | 290 | 231 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 247 | 300 | 53 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 247 | 309 | 62 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 94 | 227 | 133 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 46 | 301 | 255 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 89 | 227 | 138 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 247 | 303 | 56 |
| ppAddress | (register, 0x4098, 8) | ? | — | 46 | 298 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFire * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x5d3270 | CALL@0x5d3274 |
| pCVar2 | (register, 0x4040, 8) | 0x5d3264 | PTRSUB@0x5d3264 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 31

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d31fc | — |
| block_1 | BlockNode | B1 | 0x5d327c | — |
| block_2 | BlockNode | B2 | 0x5d3214 | — |
| block_3 | BlockNode | B3 | 0x5d3230 | — |
| block_4 | BlockNode | B4 | 0x5d3238 | — |
| block_5 | BlockNode | B5 | 0x5d327c | — |
| block_6 | BlockNode | B6 | 0x5d3240 | — |
| block_7 | BlockNode | B7 | 0x5d3260 | — |
| block_8 | BlockNode | B8 | 0x5d3250 | — |
| block_9 | BlockNode | B9 | 0x5d3258 | — |
| block_10 | BlockNode | B10 | 0x5d3264 | — |
| block_11 | BlockNode | B11 | 0x5d3270 | — |
| block_12 | BlockNode | B12 | 0x5d3278 | — |
| stmt_0 | StmtNode | load | 0x5d320c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d320c | 1 |
| expr_3 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d3210 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5d3210 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d327c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d3210 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5d3214 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d3214 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d321c | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0xe6, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d3220 | 8 |
| expr_17 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000023, 1), (const, 0x10, 1) | — | — |
| stmt_18 | StmtNode | store | 0x5d3224 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d3224 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5d3228 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x74700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d3228 | 12 |
| expr_25 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d322c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5d322c | 14 |
| expr_29 | ExprNode | None (ram, 0x5d3238, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5d3230 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5d3234 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d3234 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5d3238 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d3238 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d323c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5d323c | 21 |
| expr_43 | ExprNode | None (ram, 0x5d327c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5d3240 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d3240 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d3244 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000008b, 1), (const, 0x7, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d3244 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d3248 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5d324c | 27 |
| expr_55 | ExprNode | None (ram, 0x5d3260, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d3250 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5d3254 | 29 |
| expr_59 | ExprNode | None (ram, 0x5d3270, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d3258 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5d325c | 31 |
| expr_63 | ExprNode | None (ram, 0x5d3264, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d3260 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d3260 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000005a, 8), (const, 0x58, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d3260 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5d3264 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d3264 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d3264 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d3264 | 38 |
| expr_77 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5d3268 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d326c | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5d326c | 41 |
| expr_83 | ExprNode | None (ram, 0x5d3278, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d3270 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5d3274 | 43 |
| expr_87 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5d3278 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x5d3284 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x5d3284 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x5d3284 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d320c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 1 | 0x5d320c | (unique, 0x1000007b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d3210 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5d3210 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d327c, 1) |  | (ram, 0x5d327c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x5d3210 | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x5d3214 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5d3214 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x5d321c | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0xe6, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0xe6, 1) | inferred |
| 8 | 0x5d3220 | (unique, 0x74700, 1) = int_or((unique, 0x10000023, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x10000023, 1), (const, 0x10, 1) | inferred |
| 9 | 0x5d3224 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x5d3224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x5d3228 | *((unique, 0x10000083, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x74700, 1) | exact |
| 12 | 0x5d3228 | (unique, 0x10000083, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x5d322c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d322c | if ((unique, 0x31600, 1)) goto (ram, 0x5d3238, 1) |  | (ram, 0x5d3238, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5d3230 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5d3234 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x5d3234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x5d3238 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 19 | 0x5d3238 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x5d323c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d323c | if ((unique, 0x31600, 1)) goto (ram, 0x5d327c, 1) |  | (ram, 0x5d327c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5d3240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x5d3240 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 24 | 0x5d3244 | (unique, 0x24300, 1) = int_and((unique, 0x1000008b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000008b, 1), (const, 0x7, 1) | inferred |
| 25 | 0x5d3244 | (unique, 0x1000008b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000008b, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x5d3248 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 27 | 0x5d324c | if ((register, 0x108, 1)) goto (ram, 0x5d3260, 1) |  | (ram, 0x5d3260, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5d3250 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 29 | 0x5d3254 | if ((register, 0x108, 1)) goto (ram, 0x5d3270, 1) |  | (ram, 0x5d3270, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5d3258 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 31 | 0x5d325c | branch((ram, 0x5d3264, 1)) |  | (ram, 0x5d3264, 1) | inferred |
| 32 | 0x5d3260 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 33 | 0x5d3260 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x58, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000005a, 8), (const, 0x58, 8) | inferred |
| 34 | 0x5d3260 | (unique, 0x23700, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008c, 8) | inferred |
| 35 | 0x5d3264 | *((unique, 0x10000073, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8) | exact |
| 36 | 0x5d3264 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x5d3264 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5d3264 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d3268 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 40 | 0x5d326c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5d326c | if ((unique, 0x31600, 1)) goto (ram, 0x5d3278, 1) |  | (ram, 0x5d3278, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x5d3270 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x5d3274 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 44 | 0x5d3278 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 45 | 0x5d3284 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x5d3284 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x5d3284 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d31fc\n0x5d3210"]
    BB1["Block 1\n0x5d327c\n0x5d3284"]
    BB2["Block 2\n0x5d3214\n0x5d322c"]
    BB3["Block 3\n0x5d3230\n0x5d3234"]
    BB4["Block 4\n0x5d3238\n0x5d323c"]
    BB5["Block 5\n0x5d327c\n0x5d3284"]
    BB6["Block 6\n0x5d3240\n0x5d324c"]
    BB7["Block 7\n0x5d3260\n0x5d3260"]
    BB8["Block 8\n0x5d3250\n0x5d3254"]
    BB9["Block 9\n0x5d3258\n0x5d325c"]
    BB10["Block 10\n0x5d3264\n0x5d326c"]
    BB11["Block 11\n0x5d3270\n0x5d3274"]
    BB12["Block 12\n0x5d3278\n0x5d3284"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d31fc | 0x5d3210 | 0 | 2 |
| 1 | 0x5d327c | 0x5d3284 | 1 | 0 |
| 2 | 0x5d3214 | 0x5d322c | 1 | 2 |
| 3 | 0x5d3230 | 0x5d3234 | 1 | 1 |
| 4 | 0x5d3238 | 0x5d323c | 2 | 2 |
| 5 | 0x5d327c | 0x5d3284 | 1 | 0 |
| 6 | 0x5d3240 | 0x5d324c | 1 | 2 |
| 7 | 0x5d3260 | 0x5d3260 | 1 | 1 |
| 8 | 0x5d3250 | 0x5d3254 | 1 | 2 |
| 9 | 0x5d3258 | 0x5d325c | 1 | 1 |
| 10 | 0x5d3264 | 0x5d326c | 2 | 2 |
| 11 | 0x5d3270 | 0x5d3274 | 2 | 1 |
| 12 | 0x5d3278 | 0x5d3284 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d31fc\n0x5d3213"]
    BB1["Block 1\n0x5d3214\n0x5d322f"]
    BB2["Block 2\n0x5d3230\n0x5d3237"]
    BB3["Block 3\n0x5d3238\n0x5d323f"]
    BB4["Block 4\n0x5d3240\n0x5d324f"]
    BB5["Block 5\n0x5d3250\n0x5d3257"]
    BB6["Block 6\n0x5d3258\n0x5d325f"]
    BB7["Block 7\n0x5d3260\n0x5d3263"]
    BB8["Block 8\n0x5d3264\n0x5d326f"]
    BB9["Block 9\n0x5d3270\n0x5d3277"]
    BB10["Block 10\n0x5d3278\n0x5d327b"]
    BB11["Block 11\n0x5d327c\n0x5d3287"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d31fc | 0x5d3213 | 6 |
| 1 | 0x5d3214 | 0x5d322f | 7 |
| 2 | 0x5d3230 | 0x5d3237 | 2 |
| 3 | 0x5d3238 | 0x5d323f | 2 |
| 4 | 0x5d3240 | 0x5d324f | 4 |
| 5 | 0x5d3250 | 0x5d3257 | 2 |
| 6 | 0x5d3258 | 0x5d325f | 2 |
| 7 | 0x5d3260 | 0x5d3263 | 1 |
| 8 | 0x5d3264 | 0x5d326f | 3 |
| 9 | 0x5d3270 | 0x5d3277 | 2 |
| 10 | 0x5d3278 | 0x5d327b | 1 |
| 11 | 0x5d327c | 0x5d3287 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Extinguish["Extinguish"]
    Extinguish_caller["Extinguish"]
    Extinguish_caller --> Extinguish
    Kill_callee["Kill"]
    Extinguish -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Extinguish -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Extinguish` | `CFire` | `0x32c010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d3230` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d3274` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470b8` | — | — | DATA | No | Yes |
| `0x32c01c` | CFire::Extinguish | CFire | COMPUTED_CALL | Yes | Yes |
| `0x8785e8` | — | — | INDIRECTION | No | Yes |
| `0x8cf868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFire::Extinguish | CFire | WRITE | Yes | Yes |

## Class Context: `CFire`

```mermaid
classDiagram
    class CFire {
        UInt8:1 m_bActive
        UInt8:1 m_bCreatedByScript
        UInt8:1 m_bMakesNoise
        UInt8:1 m_bBeingExtinguished
        UInt8:1 m_bFirstGeneration
        Extinguish()
        CFire()
        Initialise()
        ~CFire()
        Extinguish()
    }
    note "No inheritance relations found"
```

