# Function: `ReleaseCarsInAttackWave`

> **Qualified Name:** `CGangWars::ReleaseCarsInAttackWave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0d1c` |
| **Signature** | `void ReleaseCarsInAttackWave(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4d0d1c` .. `0x4d0da7` |

## Function Metadata

**Comment:**

gangwars.cpp:1315
DWARF DIE: 56d70b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d0d1c
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void ReleaseCarsInAttackWave(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * TYPE: long | long
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:1315
   DWARF DIE: 56d70b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::ReleaseCarsInAttackWave(void)

{
  CVehicle *this;
  long lVar1;
  CVehiclePool *pCVar2;
  long lVar3;
  int iVar4;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar2 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar4 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar4 != 0) {
    lVar3 = (long)iVar4;
    lVar1 = lVar3 * 0xc68;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (((-1 < (char)pCVar2->m_aFlags[lVar3]) &&
          (this = (CVehicle *)(pCVar2->m_aStorage[-1] + lVar1), this != (CVehicle *)0x0)) &&
         (((ulong)this->m_nVehicleFlags >> 0x2b & 1) != 0)) {
        this->m_nVehicleFlags = (CVehicleFlags)((ulong)this->m_nVehicleFlags & 0xfffff7ffffffffff);
        CVehicle::SetVehicleCreatedBy(this,1,false);
      }
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 + -0xc68;
    } while (iVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0d1c` | **COPY** | `(unique, 0x10000085, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d0d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d0d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d0d3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4d0d3c` | **CBRANCH** | `` | `(ram, 0x4d0d98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d0d40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4d0d48` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4d0d4c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x4d0d50` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000039, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 9 | `0x4d0d50` | **COPY** | `(unique, 0x1000008d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x4d0d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4d0d54` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4d0d54` | **MULTIEQUAL** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d0d54` | **MULTIEQUAL** | `(unique, 0x10000039, 8)` | `(unique, 0x1000008d, 8), (unique, 0x10000095, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d0d54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4d0d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d0d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4d0d58` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4d0d5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000009d, 1)` | Signed integer less-than (<) |
| 19 | `0x4d0d5c` | **CBRANCH** | `` | `(ram, 0x4d0d88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4d0d5c` | **CAST** | `(unique, 0x1000009d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x4d0d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 22 | `0x4d0d60` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d0d64` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4d0d64` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d0d64` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000075, 8), (unique, 0x10000039, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4d0d64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 27 | `0x4d0d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4d0d68` | **CBRANCH** | `` | `(ram, 0x4d0d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4d0d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4d0d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d0d70` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x100000a6, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x4d0d70` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 33 | `0x4d0d70` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4d0d70` | **CBRANCH** | `` | `(ram, 0x4d0d88, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4d0d70` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 36 | `0x4d0d74` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100000ae, 8), (const, 0xfffff7ffffffffff, 8)` | Bitwise AND |
| 37 | `0x4d0d74` | **CAST** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x4d0d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b6, 8)` | Store value to memory address |
| 39 | `0x4d0d80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d0d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d0d80` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 42 | `0x4d0d84` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 43 | `0x4d0d84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4d0d88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4d0d8c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x4d0d94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4d0d94` | **CBRANCH** | `` | `(ram, 0x4d0d54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4d0d94` | **COPY** | `(unique, 0x10000095, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 49 | `0x4d0d98` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4d0da4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x4d0da4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000031, 8) | ? | — | 37 | 224 | 187 |
| lVar3 | (register, 0x4040, 8) | ? | — | 35 | 224 | 189 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 37 | 224 | 187 |
| pCVar2 | (unique, 0x10000085, 8) | ? | — | 263 | 270 | 7 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 31 | 215 | 184 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 80 | 215 | 135 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 80 | 215 | 135 |
| lVar1 | (unique, 0x10000039, 8) | ? | — | 39 | 269 | 230 |
| lVar1 | (unique, 0x1000008d, 8) | ? | — | 225 | 271 | 46 |
| lVar1 | (unique, 0x10000095, 8) | ? | — | 225 | 272 | 47 |
| this | (unique, 0x24100, 8) | ? | — | 62 | 274 | 212 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x10000031, 8) | 0x4d0d54 | INT_ADD@0x4d0d48 |
| iVar4 | (register, 0x40a0, 4) | 0x4d0d54 | INT_ADD@0x4d0d8c |
| lVar1 | (unique, 0x10000039, 8) | 0x4d0d54 | INT_ADD@0x4d0d50, PTRADD@0x4d0d64 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d0d1c | — |
| block_1 | BlockNode | B1 | 0x4d0d40 | — |
| block_2 | BlockNode | B2 | 0x4d0d54 | — |
| block_3 | BlockNode | B3 | 0x4d0d60 | — |
| block_4 | BlockNode | B4 | 0x4d0d6c | — |
| block_5 | BlockNode | B5 | 0x4d0d74 | — |
| block_6 | BlockNode | B6 | 0x4d0d88 | — |
| block_7 | BlockNode | B7 | 0x4d0d98 | — |
| stmt_0 | StmtNode | assignment | 0x4d0d1c | 0 |
| expr_1 | ExprNode | (unique, 0x10000085, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d0d38 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d0d38 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d0d3c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d0d3c | 4 |
| expr_9 | ExprNode | None (ram, 0x4d0d98, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d0d40 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d0d48 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d0d4c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d0d50 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000039, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d0d50 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4d0d54 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d0d54 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d0d54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d0d54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d0d54 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d0d54 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d0d58 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x4d0d58 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d0d5c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000009d, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4d0d5c | 19 |
| expr_39 | ExprNode | None (ram, 0x4d0d88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d0d5c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4d0d60 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d0d60 | 22 |
| expr_45 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d0d64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x4d0d64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d0d64 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000075, 8), (unique, 0x10000039, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x4d0d64 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d0d68 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4d0d68 | 28 |
| expr_57 | ExprNode | None (ram, 0x4d0d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4d0d6c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d0d6c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d0d70 | 31 |
| expr_63 | ExprNode | (unique, 0x30500, 8) (unique, 0x100000a6, 8), (const, 0x2b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d0d70 | 32 |
| expr_65 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d0d70 | 33 |
| expr_67 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4d0d70 | 34 |
| expr_69 | ExprNode | None (ram, 0x4d0d88, 1), (unique, 0x30800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d0d70 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d0d74 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ae, 8), (const, 0xfffff7ffffffffff, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d0d74 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4d0d80 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d0d80 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d0d80 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d0d80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4d0d84 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d0d84 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d0d88 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0d8c | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0d94 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4d0d94 | 47 |
| expr_95 | ExprNode | None (ram, 0x4d0d54, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d0d94 | 48 |
| expr_97 | ExprNode | (unique, 0x10000095, 8) (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d0d98 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x4d0da4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d0da4 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0d1c | (unique, 0x10000085, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000085, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4d0d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d0d38 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4d0d3c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d0d3c | if ((unique, 0x31500, 1)) goto (ram, 0x4d0d98, 1) |  | (ram, 0x4d0d98, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d0d40 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4d0d48 | (register, 0x40a8, 8) = (unique, 0x10000031, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4d0d4c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x4d0d50 | (register, 0x40b0, 8) = (unique, 0x10000039, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b0, 8) | (unique, 0x10000039, 8), (const, 0xfffffffffffff398, 8) | exact |
| 9 | 0x4d0d50 | (unique, 0x1000008d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000008d, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x4d0d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4d0d54 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4d0d54 | (unique, 0x10000031, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x4d0d54 | (unique, 0x10000039, 8) = phi((unique, 0x1000008d, 8), (unique, 0x10000095, 8)) | (unique, 0x10000039, 8) | (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | inferred |
| 14 | 0x4d0d54 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x4d0d54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4d0d58 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4d0d58 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4d0d5c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000009d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000009d, 1) | inferred |
| 19 | 0x4d0d5c | if ((unique, 0x30c00, 1)) goto (ram, 0x4d0d88, 1) |  | (ram, 0x4d0d88, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x4d0d5c | (unique, 0x1000009d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000009d, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x4d0d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 22 | 0x4d0d60 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4d0d64 | (unique, 0x1000006d, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 24 | 0x4d0d64 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4d0d64 | (unique, 0x1000009e, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x10000039, 8), (const, 0x1, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000075, 8), (unique, 0x10000039, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4d0d64 | (unique, 0x24100, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000009e, 8) | inferred |
| 27 | 0x4d0d68 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4d0d68 | if ((unique, 0x31600, 1)) goto (ram, 0x4d0d88, 1) |  | (ram, 0x4d0d88, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4d0d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4d0d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 31 | 0x4d0d70 | (unique, 0x30500, 8) = int_right((unique, 0x100000a6, 8), (const, 0x2b, 4)) | (unique, 0x30500, 8) | (unique, 0x100000a6, 8), (const, 0x2b, 4) | inferred |
| 32 | 0x4d0d70 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4d0d70 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4d0d70 | if ((unique, 0x30800, 1)) goto (ram, 0x4d0d88, 1) |  | (ram, 0x4d0d88, 1), (unique, 0x30800, 1) | inferred |
| 35 | 0x4d0d70 | (unique, 0x100000a6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a6, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x4d0d74 | (register, 0x4040, 8) = int_and((unique, 0x100000ae, 8), (const, 0xfffff7ffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x100000ae, 8), (const, 0xfffff7ffffffffff, 8) | inferred |
| 37 | 0x4d0d74 | (unique, 0x100000ae, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x4d0d80 | *((unique, 0xc200, 8)) = (unique, 0x100000b6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b6, 8) | exact |
| 39 | 0x4d0d80 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4c, 4) | inferred |
| 40 | 0x4d0d80 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 41 | 0x4d0d80 | (unique, 0x100000b6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x4d0d84 | (ram, 0x31d660, 8)((unique, 0x24100, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, ... | inferred |
| 43 | 0x4d0d84 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4e, 4) | inferred |
| 44 | 0x4d0d88 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 45 | 0x4d0d8c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 46 | 0x4d0d94 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x4d0d94 | if ((unique, 0x31300, 1)) goto (ram, 0x4d0d54, 1) |  | (ram, 0x4d0d54, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x4d0d94 | (unique, 0x10000095, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000095, 8) | (register, 0x40b0, 8) | inferred |
| 49 | 0x4d0d98 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 50 | 0x4d0da4 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x4d0da4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0d1c\n0x4d0d3c"]
    BB1["Block 1\n0x4d0d40\n0x4d0d50"]
    BB2["Block 2\n0x4d0d54\n0x4d0d5c"]
    BB3["Block 3\n0x4d0d60\n0x4d0d68"]
    BB4["Block 4\n0x4d0d6c\n0x4d0d70"]
    BB5["Block 5\n0x4d0d74\n0x4d0d84"]
    BB6["Block 6\n0x4d0d88\n0x4d0d94"]
    BB7["Block 7\n0x4d0d98\n0x4d0da4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0d1c | 0x4d0d3c | 0 | 2 |
| 1 | 0x4d0d40 | 0x4d0d50 | 1 | 1 |
| 2 | 0x4d0d54 | 0x4d0d5c | 2 | 2 |
| 3 | 0x4d0d60 | 0x4d0d68 | 1 | 2 |
| 4 | 0x4d0d6c | 0x4d0d70 | 1 | 2 |
| 5 | 0x4d0d74 | 0x4d0d84 | 1 | 1 |
| 6 | 0x4d0d88 | 0x4d0d94 | 4 | 2 |
| 7 | 0x4d0d98 | 0x4d0da4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0d1c\n0x4d0d3f"]
    BB1["Block 1\n0x4d0d40\n0x4d0d53"]
    BB2["Block 2\n0x4d0d54\n0x4d0d5f"]
    BB3["Block 3\n0x4d0d60\n0x4d0d6b"]
    BB4["Block 4\n0x4d0d6c\n0x4d0d73"]
    BB5["Block 5\n0x4d0d74\n0x4d0d87"]
    BB6["Block 6\n0x4d0d88\n0x4d0d97"]
    BB7["Block 7\n0x4d0d98\n0x4d0da7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d0d1c | 0x4d0d3f | 9 |
| 1 | 0x4d0d40 | 0x4d0d53 | 5 |
| 2 | 0x4d0d54 | 0x4d0d5f | 3 |
| 3 | 0x4d0d60 | 0x4d0d6b | 3 |
| 4 | 0x4d0d6c | 0x4d0d73 | 2 |
| 5 | 0x4d0d74 | 0x4d0d87 | 5 |
| 6 | 0x4d0d88 | 0x4d0d97 | 4 |
| 7 | 0x4d0d98 | 0x4d0da7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseCarsInAttackWave["ReleaseCarsInAttackWave"]
    SetVehicleCreatedBy_callee["SetVehicleCreatedBy"]
    ReleaseCarsInAttackWave -->|"call"| SetVehicleCreatedBy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleCreatedBy` | `CVehicle` | `0x31d660` | `0x4d0d84` | No | Yes | SetVehicleCreatedBy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e28` | — | — | INDIRECTION | No | Yes |
| `0x8b5850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGangWars::ReleaseCarsInAttackWave | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

