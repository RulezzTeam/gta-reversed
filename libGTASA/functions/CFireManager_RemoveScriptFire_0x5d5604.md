# Function: `RemoveScriptFire`

> **Qualified Name:** `CFireManager::RemoveScriptFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5604` |
| **Signature** | `void RemoveScriptFire(CFireManager * this, Int16 FireNum)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5d5604` .. `0x5d56c3` |

## Function Metadata

**Comment:**

Fire.cpp:1464
DWARF DIE: 9d0437
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveScriptFire(CFireManager * this, Int16 FireNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5604
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void RemoveScriptFire(CFireManager * this, Int16 FireNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CFireManager * | CFireManager
 * TYPE: byte | byte
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CEntity * * | CEntity
 * TYPE: CFire * | CFire
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Fire.cpp:1464
   DWARF DIE: 9d0437
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveScriptFire(CFireManager * this, Int16 FireNum) */

void __thiscall CFireManager::RemoveScriptFire(CFireManager *this,Int16 FireNum)

{
  byte bVar1;
  FxSystem_c *this_00;
  CEntity *pCVar2;
  CFire *pCVar3;
  CEntity **ppAddress;
  FxSystem_c **ppFVar4;
  
  pCVar3 = this->m_Fires + FireNum;
  bVar1 = *(byte *)pCVar3;
  if ((bVar1 >> 1 & 1) == 0) {
    return;
  }
  *(byte *)pCVar3 = bVar1 & 0xfd;
                    /* Begin: inline void Extinguish(CFire * this) */
  if ((bVar1 & 1) == 0) {
    return;
  }
  this->m_Fires[FireNum].m_nTimeToBurn = 0;
  *(byte *)pCVar3 = bVar1 & 0xe4 | 0x10;
  ppFVar4 = &this->m_Fires[FireNum].m_fxSysPtr;
  this_00 = *ppFVar4;
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this_00);
    *ppFVar4 = (FxSystem_c *)0x0;
  }
  ppAddress = &this->m_Fires[FireNum].m_pEntityOnFire;
  pCVar2 = *ppAddress;
  if (pCVar2 == (CEntity *)0x0) {
    return;
  }
  bVar1 = (byte)pCVar2->m_info & 7;
  if (bVar1 == 2) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
    pCVar2 = (CEntity *)&pCVar2[0xf].numLodChildren;
LAB_005d569c:
    (pCVar2->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
    pCVar2 = *ppAddress;
    if (pCVar2 == (CEntity *)0x0) goto LAB_005d56b0;
  }
  else if (bVar1 == 3) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPed * pPed@[???] */
    pCVar2 = pCVar2 + 0x18;
    goto LAB_005d569c;
  }
  CEntity::CleanUpOldReference(pCVar2,ppAddress);
LAB_005d56b0:
  *ppAddress = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5618` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d5618` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5d5618` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5d5618` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5d5620` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d5620` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d5624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 7 | `0x5d5624` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x5d5628` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x5d5628` | **CBRANCH** | `` | `(ram, 0x5d56b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d5628` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x5d5628` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x5d5630` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 13 | `0x5d5634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x5d5634` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 15 | `0x5d5638` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x5d5638` | **CBRANCH** | `` | `(ram, 0x5d56b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d5638` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x5d5644` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 19 | `0x5d564c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000027, 1), (const, 0x10, 1)` | Bitwise OR |
| 20 | `0x5d5650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x5d5650` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5d5650` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000005e, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d5650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d5654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 25 | `0x5d5654` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 26 | `0x5d5658` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 27 | `0x5d5658` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d5658` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d5658` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000d7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d565c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x5d565c` | **CBRANCH** | `` | `(ram, 0x5d5668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d5660` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x5d5664` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x5d5670` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 35 | `0x5d5670` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d5670` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000086, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5d5670` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d5674` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x5d5674` | **CBRANCH** | `` | `(ram, 0x5d56b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5d5678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x5d5678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5d567c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000117, 1), (const, 0x7, 1)` | Bitwise AND |
| 43 | `0x5d567c` | **CAST** | `(unique, 0x10000117, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 44 | `0x5d5680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 45 | `0x5d5684` | **CBRANCH** | `` | `(ram, 0x5d5698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5d5688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 47 | `0x5d568c` | **CBRANCH** | `` | `(ram, 0x5d56a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5d5690` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d5694` | **BRANCH** | `` | `(ram, 0x5d569c, 1)` | Unconditional jump to target address |
| 50 | `0x5d5698` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d5698` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000a6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d5698` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 53 | `0x5d569c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x5d569c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5d569c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d569c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d56a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 58 | `0x5d56a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x5d56a4` | **CBRANCH** | `` | `(ram, 0x5d56b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5d56a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5d56ac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 62 | `0x5d56b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x5d56c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x5d56c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x5d56c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x5d56c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 379 | 390 | 11 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 93 | 373 | 280 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 31 | 339 | 308 |
| this_00 | (register, 0x4000, 8) | ? | — | 66 | 70 | 4 |
| ppAddress | (register, 0x4098, 8) | ? | — | 80 | 404 | 324 |
| ppFVar4 | (register, 0x40a8, 8) | ? | — | 66 | 402 | 336 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 293 | 393 | 100 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 293 | 414 | 121 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 128 | 275 | 147 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 394 | 314 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 123 | 275 | 152 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 293 | 396 | 103 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 398 | 412 | 14 |
| FireNum | (register, 0x4008, 2) | ? | — | 406 | 409 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| FireNum | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x5d56a8 | CALL@0x5d56ac |
| pCVar2 | (register, 0x4040, 8) | 0x5d569c | PTRSUB@0x5d569c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 48

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5604 | — |
| block_1 | BlockNode | B1 | 0x5d56b4 | — |
| block_2 | BlockNode | B2 | 0x5d562c | — |
| block_3 | BlockNode | B3 | 0x5d56b4 | — |
| block_4 | BlockNode | B4 | 0x5d563c | — |
| block_5 | BlockNode | B5 | 0x5d5660 | — |
| block_6 | BlockNode | B6 | 0x5d5668 | — |
| block_7 | BlockNode | B7 | 0x5d56b4 | — |
| block_8 | BlockNode | B8 | 0x5d5678 | — |
| block_9 | BlockNode | B9 | 0x5d5698 | — |
| block_10 | BlockNode | B10 | 0x5d5688 | — |
| block_11 | BlockNode | B11 | 0x5d5690 | — |
| block_12 | BlockNode | B12 | 0x5d569c | — |
| block_13 | BlockNode | B13 | 0x5d56a8 | — |
| block_14 | BlockNode | B14 | 0x5d56b0 | — |
| stmt_0 | StmtNode | assignment | 0x5d5618 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5618 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d5618 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d5618 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d5620 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5620 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_12 | StmtNode | load | 0x5d5624 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d5624 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5628 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5d5628 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d56b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d5628 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d5628 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5630 | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_26 | StmtNode | store | 0x5d5634 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d5634 | 14 |
| expr_29 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5638 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5d5638 | 16 |
| expr_33 | ExprNode | None (ram, 0x5d56b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d5638 | 17 |
| expr_35 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d5644 | 18 |
| expr_37 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d564c | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000027, 1), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5d5650 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d5650 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5650 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000005e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x5d5650 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5d5654 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x74700, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5654 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5d5658 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d5658 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d5658 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000006e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x5d5658 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d7, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d565c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5d565c | 31 |
| expr_63 | ExprNode | None (ram, 0x5d5668, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5d5660 | 32 |
| expr_65 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5d5664 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5d5670 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d5670 | 35 |
| expr_71 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d5670 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000086, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x5d5670 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (unique, 0x100000e7, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d5674 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5d5674 | 39 |
| expr_79 | ExprNode | None (ram, 0x5d56b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5d5678 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d5678 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d567c | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000117, 1), (const, 0x7, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d567c | 43 |
| expr_87 | ExprNode | (unique, 0x10000117, 1) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d5680 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5d5684 | 45 |
| expr_91 | ExprNode | None (ram, 0x5d5698, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d5688 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5d568c | 47 |
| expr_95 | ExprNode | None (ram, 0x5d56a8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d5690 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5d5694 | 49 |
| expr_99 | ExprNode | None (ram, 0x5d569c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d5698 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d5698 | 51 |
| expr_103 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000a6, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d5698 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000118, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5d569c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d569c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d569c | 55 |
| expr_111 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d569c | 56 |
| expr_113 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5d56a0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d56a4 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5d56a4 | 59 |
| expr_119 | ExprNode | None (ram, 0x5d56b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d56a8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | call | 0x5d56ac | 61 |
| expr_123 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5d56b0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | return | 0x5d56c0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | return | 0x5d56c0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | return | 0x5d56c0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | return | 0x5d56c0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5618 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 2)) | (register, 0x40a0, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5d5618 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 2)) | (register, 0x40a0, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x5d5618 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 2)) | (register, 0x40a0, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x5d5618 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 2)) | (register, 0x40a0, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x5d5620 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d5620 | (register, 0x4040, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 6 | 0x5d5624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 7 | 0x5d5624 | (unique, 0x100000ff, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x5d5628 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5d5628 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d56b4, 1) |  | (ram, 0x5d56b4, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x5d5628 | (unique, 0x10000022, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 11 | 0x5d5628 | (unique, 0x10000023, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 12 | 0x5d5630 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 13 | 0x5d5634 | *((unique, 0x10000107, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x5d5634 | (unique, 0x10000107, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x5d5638 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5d5638 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d56b4, 1) |  | (ram, 0x5d56b4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x5d5638 | (unique, 0x10000024, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x5d5644 | (unique, 0x10000027, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 19 | 0x5d564c | (unique, 0x74700, 1) = int_or((unique, 0x10000027, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x10000027, 1), (const, 0x10, 1) | inferred |
| 20 | 0x5d5650 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x5d5650 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5d5650 | (unique, 0x100000c7, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000005e, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 23 | 0x5d5650 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x20, 8) | inferred |
| 24 | 0x5d5654 | *((unique, 0x1000010f, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x74700, 1) | exact |
| 25 | 0x5d5654 | (unique, 0x1000010f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x5d5658 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 27 | 0x5d5658 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5d5658 | (unique, 0x100000d7, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000006e, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 29 | 0x5d5658 | (register, 0x40a8, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (unique, 0x100000d7, 8), (const, 0x30, 8) | inferred |
| 30 | 0x5d565c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5d565c | if ((unique, 0x31600, 1)) goto (ram, 0x5d5668, 1) |  | (ram, 0x5d5668, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x5d5660 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x5d5664 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 34 | 0x5d5670 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 35 | 0x5d5670 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d5670 | (unique, 0x100000e7, 8) = ptradd((unique, 0x10000086, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100000e7, 8) | (unique, 0x10000086, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 37 | 0x5d5670 | (register, 0x4098, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8) | inferred |
| 38 | 0x5d5674 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d5674 | if ((unique, 0x31600, 1)) goto (ram, 0x5d56b4, 1) |  | (ram, 0x5d56b4, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x5d5678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x5d5678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 42 | 0x5d567c | (unique, 0x24300, 1) = int_and((unique, 0x10000117, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000117, 1), (const, 0x7, 1) | inferred |
| 43 | 0x5d567c | (unique, 0x10000117, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000117, 1) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x5d5680 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 45 | 0x5d5684 | if ((register, 0x108, 1)) goto (ram, 0x5d5698, 1) |  | (ram, 0x5d5698, 1), (register, 0x108, 1) | inferred |
| 46 | 0x5d5688 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 47 | 0x5d568c | if ((register, 0x108, 1)) goto (ram, 0x5d56a8, 1) |  | (ram, 0x5d56a8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5d5690 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 49 | 0x5d5694 | branch((ram, 0x5d569c, 1)) |  | (ram, 0x5d569c, 1) | inferred |
| 50 | 0x5d5698 | (unique, 0x100000a6, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 51 | 0x5d5698 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x58, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000a6, 8), (const, 0x58, 8) | inferred |
| 52 | 0x5d5698 | (unique, 0x23700, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x23700, 8) | (unique, 0x10000118, 8) | inferred |
| 53 | 0x5d569c | *((unique, 0x100000f7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 8) | exact |
| 54 | 0x5d569c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x5d569c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5d569c | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5d56a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 58 | 0x5d56a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5d56a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d56b0, 1) |  | (ram, 0x5d56b0, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x5d56a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x5d56ac | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x5d56b0 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 63 | 0x5d56c0 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x5d56c0 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x5d56c0 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x5d56c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5604\n0x5d5628"]
    BB1["Block 1\n0x5d56b4\n0x5d56c0"]
    BB2["Block 2\n0x5d562c\n0x5d5638"]
    BB3["Block 3\n0x5d56b4\n0x5d56c0"]
    BB4["Block 4\n0x5d563c\n0x5d565c"]
    BB5["Block 5\n0x5d5660\n0x5d5664"]
    BB6["Block 6\n0x5d5668\n0x5d5674"]
    BB7["Block 7\n0x5d56b4\n0x5d56c0"]
    BB8["Block 8\n0x5d5678\n0x5d5684"]
    BB9["Block 9\n0x5d5698\n0x5d5698"]
    BB10["Block 10\n0x5d5688\n0x5d568c"]
    BB11["Block 11\n0x5d5690\n0x5d5694"]
    BB12["Block 12\n0x5d569c\n0x5d56a4"]
    BB13["Block 13\n0x5d56a8\n0x5d56ac"]
    BB14["Block 14\n0x5d56b0\n0x5d56c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5604 | 0x5d5628 | 0 | 2 |
| 1 | 0x5d56b4 | 0x5d56c0 | 1 | 0 |
| 2 | 0x5d562c | 0x5d5638 | 1 | 2 |
| 3 | 0x5d56b4 | 0x5d56c0 | 1 | 0 |
| 4 | 0x5d563c | 0x5d565c | 1 | 2 |
| 5 | 0x5d5660 | 0x5d5664 | 1 | 1 |
| 6 | 0x5d5668 | 0x5d5674 | 2 | 2 |
| 7 | 0x5d56b4 | 0x5d56c0 | 1 | 0 |
| 8 | 0x5d5678 | 0x5d5684 | 1 | 2 |
| 9 | 0x5d5698 | 0x5d5698 | 1 | 1 |
| 10 | 0x5d5688 | 0x5d568c | 1 | 2 |
| 11 | 0x5d5690 | 0x5d5694 | 1 | 1 |
| 12 | 0x5d569c | 0x5d56a4 | 2 | 2 |
| 13 | 0x5d56a8 | 0x5d56ac | 2 | 1 |
| 14 | 0x5d56b0 | 0x5d56c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5604\n0x5d562b"]
    BB1["Block 1\n0x5d562c\n0x5d563b"]
    BB2["Block 2\n0x5d563c\n0x5d565f"]
    BB3["Block 3\n0x5d5660\n0x5d5667"]
    BB4["Block 4\n0x5d5668\n0x5d5677"]
    BB5["Block 5\n0x5d5678\n0x5d5687"]
    BB6["Block 6\n0x5d5688\n0x5d568f"]
    BB7["Block 7\n0x5d5690\n0x5d5697"]
    BB8["Block 8\n0x5d5698\n0x5d569b"]
    BB9["Block 9\n0x5d569c\n0x5d56a7"]
    BB10["Block 10\n0x5d56a8\n0x5d56af"]
    BB11["Block 11\n0x5d56b0\n0x5d56b3"]
    BB12["Block 12\n0x5d56b4\n0x5d56c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5604 | 0x5d562b | 10 |
| 1 | 0x5d562c | 0x5d563b | 4 |
| 2 | 0x5d563c | 0x5d565f | 9 |
| 3 | 0x5d5660 | 0x5d5667 | 2 |
| 4 | 0x5d5668 | 0x5d5677 | 4 |
| 5 | 0x5d5678 | 0x5d5687 | 4 |
| 6 | 0x5d5688 | 0x5d568f | 2 |
| 7 | 0x5d5690 | 0x5d5697 | 2 |
| 8 | 0x5d5698 | 0x5d569b | 1 |
| 9 | 0x5d569c | 0x5d56a7 | 3 |
| 10 | 0x5d56a8 | 0x5d56af | 2 |
| 11 | 0x5d56b0 | 0x5d56b3 | 1 |
| 12 | 0x5d56b4 | 0x5d56c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 8 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | FireNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptFire["RemoveScriptFire"]
    RemoveScriptFire_caller["RemoveScriptFire"]
    RemoveScriptFire_caller --> RemoveScriptFire
    Kill_callee["Kill"]
    RemoveScriptFire -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveScriptFire -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveScriptFire` | `CFireManager` | `0x31c020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d5660` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d56ac` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0c0` | — | — | DATA | No | Yes |
| `0x31c02c` | CFireManager::RemoveScriptFire | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878660` | — | — | INDIRECTION | No | Yes |
| `0x8cfac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFireManager::RemoveScriptFire | CFireManager | WRITE | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

