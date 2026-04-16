# Function: `IsCriminalEvent`

> **Qualified Name:** `CEventDamage::IsCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5449c8` |
| **Signature** | `bool IsCriminalEvent(CEventDamage * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5449c8` .. `0x544a37` |

## Function Metadata

**Comment:**

Events.cpp:2292
DWARF DIE: 7b2c47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsCriminalEvent(CEventDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5449c8
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: bool IsCriminalEvent(CEventDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2292
   DWARF DIE: 7b2c47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsCriminalEvent(CEventDamage * this) */

bool __thiscall CEventDamage::IsCriminalEvent(CEventDamage *this)

{
  CEntityInfo CVar1;
  bool bVar2;
  CPed *this_00;
  CPlayerPed *pCVar3;
  CPlayerPed *pCVar4;
  
  this_00 = (CPed *)this->m_pInflictor;
  if (this_00 == (CPed *)0x0) {
LAB_00544a20:
    bVar2 = false;
  }
  else {
                    /* Begin: inline int32 GetType(CEntity * this) */
    CVar1 = (this_00->super_CPhysical).super_CEntity.m_info;
    if (((byte)CVar1 & 7) == 3) {
      bVar2 = CPed::IsPlayer(this_00);
      if (!bVar2) {
        this_00 = (CPed *)this->m_pInflictor;
        CVar1 = (this_00->super_CPhysical).super_CEntity.m_info;
        goto LAB_00544a00;
      }
    }
    else {
LAB_00544a00:
      if ((((byte)CVar1 & 7) != 2) ||
         (pCVar4 = (CPlayerPed *)this_00->m_aPedFrames[1], pCVar3 = FindPlayerPed(-1),
         pCVar4 != pCVar3)) goto LAB_00544a20;
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5449d8` | **LOAD** | `(unique, 0x100000a4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5449d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5449d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 3 | `0x5449dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5449dc` | **CBRANCH** | `` | `(ram, 0x544a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5449e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5449e0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5449e0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5449e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5449e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000ac, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x5449e4` | **CAST** | `(unique, 0x100000ac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x5449e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 12 | `0x5449ec` | **CBRANCH** | `` | `(ram, 0x544a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5449f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x5449f4` | **CBRANCH** | `` | `(ram, 0x544a28, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5449f4` | **BOOL_NEGATE** | `(unique, 0x10000022, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 16 | `0x5449f8` | **LOAD** | `(unique, 0x100000ad, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5449f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5449f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 19 | `0x5449fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x5449fc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5449fc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5449fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x544a00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x544a00` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x544a00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000b5, 1), (const, 0x7, 1)` | Bitwise AND |
| 26 | `0x544a00` | **CAST** | `(unique, 0x100000b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x544a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 28 | `0x544a08` | **CBRANCH** | `` | `(ram, 0x544a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x544a0c` | **LOAD** | `(unique, 0x100000b6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x544a0c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x544a0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x544a0c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 33 | `0x544a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 34 | `0x544a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 35 | `0x544a1c` | **CBRANCH** | `` | `(ram, 0x544a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x544a20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x544a24` | **BRANCH** | `` | `(ram, 0x544a2c, 1)` | Unconditional jump to target address |
| 38 | `0x544a28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x544a2c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x544a34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x544a34` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4098, 8) | ? | — | 73 | 294 | 221 |
| this | (register, 0x4000, 8) | ? | — | 274 | 277 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 68 | 73 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 206 | 280 | 74 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 290 | 271 |
| this_00 | (register, 0x4000, 8) | ? | — | 206 | 292 | 86 |
| bVar2 | (register, 0x4000, 1) | ? | — | 39 | 269 | 230 |
| bVar2 | (register, 0x4000, 1) | ? | — | 197 | 273 | 76 |
| bVar2 | (register, 0x4000, 1) | ? | — | 271 | 273 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 272 | 273 | 1 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 246 | 293 | 47 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 22 | 291 | 269 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 48 | 246 | 198 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x544a00 | PTRSUB@0x544a0c |
| bVar2 | (register, 0x4000, 1) | 0x544a2c | COPY@0x544a34 |
| CVar1 | (unique, 0x4a100, 1) | 0x544a00 | CAST@0x544a00 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5449c8 | — |
| block_1 | BlockNode | B1 | 0x5449e0 | — |
| block_2 | BlockNode | B2 | 0x5449f0 | — |
| block_3 | BlockNode | B3 | 0x5449f8 | — |
| block_4 | BlockNode | B4 | 0x544a00 | — |
| block_5 | BlockNode | B5 | 0x544a0c | — |
| block_6 | BlockNode | B6 | 0x544a28 | — |
| block_7 | BlockNode | B7 | 0x544a20 | — |
| block_8 | BlockNode | B8 | 0x544a2c | — |
| stmt_0 | StmtNode | load | 0x5449d8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5449d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5449d8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5449dc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5449dc | 4 |
| expr_9 | ExprNode | None (ram, 0x544a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5449e0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5449e0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5449e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5449e0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5449e4 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000ac, 1), (const, 0x7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5449e4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5449e8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5449ec | 12 |
| expr_25 | ExprNode | None (ram, 0x544a00, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5449f0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5449f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x544a28, 1), (unique, 0x10000022, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5449f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000022, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5449f8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ad, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5449f8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5449f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5449fc | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5449fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5449fc | 21 |
| expr_43 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5449fc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x5a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x544a00 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x544a00 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x544a00 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000b5, 1), (const, 0x7, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x544a00 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x544a04 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x544a08 | 28 |
| expr_57 | ExprNode | None (ram, 0x544a20, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x544a0c | 29 |
| expr_59 | ExprNode | (unique, 0x100000b6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x544a0c | 30 |
| expr_61 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x544a0c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x544a0c | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_66 | StmtNode | call | 0x544a14 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x544a18 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x544a1c | 35 |
| expr_71 | ExprNode | None (ram, 0x544a28, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x544a20 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x544a24 | 37 |
| expr_75 | ExprNode | None (ram, 0x544a2c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x544a28 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x544a2c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | return | 0x544a34 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x544a34 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5449d8 | (unique, 0x100000a4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5449d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5449d8 | (register, 0x4000, 8) = cast((unique, 0x100000a4, 8)) | (register, 0x4000, 8) | (unique, 0x100000a4, 8) | inferred |
| 3 | 0x5449dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5449dc | if ((unique, 0x31600, 1)) goto (ram, 0x544a20, 1) |  | (ram, 0x544a20, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5449e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5449e0 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5449e0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5449e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x5449e4 | (unique, 0x24300, 1) = int_and((unique, 0x100000ac, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000ac, 1), (const, 0x7, 1) | inferred |
| 10 | 0x5449e4 | (unique, 0x100000ac, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ac, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5449e8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 12 | 0x5449ec | if ((register, 0x108, 1)) goto (ram, 0x544a00, 1) |  | (ram, 0x544a00, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5449f0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5449f4 | if ((unique, 0x10000022, 1)) goto (ram, 0x544a28, 1) |  | (ram, 0x544a28, 1), (unique, 0x10000022, 1) | inferred |
| 15 | 0x5449f4 | (unique, 0x10000022, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000022, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x5449f8 | (unique, 0x100000ad, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ad, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5449f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5449f8 | (register, 0x4000, 8) = cast((unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (unique, 0x100000ad, 8) | inferred |
| 19 | 0x5449fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x5449fc | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5449fc | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5449fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x5a, 8) | inferred |
| 23 | 0x544a00 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x544a00 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 25 | 0x544a00 | (unique, 0x24300, 1) = int_and((unique, 0x100000b5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000b5, 1), (const, 0x7, 1) | inferred |
| 26 | 0x544a00 | (unique, 0x100000b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b5, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x544a04 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 28 | 0x544a08 | if ((register, 0x108, 1)) goto (ram, 0x544a20, 1) |  | (ram, 0x544a20, 1), (register, 0x108, 1) | inferred |
| 29 | 0x544a0c | (unique, 0x100000b6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x544a0c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 31 | 0x544a0c | (unique, 0xc200, 8) = ptradd((unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x544a0c | (register, 0x4098, 8) = cast((unique, 0x100000b6, 8)) | (register, 0x4098, 8) | (unique, 0x100000b6, 8) | inferred |
| 33 | 0x544a14 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 34 | 0x544a18 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x544a1c | if ((register, 0x108, 1)) goto (ram, 0x544a28, 1) |  | (ram, 0x544a28, 1), (register, 0x108, 1) | inferred |
| 36 | 0x544a20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x544a24 | branch((ram, 0x544a2c, 1)) |  | (ram, 0x544a2c, 1) | inferred |
| 38 | 0x544a28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x544a2c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x544a34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x544a34 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5449c8\n0x5449dc"]
    BB1["Block 1\n0x5449e0\n0x5449ec"]
    BB2["Block 2\n0x5449f0\n0x5449f4"]
    BB3["Block 3\n0x5449f8\n0x5449fc"]
    BB4["Block 4\n0x544a00\n0x544a08"]
    BB5["Block 5\n0x544a0c\n0x544a1c"]
    BB6["Block 6\n0x544a28\n0x544a28"]
    BB7["Block 7\n0x544a20\n0x544a24"]
    BB8["Block 8\n0x544a2c\n0x544a34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5449c8 | 0x5449dc | 0 | 2 |
| 1 | 0x5449e0 | 0x5449ec | 1 | 2 |
| 2 | 0x5449f0 | 0x5449f4 | 1 | 2 |
| 3 | 0x5449f8 | 0x5449fc | 1 | 1 |
| 4 | 0x544a00 | 0x544a08 | 2 | 2 |
| 5 | 0x544a0c | 0x544a1c | 1 | 2 |
| 6 | 0x544a28 | 0x544a28 | 2 | 1 |
| 7 | 0x544a20 | 0x544a24 | 3 | 1 |
| 8 | 0x544a2c | 0x544a34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5449c8\n0x5449df"]
    BB1["Block 1\n0x5449e0\n0x5449ef"]
    BB2["Block 2\n0x5449f0\n0x5449f7"]
    BB3["Block 3\n0x5449f8\n0x5449ff"]
    BB4["Block 4\n0x544a00\n0x544a0b"]
    BB5["Block 5\n0x544a0c\n0x544a1f"]
    BB6["Block 6\n0x544a20\n0x544a27"]
    BB7["Block 7\n0x544a28\n0x544a2b"]
    BB8["Block 8\n0x544a2c\n0x544a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5449c8 | 0x5449df | 6 |
| 1 | 0x5449e0 | 0x5449ef | 4 |
| 2 | 0x5449f0 | 0x5449f7 | 2 |
| 3 | 0x5449f8 | 0x5449ff | 2 |
| 4 | 0x544a00 | 0x544a0b | 3 |
| 5 | 0x544a0c | 0x544a1f | 5 |
| 6 | 0x544a20 | 0x544a27 | 2 |
| 7 | 0x544a28 | 0x544a2b | 1 |
| 8 | 0x544a2c | 0x544a37 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCriminalEvent["IsCriminalEvent"]
    IsPlayer_callee["IsPlayer"]
    IsCriminalEvent -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsCriminalEvent -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x5449f0` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x544a14` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742d0` | — | — | INDIRECTION | No | Yes |
| `0x8bf1b8` | — | — | DATA | No | Yes |
| `0x92d0c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDamage::IsCriminalEvent | CEventDamage | WRITE | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
