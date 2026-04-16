# Function: `GetUpgrade`

> **Qualified Name:** `CVehicle::GetUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b04f4` |
| **Signature** | `int32 GetUpgrade(CVehicle * this, int32 upgrade)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x7b04f4` .. `0x7b05a3` |

## Function Metadata

**Comment:**

Vehicle.cpp:8234
DWARF DIE: 11cc84a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetUpgrade(CVehicle * this, int32 upgrade)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b04f4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int32 GetUpgrade(CVehicle * this, int32 upgrade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetModelInfoIndex @ 0x31a220 | CVisibilityPlugins
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: UInt16 * | UInt16
 * TYPE: CVehicle * | CVehicle
 * TYPE: int32[2] | int32[2
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8234
   DWARF DIE: 11cc84a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetUpgrade(CVehicle * this, int32 upgrade) */

int32 __thiscall CVehicle::GetUpgrade(CVehicle *this,int32 upgrade)

{
  int32 iVar1;
  UInt16 *pUVar2;
  int32 local_30 [2];
  RpAtomic *local_28;
  
                    /* Unresolved local var: RwObjectIdAssoc upgradeAssoc@[???] */
  local_28 = (RpAtomic *)0x0;
  local_30[0] = upgrade;
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,FindUpgradeCB,local_30);
  if (local_28 != (RpAtomic *)0x0) {
    iVar1 = CVisibilityPlugins::GetModelInfoIndex(local_28);
    return iVar1;
  }
  if (upgrade == 0xf) {
    if ((*(byte *)((long)&this->hFlagsLocal + 2) >> 3 & 1) == 0) {
      return -1;
    }
    pUVar2 = &MI_NITRO_BOTTLE_SMALL;
  }
  else if (upgrade == 0x11) {
    if (((byte)(this->m_nVehicleFlags).field_0x6 >> 4 & 1) == 0) {
      return -1;
    }
    pUVar2 = &MI_STEREO_UPGRADE;
  }
  else {
    if ((upgrade != 0x10) || ((*(byte *)((long)&this->hFlagsLocal + 2) >> 1 & 1) == 0)) {
      return -1;
    }
    pUVar2 = &MI_HYDRAULICS;
  }
  return (uint)*pUVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b04f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b0510` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7b0518` | **LOAD** | `(unique, 0x100000a2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7b0518` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b0518` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b0518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b0518` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 7 | `0x7b0524` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (...` | Direct function call |
| 8 | `0x7b0524` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000009e, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7b0524` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7b0524` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x7b0d54, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b0524` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 12 | `0x7b052c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7b052c` | **CBRANCH** | `` | `(ram, 0x7b0538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b0530` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a220, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 15 | `0x7b0530` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7b0530` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7b0538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 18 | `0x7b053c` | **CBRANCH** | `` | `(ram, 0x7b0564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b0540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 20 | `0x7b0544` | **CBRANCH** | `` | `(ram, 0x7b0578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7b0548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 22 | `0x7b054c` | **CBRANCH** | `` | `(ram, 0x7b0580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7b0550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7b0550` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b0550` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x2, 8)` | Integer addition |
| 26 | `0x7b0550` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 27 | `0x7b0550` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 28 | `0x7b0554` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x7b0554` | **CBRANCH** | `` | `(ram, 0x7b0580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b0554` | **INT_RIGHT** | `(unique, 0x10000026, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7b0554` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x10000026, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x7b055c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98630e, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b0560` | **BRANCH** | `` | `(ram, 0x7b0590, 1)` | Unconditional jump to target address |
| 34 | `0x7b0564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x7b0564` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b0564` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x2, 8)` | Integer addition |
| 37 | `0x7b0564` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 38 | `0x7b0564` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 39 | `0x7b0568` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000029, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x7b0568` | **CBRANCH** | `` | `(ram, 0x7b0580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7b0568` | **INT_RIGHT** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x7b0568` | **INT_AND** | `(unique, 0x10000029, 1)` | `(unique, 0x10000028, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x7b0570` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986308, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b0574` | **BRANCH** | `` | `(ram, 0x7b0590, 1)` | Unconditional jump to target address |
| 45 | `0x7b0578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x7b0578` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b0578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006e, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b057c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x7b057c` | **CBRANCH** | `` | `(ram, 0x7b0588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7b057c` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x100000ba, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7b057c` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x7b057c` | **CAST** | `(unique, 0x100000ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 53 | `0x7b058c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986310, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7b0590` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 55 | `0x7b0590` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 56 | `0x7b0590` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7b05a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x7b05a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 59 | `0x7b05a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 60 | `0x7b05a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x7b05a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b05a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x7b05a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 64 | `0x7b05a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x7b05a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 66 | `0x7b05a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 26 | 269 | 243 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 37 | 270 | 233 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 270 | 270 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 290 | 250 |
| upgrade | (register, 0x4008, 4) | ? | — | 68 | 310 | 242 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 110 | 236 | 126 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 107 | 236 | 129 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 124 | 236 | 112 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 135 | 236 | 101 |
| this | (register, 0x4000, 8) | ? | — | 294 | 300 | 6 |
| local_30 | (unique, 0x1000009e, 4) | ? | — | 266 | 310 | 44 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 266 | 267 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 267 | 267 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| upgrade | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar2 | (register, 0x4040, 8) | 0x7b0590 | LOAD@0x7b0590 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b04f4 | — |
| block_1 | BlockNode | B1 | 0x7b0530 | — |
| block_2 | BlockNode | B2 | 0x7b0538 | — |
| block_3 | BlockNode | B3 | 0x7b0564 | — |
| block_4 | BlockNode | B4 | 0x7b0580 | — |
| block_5 | BlockNode | B5 | 0x7b056c | — |
| block_6 | BlockNode | B6 | 0x7b0540 | — |
| block_7 | BlockNode | B7 | 0x7b0578 | — |
| block_8 | BlockNode | B8 | 0x7b0580 | — |
| block_9 | BlockNode | B9 | 0x7b0588 | — |
| block_10 | BlockNode | B10 | 0x7b0548 | — |
| block_11 | BlockNode | B11 | 0x7b0550 | — |
| block_12 | BlockNode | B12 | 0x7b0580 | — |
| block_13 | BlockNode | B13 | 0x7b0558 | — |
| block_14 | BlockNode | B14 | 0x7b0590 | — |
| stmt_0 | StmtNode | assignment | 0x7b04f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0510 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b0518 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0518 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0518 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b0518 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b0518 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b0524 | 7 |
| expr_15 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (reg... | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0524 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x1000009e, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0524 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0524 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x7b0d54, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0524 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b052c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7b052c | 13 |
| expr_27 | ExprNode | None (ram, 0x7b0538, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7b0530 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31a220, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0530 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0530 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b0538 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7b053c | 18 |
| expr_37 | ExprNode | None (ram, 0x7b0564, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b0540 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x11, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7b0544 | 20 |
| expr_41 | ExprNode | None (ram, 0x7b0578, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b0548 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7b054c | 22 |
| expr_45 | ExprNode | None (ram, 0x7b0580, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7b0550 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0550 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b0550 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b0550 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b0550 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b0554 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7b0554 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b0580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0554 | 30 |
| expr_61 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b0554 | 31 |
| expr_63 | ExprNode | (unique, 0x10000027, 1) (unique, 0x10000026, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b055c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98630e, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7b0560 | 33 |
| expr_67 | ExprNode | None (ram, 0x7b0590, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7b0564 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b0564 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b0564 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b0564 | 37 |
| expr_75 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b0564 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b0568 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000029, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x7b0568 | 40 |
| expr_81 | ExprNode | None (ram, 0x7b0580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b0568 | 41 |
| expr_83 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b0568 | 42 |
| expr_85 | ExprNode | (unique, 0x10000029, 1) (unique, 0x10000028, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b0570 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986308, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7b0574 | 44 |
| expr_89 | ExprNode | None (ram, 0x7b0590, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7b0578 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b0578 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b0578 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006e, 8), (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b057c | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x7b057c | 49 |
| expr_99 | ExprNode | None (ram, 0x7b0588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b057c | 50 |
| expr_101 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x100000ba, 1), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b057c | 51 |
| expr_103 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b057c | 52 |
| expr_105 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b058c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986310, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7b0590 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b0590 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b0590 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_114 | StmtNode | return | 0x7b05a0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b05a0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b05a0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | return | 0x7b05a0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b05a0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | return | 0x7b05a0 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b05a0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | return | 0x7b05a0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b05a0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | return | 0x7b05a0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b04f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7b0510 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7b0518 | (unique, 0x100000a2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7b0518 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b0518 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b0518 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x20, 8) | inferred |
| 6 | 0x7b0518 | (register, 0x4000, 8) = cast((unique, 0x100000a2, 8)) | (register, 0x4000, 8) | (unique, 0x100000a2, 8) | inferred |
| 7 | 0x7b0524 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000002e, 8), (register, 0x8, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8),... | inferred |
| 8 | 0x7b0524 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x1000009e, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x1000009e, 4), (const, 0x22, 4) | inferred |
| 9 | 0x7b0524 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x22, 4) | inferred |
| 10 | 0x7b0524 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0d54, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x7b0d54, 8) | inferred |
| 11 | 0x7b0524 | (unique, 0x1000009e, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000009e, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x7b052c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b052c | if ((unique, 0x31600, 1)) goto (ram, 0x7b0538, 1) |  | (ram, 0x7b0538, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7b0530 | (register, 0x4000, 4) = (ram, 0x31a220, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x31a220, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 15 | 0x7b0530 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x28, 4) | inferred |
| 16 | 0x7b0530 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x28, 4) | inferred |
| 17 | 0x7b0538 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 18 | 0x7b053c | if ((register, 0x108, 1)) goto (ram, 0x7b0564, 1) |  | (ram, 0x7b0564, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7b0540 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x11, 4) | inferred |
| 20 | 0x7b0544 | if ((register, 0x108, 1)) goto (ram, 0x7b0578, 1) |  | (ram, 0x7b0578, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7b0548 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 22 | 0x7b054c | if ((register, 0x108, 1)) goto (ram, 0x7b0580, 1) |  | (ram, 0x7b0580, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7b0550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7b0550 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 25 | 0x7b0550 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (const, 0x2, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x2, 8) | exact |
| 26 | 0x7b0550 | (unique, 0x100000bb, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000004e, 8) | inferred |
| 27 | 0x7b0550 | (unique, 0xbc00, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c3, 8) | inferred |
| 28 | 0x7b0554 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 29 | 0x7b0554 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0580, 1) |  | (ram, 0x7b0580, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x7b0554 | (unique, 0x10000026, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000026, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 31 | 0x7b0554 | (unique, 0x10000027, 1) = int_and((unique, 0x10000026, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (unique, 0x10000026, 1), (const, 0x1, 1) | inferred |
| 32 | 0x7b055c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98630e, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98630e, 8) | inferred |
| 33 | 0x7b0560 | branch((ram, 0x7b0590, 1)) |  | (ram, 0x7b0590, 1) | inferred |
| 34 | 0x7b0564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x7b0564 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 36 | 0x7b0564 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x2, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x2, 8) | exact |
| 37 | 0x7b0564 | (unique, 0x100000aa, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000005e, 8) | inferred |
| 38 | 0x7b0564 | (unique, 0xbc00, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8) | inferred |
| 39 | 0x7b0568 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000029, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000029, 1), (const, 0x0, 1) | inferred |
| 40 | 0x7b0568 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0580, 1) |  | (ram, 0x7b0580, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x7b0568 | (unique, 0x10000028, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 42 | 0x7b0568 | (unique, 0x10000029, 1) = int_and((unique, 0x10000028, 1), (const, 0x1, 1)) | (unique, 0x10000029, 1) | (unique, 0x10000028, 1), (const, 0x1, 1) | inferred |
| 43 | 0x7b0570 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986308, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986308, 8) | inferred |
| 44 | 0x7b0574 | branch((ram, 0x7b0590, 1)) |  | (ram, 0x7b0590, 1) | inferred |
| 45 | 0x7b0578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x7b0578 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 47 | 0x7b0578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006e, 8), (const, 0x6, 8) | inferred |
| 48 | 0x7b057c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 49 | 0x7b057c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0588, 1) |  | (ram, 0x7b0588, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x7b057c | (unique, 0x1000002a, 1) = int_right((unique, 0x100000ba, 1), (const, 0x4, 4)) | (unique, 0x1000002a, 1) | (unique, 0x100000ba, 1), (const, 0x4, 4) | inferred |
| 51 | 0x7b057c | (unique, 0x1000002b, 1) = int_and((unique, 0x1000002a, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (const, 0x1, 1) | inferred |
| 52 | 0x7b057c | (unique, 0x100000ba, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ba, 1) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x7b058c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986310, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986310, 8) | inferred |
| 54 | 0x7b0590 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 55 | 0x7b0590 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 56 | 0x7b0590 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x7b05a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x7b05a0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 59 | 0x7b05a0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 60 | 0x7b05a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x7b05a0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 62 | 0x7b05a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x7b05a0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 64 | 0x7b05a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x7b05a0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 66 | 0x7b05a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7b04f4\n0x7b052c"]
    BB1["Block 1\n0x7b0530\n0x7b05a0"]
    BB2["Block 2\n0x7b0538\n0x7b053c"]
    BB3["Block 3\n0x7b0564\n0x7b0568"]
    BB4["Block 4\n0x7b0580\n0x7b05a0"]
    BB5["Block 5\n0x7b056c\n0x7b0574"]
    BB6["Block 6\n0x7b0540\n0x7b0544"]
    BB7["Block 7\n0x7b0578\n0x7b057c"]
    BB8["Block 8\n0x7b0580\n0x7b05a0"]
    BB9["Block 9\n0x7b0588\n0x7b058c"]
    BB10["Block 10\n0x7b0548\n0x7b054c"]
    BB11["Block 11\n0x7b0550\n0x7b0554"]
    BB12["Block 12\n0x7b0580\n0x7b05a0"]
    BB13["Block 13\n0x7b0558\n0x7b0560"]
    BB14["Block 14\n0x7b0590\n0x7b05a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b04f4 | 0x7b052c | 0 | 2 |
| 1 | 0x7b0530 | 0x7b05a0 | 1 | 0 |
| 2 | 0x7b0538 | 0x7b053c | 1 | 2 |
| 3 | 0x7b0564 | 0x7b0568 | 1 | 2 |
| 4 | 0x7b0580 | 0x7b05a0 | 1 | 0 |
| 5 | 0x7b056c | 0x7b0574 | 1 | 1 |
| 6 | 0x7b0540 | 0x7b0544 | 1 | 2 |
| 7 | 0x7b0578 | 0x7b057c | 1 | 2 |
| 8 | 0x7b0580 | 0x7b05a0 | 1 | 0 |
| 9 | 0x7b0588 | 0x7b058c | 1 | 1 |
| 10 | 0x7b0548 | 0x7b054c | 1 | 2 |
| 11 | 0x7b0550 | 0x7b0554 | 1 | 2 |
| 12 | 0x7b0580 | 0x7b05a0 | 2 | 0 |
| 13 | 0x7b0558 | 0x7b0560 | 1 | 1 |
| 14 | 0x7b0590 | 0x7b05a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7b04f4\n0x7b052f"]
    BB1["Block 1\n0x7b0530\n0x7b0537"]
    BB2["Block 2\n0x7b0538\n0x7b053f"]
    BB3["Block 3\n0x7b0540\n0x7b0547"]
    BB4["Block 4\n0x7b0548\n0x7b054f"]
    BB5["Block 5\n0x7b0550\n0x7b0557"]
    BB6["Block 6\n0x7b0558\n0x7b0563"]
    BB7["Block 7\n0x7b0564\n0x7b056b"]
    BB8["Block 8\n0x7b056c\n0x7b0577"]
    BB9["Block 9\n0x7b0578\n0x7b057f"]
    BB10["Block 10\n0x7b0580\n0x7b0587"]
    BB11["Block 11\n0x7b0588\n0x7b058f"]
    BB12["Block 12\n0x7b0590\n0x7b0593"]
    BB13["Block 13\n0x7b0594\n0x7b05a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b04f4 | 0x7b052f | 15 |
| 1 | 0x7b0530 | 0x7b0537 | 2 |
| 2 | 0x7b0538 | 0x7b053f | 2 |
| 3 | 0x7b0540 | 0x7b0547 | 2 |
| 4 | 0x7b0548 | 0x7b054f | 2 |
| 5 | 0x7b0550 | 0x7b0557 | 2 |
| 6 | 0x7b0558 | 0x7b0563 | 3 |
| 7 | 0x7b0564 | 0x7b056b | 2 |
| 8 | 0x7b056c | 0x7b0577 | 3 |
| 9 | 0x7b0578 | 0x7b057f | 2 |
| 10 | 0x7b0580 | 0x7b0587 | 2 |
| 11 | 0x7b0588 | 0x7b058f | 2 |
| 12 | 0x7b0590 | 0x7b0593 | 1 |
| 13 | 0x7b0594 | 0x7b05a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 2 | 12 |
| 11 | 13 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | upgrade | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31a220, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUpgrade["GetUpgrade"]
    GetUpgrade_caller["GetUpgrade"]
    GetUpgrade_caller --> GetUpgrade
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    GetUpgrade -->|"call"| RpClumpForAllAtomics_callee
    GetModelInfoIndex_callee["GetModelInfoIndex"]
    GetUpgrade -->|"call"| GetModelInfoIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetUpgrade` | `CVehicle` | `0x322670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7b0524` | No | Yes | RpClumpForAllAtomics |
| `GetModelInfoIndex` | `CVisibilityPlugins` | `0x31a220` | `0x7b0530` | No | Yes | GetModelInfoIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423e8` | — | — | DATA | No | Yes |
| `0x32267c` | CVehicle::GetUpgrade | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885ab8` | — | — | INDIRECTION | No | Yes |
| `0x907478` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
