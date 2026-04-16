# Function: `StreamRequiredAnims`

> **Qualified Name:** `CTaskComplexPartnerGreet::StreamRequiredAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750090` |
| **Signature** | `void StreamRequiredAnims(CTaskComplexPartnerGreet * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerGreet` |
| **Class** | `CTaskComplexPartnerGreet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x750090` .. `0x75011f` |

## Function Metadata

**Comment:**

TaskPartner.cpp:809
DWARF DIE: 10195a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StreamRequiredAnims(CTaskComplexPartnerGreet * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750090
 * Qualified namespace: CTaskComplexPartnerGreet
 * Class / struct (namespace): CTaskComplexPartnerGreet
 * Signature: void StreamRequiredAnims(CTaskComplexPartnerGreet * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldLoadGangAnims @ 0x32adf0 | CTaskComplexGangLeader
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:809
   DWARF DIE: 10195a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StreamRequiredAnims(CTaskComplexPartnerGreet * this) */

void __thiscall CTaskComplexPartnerGreet::StreamRequiredAnims(CTaskComplexPartnerGreet *this)

{
  bool8 bVar1;
  bool8 bVar2;
  int32 iVar3;
  
  bVar1 = (this->super_CTaskComplexPartner).m_animsReferenced;
  bVar2 = CTaskComplexGangLeader::ShouldLoadGangAnims();
  if (bVar1 == '\0') {
    if (bVar2 != '\0') {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
      iVar3 = CAnimManager::GetAnimationBlockIndex((this->super_CTaskComplexPartner).m_animString);
      if (CAnimManager::ms_aAnimBlocks[iVar3].m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar3 + 0x63e7,8);
        return;
      }
      CAnimManager::AddAnimBlockRef(iVar3);
      (this->super_CTaskComplexPartner).m_animsReferenced = '\x01';
    }
  }
  else if (bVar2 == '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???] */
    iVar3 = CAnimManager::GetAnimationBlockIndex((this->super_CTaskComplexPartner).m_animString);
    CAnimManager::RemoveAnimBlockRef(iVar3);
    (this->super_CTaskComplexPartner).m_animsReferenced = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7500a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7500a0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7500a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004c, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7500a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32adf0, 8)` | Direct function call |
| 4 | `0x7500ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7500ac` | **CBRANCH** | `` | `(ram, 0x7500c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7500b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7500b0` | **CBRANCH** | `` | `(ram, 0x7500fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7500b4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7500b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005c, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7500b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x7500bc` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 12 | `0x7500c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x7500c0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7500c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7500c4` | **BRANCH** | `` | `(ram, 0x7500fc, 1)` | Unconditional jump to target address |
| 16 | `0x7500c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x7500c8` | **CBRANCH** | `` | `(ram, 0x7500fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7500cc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7500cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007c, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7500d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x7500dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x7500e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x7500e4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7500e4` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7500e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7500e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 27 | `0x7500ec` | **CBRANCH** | `` | `(ram, 0x750108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7500f0` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 29 | `0x7500f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x7500f8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7500f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000094, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x750104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x750110` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 34 | `0x75011c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 35 | `0x75011c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 323 | 332 | 9 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 21 | 27 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 72 | 116 | 44 |
| iVar3 | (register, 0x4000, 4) | ? | — | 39 | 41 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 24 | 62 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerGreet * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750090 | — |
| block_1 | BlockNode | B1 | 0x7500c8 | — |
| block_2 | BlockNode | B2 | 0x7500cc | — |
| block_3 | BlockNode | B3 | 0x750108 | — |
| block_4 | BlockNode | B4 | 0x7500f0 | — |
| block_5 | BlockNode | B5 | 0x7500b0 | — |
| block_6 | BlockNode | B6 | 0x7500b4 | — |
| block_7 | BlockNode | B7 | 0x7500fc | — |
| stmt_0 | StmtNode | load | 0x7500a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7500a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7500a0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004c, 8), (const, 0x82, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7500a4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x32adf0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7500ac | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7500ac | 5 |
| expr_11 | ExprNode | None (ram, 0x7500c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7500b0 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7500b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7500fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7500b4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7500b4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005c, 8), (const, 0x72, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7500b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7500bc | 11 |
| expr_23 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7500c0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7500c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7500c0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x82, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7500c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7500fc, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7500c8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7500c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x7500fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7500cc | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7500cc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007c, 8), (const, 0x72, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7500d0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7500dc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7500e4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7500e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7500e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000003c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x7500e4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7500e8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x7500ec | 27 |
| expr_55 | ExprNode | None (ram, 0x750108, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x7500f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x7500f8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7500f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7500f8 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000094, 8), (const, 0x82, 8) | — | — |
| stmt_64 | StmtNode | return | 0x750104 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x750110 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_68 | StmtNode | call | 0x75011c | 34 |
| expr_69 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | return | 0x75011c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7500a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7500a0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7500a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004c, 8), (const, 0x82, 8) | inferred |
| 3 | 0x7500a4 | (register, 0x4000, 1) = (ram, 0x32adf0, 8)() | (register, 0x4000, 1) | (ram, 0x32adf0, 8) | inferred |
| 4 | 0x7500ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7500ac | if ((unique, 0x31500, 1)) goto (ram, 0x7500c8, 1) |  | (ram, 0x7500c8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7500b0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7500b0 | if ((unique, 0x31300, 1)) goto (ram, 0x7500fc, 1) |  | (ram, 0x7500fc, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x7500b4 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7500b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x72, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005c, 8), (const, 0x72, 8) | inferred |
| 10 | 0x7500b8 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7500bc | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x7500c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x7500c0 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7500c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x82, 8) | inferred |
| 15 | 0x7500c4 | branch((ram, 0x7500fc, 1)) |  | (ram, 0x7500fc, 1) | inferred |
| 16 | 0x7500c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x7500c8 | if ((unique, 0x31500, 1)) goto (ram, 0x7500fc, 1) |  | (ram, 0x7500fc, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x7500cc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7500cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x72, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007c, 8), (const, 0x72, 8) | inferred |
| 20 | 0x7500d0 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x7500dc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x7500e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x7500e4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 24 | 0x7500e4 | (unique, 0x100000a4, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x7500e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7500e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x7500ec | if ((register, 0x108, 1)) goto (ram, 0x750108, 1) |  | (ram, 0x750108, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7500f0 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x7500f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 30 | 0x7500f8 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7500f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000094, 8), (const, 0x82, 8) | inferred |
| 32 | 0x750104 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x750110 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 34 | 0x75011c | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 35 | 0x75011c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x750090\n0x7500ac"]
    BB1["Block 1\n0x7500c8\n0x7500c8"]
    BB2["Block 2\n0x7500cc\n0x7500ec"]
    BB3["Block 3\n0x750108\n0x75011c"]
    BB4["Block 4\n0x7500f0\n0x7500f8"]
    BB5["Block 5\n0x7500b0\n0x7500b0"]
    BB6["Block 6\n0x7500b4\n0x7500c4"]
    BB7["Block 7\n0x7500fc\n0x750104"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750090 | 0x7500ac | 0 | 2 |
| 1 | 0x7500c8 | 0x7500c8 | 1 | 2 |
| 2 | 0x7500cc | 0x7500ec | 1 | 2 |
| 3 | 0x750108 | 0x75011c | 1 | 0 |
| 4 | 0x7500f0 | 0x7500f8 | 1 | 1 |
| 5 | 0x7500b0 | 0x7500b0 | 1 | 2 |
| 6 | 0x7500b4 | 0x7500c4 | 1 | 1 |
| 7 | 0x7500fc | 0x750104 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x750090\n0x7500af"]
    BB1["Block 1\n0x7500b0\n0x7500b3"]
    BB2["Block 2\n0x7500b4\n0x7500c7"]
    BB3["Block 3\n0x7500c8\n0x7500cb"]
    BB4["Block 4\n0x7500cc\n0x7500ef"]
    BB5["Block 5\n0x7500f0\n0x7500fb"]
    BB6["Block 6\n0x7500fc\n0x750107"]
    BB7["Block 7\n0x750108\n0x75011f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750090 | 0x7500af | 8 |
| 1 | 0x7500b0 | 0x7500b3 | 1 |
| 2 | 0x7500b4 | 0x7500c7 | 5 |
| 3 | 0x7500c8 | 0x7500cb | 1 |
| 4 | 0x7500cc | 0x7500ef | 9 |
| 5 | 0x7500f0 | 0x7500fb | 3 |
| 6 | 0x7500fc | 0x750107 | 3 |
| 7 | 0x750108 | 0x75011f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerGreet * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32adf0, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamRequiredAnims["StreamRequiredAnims"]
    ShouldLoadGangAnims_callee["ShouldLoadGangAnims"]
    StreamRequiredAnims -->|"call"| ShouldLoadGangAnims_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    StreamRequiredAnims -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    StreamRequiredAnims -->|"call"| RemoveAnimBlockRef_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    StreamRequiredAnims -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    StreamRequiredAnims -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    StreamRequiredAnims -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldLoadGangAnims` | `CTaskComplexGangLeader` | `0x32adf0` | `0x7500a4` | No | Yes | ShouldLoadGangAnims |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x7500b8` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x7500bc` | No | Yes | RemoveAnimBlockRef |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x7500d0` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x7500f0` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x75011c` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839f8` | — | — | INDIRECTION | No | Yes |
| `0x8fe848` | — | — | DATA | No | Yes |
| `0x93a988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerGreet`

```mermaid
classDiagram
    class CTaskComplexPartnerGreet {
        CTaskComplexPartner super_CTaskComplexPartner
        int32 m_subType
        CTaskComplexPartnerGreet()
        CTaskComplexPartnerGreet()
        virtual ~CTaskComplexPartnerGreet()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a910`
