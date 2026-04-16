# Function: `RequestDelayedWeapon`

> **Qualified Name:** `CPed::RequestDelayedWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698fa0` |
| **Signature** | `void RequestDelayedWeapon(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x698fa0` .. `0x699077` |

## Function Metadata

**Comment:**

Ped.cpp:6446
DWARF DIE: d549f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RequestDelayedWeapon(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x698fa0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RequestDelayedWeapon(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: GiveWeapon @ 0x69525c | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6446
   DWARF DIE: d549f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RequestDelayedWeapon(CPed * this) */

void __thiscall CPed::RequestDelayedWeapon(CPed *this)

{
  int index;
  int index_00;
  CWeaponInfo *pCVar1;
  
                    /* Unresolved local var: int32 id@[???]
                       Unresolved local var: int32 id2@[???] */
  if (this->m_eDelayedWeapon != WEAPONTYPE_UNIDENTIFIED) {
    pCVar1 = CWeaponInfo::GetWeaponInfo(this->m_eDelayedWeapon,'\x01');
    index = pCVar1->m_modelId;
    pCVar1 = CWeaponInfo::GetWeaponInfo(this->m_eDelayedWeapon,'\x01');
    index_00 = pCVar1->m_modelId2;
    if (index != -1) {
      CStreaming::RequestModel(index,8);
    }
    if (index_00 != -1) {
      CStreaming::RequestModel(index_00,8);
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (((index == -1) || (CStreaming::ms_aInfoForModel[index].m_status == '\x01')) &&
       ((index_00 == -1 || (CStreaming::ms_aInfoForModel[index_00].m_status == '\x01')))) {
      GiveWeapon(this,this->m_eDelayedWeapon,this->m_delayedAmmo,false);
      this->m_eDelayedWeapon = WEAPONTYPE_UNIDENTIFIED;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x698fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x698fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 3 | `0x698fbc` | **CBRANCH** | `` | `(ram, 0x699068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x698fc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 5 | `0x698fc8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x698fc8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x698fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x698fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x698fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x698fd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 11 | `0x698fd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x698fd8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x698fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x698fdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 15 | `0x698fe0` | **CBRANCH** | `` | `(ram, 0x698ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x698fec` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x8, 4)` | Direct function call |
| 17 | `0x698ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 18 | `0x698ff4` | **CBRANCH** | `` | `(ram, 0x699004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x699000` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x8, 4)` | Direct function call |
| 20 | `0x699004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 21 | `0x699008` | **CBRANCH** | `` | `(ram, 0x699028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x69901c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x69901c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69901c` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000003e, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x69901c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x699020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 27 | `0x699024` | **CBRANCH** | `` | `(ram, 0x699068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x699028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 29 | `0x69902c` | **CBRANCH** | `` | `(ram, 0x69904c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x699040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x699040` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x699040` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000004e, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x699040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x699044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 35 | `0x699048` | **CBRANCH** | `` | `(ram, 0x699068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x69904c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x69904c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x699050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x699050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69905c` | **CALL** | `` | `(ram, 0x69525c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 41 | `0x699064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 42 | `0x699064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x699074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 39 | 456 | 417 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 48 | 458 | 410 |
| this | (register, 0x4000, 8) | ? | — | 156 | 463 | 307 |
| index_00 | (unique, 0x4cd00, 4) | ? | — | 50 | 119 | 69 |
| index | (unique, 0x4cd00, 4) | ? | — | 41 | 87 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x698fa0 | — |
| block_1 | BlockNode | B1 | 0x698fc0 | — |
| block_2 | BlockNode | B2 | 0x698fe4 | — |
| block_3 | BlockNode | B3 | 0x698ff0 | — |
| block_4 | BlockNode | B4 | 0x698ff8 | — |
| block_5 | BlockNode | B5 | 0x699004 | — |
| block_6 | BlockNode | B6 | 0x69900c | — |
| block_7 | BlockNode | B7 | 0x699028 | — |
| block_8 | BlockNode | B8 | 0x699030 | — |
| block_9 | BlockNode | B9 | 0x69904c | — |
| block_10 | BlockNode | B10 | 0x699068 | — |
| stmt_0 | StmtNode | load | 0x698fb4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x698fb4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x698fb8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x698fbc | 3 |
| expr_7 | ExprNode | None (ram, 0x699068, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x698fc4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | load | 0x698fc8 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x698fc8 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x698fc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x698fcc | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x698fcc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_20 | StmtNode | call | 0x698fd4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x698fd8 | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x698fd8 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x698fd8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x698fdc | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x698fe0 | 15 |
| expr_31 | ExprNode | None (ram, 0x698ff0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x698fec | 16 |
| expr_33 | ExprNode | None (ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x698ff0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x698ff4 | 18 |
| expr_37 | ExprNode | None (ram, 0x699004, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x699000 | 19 |
| expr_39 | ExprNode | None (ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x699004 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x699008 | 21 |
| expr_43 | ExprNode | None (ram, 0x699028, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x69901c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69901c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69901c | 24 |
| expr_49 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000003e, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x69901c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x699020 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x699024 | 27 |
| expr_55 | ExprNode | None (ram, 0x699068, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x699028 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x69902c | 29 |
| expr_59 | ExprNode | None (ram, 0x69904c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x699040 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x699040 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x699040 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000004e, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x699040 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x699044 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x699048 | 35 |
| expr_71 | ExprNode | None (ram, 0x699068, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x69904c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69904c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x699050 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x699050 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x69905c | 40 |
| expr_81 | ExprNode | None (ram, 0x69525c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_82 | StmtNode | store | 0x699064 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x699064 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_86 | StmtNode | return | 0x699074 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x698fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x698fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 2 | 0x698fb8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 3 | 0x698fbc | if ((register, 0x108, 1)) goto (ram, 0x699068, 1) |  | (ram, 0x699068, 1), (register, 0x108, 1) | inferred |
| 4 | 0x698fc4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 5 | 0x698fc8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x698fc8 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x698fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x698fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x698fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 10 | 0x698fd4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 11 | 0x698fd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x698fd8 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x698fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x698fdc | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x698fe0 | if ((register, 0x108, 1)) goto (ram, 0x698ff0, 1) |  | (ram, 0x698ff0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x698fec | (ram, 0x322000, 8)((unique, 0x4cd00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 17 | 0x698ff0 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x698ff4 | if ((register, 0x108, 1)) goto (ram, 0x699004, 1) |  | (ram, 0x699004, 1), (register, 0x108, 1) | inferred |
| 19 | 0x699000 | (ram, 0x322000, 8)((unique, 0x4cd00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 20 | 0x699004 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x699008 | if ((register, 0x108, 1)) goto (ram, 0x699028, 1) |  | (ram, 0x699028, 1), (register, 0x108, 1) | inferred |
| 22 | 0x69901c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x69901c | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 24 | 0x69901c | (unique, 0x100000a6, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000003e, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 25 | 0x69901c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | inferred |
| 26 | 0x699020 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x699024 | if ((register, 0x108, 1)) goto (ram, 0x699068, 1) |  | (ram, 0x699068, 1), (register, 0x108, 1) | inferred |
| 28 | 0x699028 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 29 | 0x69902c | if ((register, 0x108, 1)) goto (ram, 0x69904c, 1) |  | (ram, 0x69904c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x699040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x699040 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 32 | 0x699040 | (unique, 0x100000b6, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000004e, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 33 | 0x699040 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x10, 8) | inferred |
| 34 | 0x699044 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x699048 | if ((register, 0x108, 1)) goto (ram, 0x699068, 1) |  | (ram, 0x699068, 1), (register, 0x108, 1) | inferred |
| 36 | 0x69904c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x69904c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 38 | 0x699050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x699050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 40 | 0x69905c | (ram, 0x69525c, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x69525c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 41 | 0x699064 | *((unique, 0xc000, 8)) = (const, 0x37, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | exact |
| 42 | 0x699064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 43 | 0x699074 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x698fa0\n0x698fbc"]
    BB1["Block 1\n0x698fc0\n0x698fe0"]
    BB2["Block 2\n0x698fe4\n0x698fec"]
    BB3["Block 3\n0x698ff0\n0x698ff4"]
    BB4["Block 4\n0x698ff8\n0x699000"]
    BB5["Block 5\n0x699004\n0x699008"]
    BB6["Block 6\n0x69900c\n0x699024"]
    BB7["Block 7\n0x699028\n0x69902c"]
    BB8["Block 8\n0x699030\n0x699048"]
    BB9["Block 9\n0x69904c\n0x699064"]
    BB10["Block 10\n0x699068\n0x699074"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698fa0 | 0x698fbc | 0 | 2 |
| 1 | 0x698fc0 | 0x698fe0 | 1 | 2 |
| 2 | 0x698fe4 | 0x698fec | 1 | 1 |
| 3 | 0x698ff0 | 0x698ff4 | 2 | 2 |
| 4 | 0x698ff8 | 0x699000 | 1 | 1 |
| 5 | 0x699004 | 0x699008 | 2 | 2 |
| 6 | 0x69900c | 0x699024 | 1 | 2 |
| 7 | 0x699028 | 0x69902c | 2 | 2 |
| 8 | 0x699030 | 0x699048 | 1 | 2 |
| 9 | 0x69904c | 0x699064 | 2 | 1 |
| 10 | 0x699068 | 0x699074 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x698fa0\n0x698fbf"]
    BB1["Block 1\n0x698fc0\n0x698fe3"]
    BB2["Block 2\n0x698fe4\n0x698fef"]
    BB3["Block 3\n0x698ff0\n0x698ff7"]
    BB4["Block 4\n0x698ff8\n0x699003"]
    BB5["Block 5\n0x699004\n0x69900b"]
    BB6["Block 6\n0x69900c\n0x699027"]
    BB7["Block 7\n0x699028\n0x69902f"]
    BB8["Block 8\n0x699030\n0x69904b"]
    BB9["Block 9\n0x69904c\n0x699067"]
    BB10["Block 10\n0x699068\n0x699077"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x698fa0 | 0x698fbf | 8 |
| 1 | 0x698fc0 | 0x698fe3 | 9 |
| 2 | 0x698fe4 | 0x698fef | 3 |
| 3 | 0x698ff0 | 0x698ff7 | 2 |
| 4 | 0x698ff8 | 0x699003 | 3 |
| 5 | 0x699004 | 0x69900b | 2 |
| 6 | 0x69900c | 0x699027 | 7 |
| 7 | 0x699028 | 0x69902f | 2 |
| 8 | 0x699030 | 0x69904b | 7 |
| 9 | 0x69904c | 0x699067 | 7 |
| 10 | 0x699068 | 0x699077 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x69525c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestDelayedWeapon["RequestDelayedWeapon"]
    GiveWeaponWhenJoiningGang_caller["GiveWeaponWhenJoiningGang"]
    GiveWeaponWhenJoiningGang_caller --> RequestDelayedWeapon
    GiveWeaponAtStartOfFight_caller["GiveWeaponAtStartOfFight"]
    GiveWeaponAtStartOfFight_caller --> RequestDelayedWeapon
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RequestDelayedWeapon
    GiveDelayedWeapon_caller["GiveDelayedWeapon"]
    GiveDelayedWeapon_caller --> RequestDelayedWeapon
    GetWeaponInfo_callee["GetWeaponInfo"]
    RequestDelayedWeapon -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    RequestDelayedWeapon -->|"call"| GetWeaponInfo_callee
    RequestModel_callee["RequestModel"]
    RequestDelayedWeapon -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    RequestDelayedWeapon -->|"call"| RequestModel_callee
    GiveWeapon_callee["GiveWeapon"]
    RequestDelayedWeapon -->|"call"| GiveWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveWeaponWhenJoiningGang` | `CPed` | `0x69f158` |
| `GiveWeaponAtStartOfFight` | `CPed` | `0x69efb4` |
| `ProcessControl` | `CPed` | `0x698730` |
| `GiveDelayedWeapon` | `CPed` | `0x69b62c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x698fc4` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x698fd4` | No | Yes | GetWeaponInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x698fec` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x699000` | No | Yes | RequestModel |
| `GiveWeapon` | `CPed` | `0x69525c` | `0x69905c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cc08` | — | — | INDIRECTION | No | Yes |
| `0x8e2540` | — | — | DATA | No | Yes |
| `0x698cdc` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f0dc` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f134` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f1f0` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f26c` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f2cc` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b6a8` | CPed::GiveDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::RequestDelayedWeapon | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
