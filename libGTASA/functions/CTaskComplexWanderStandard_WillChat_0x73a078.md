# Function: `WillChat`

> **Qualified Name:** `CTaskComplexWanderStandard::WillChat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a078` |
| **Signature** | `bool WillChat(CTaskComplexWanderStandard * this, CPed * ped, CPed * otherPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWanderStandard` |
| **Class** | `CTaskComplexWanderStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x73a078` .. `0x73a10f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4631
DWARF DIE: fc7304
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool WillChat(CTaskComplexWanderStandard * this, CPed * ped, CPed * otherPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a078
 * Qualified namespace: CTaskComplexWanderStandard
 * Class / struct (namespace): CTaskComplexWanderStandard
 * Signature: bool WillChat(CTaskComplexWanderStandard * this, CPed * ped, CPed * otherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AreFriends @ 0x32bab0 | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 * TYPE: bool | bool
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4631
   DWARF DIE: fc7304
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool WillChat(CTaskComplexWanderStandard * this, CPed * ped, CPed *
   otherPed) */

bool __thiscall
CTaskComplexWanderStandard::WillChat(CTaskComplexWanderStandard *this,CPed *ped,CPed *otherPed)

{
  bool bVar1;
  
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (((((ped->m_nPedType != 0x14) && (ped->m_nPedType != 6)) && (otherPed->m_nPedType != 6)) &&
      ((otherPed->m_nPedType != 0x14 && (bVar1 = CPed::IsPlayer(ped), !bVar1)))) &&
     ((bVar1 = CPed::IsPlayer(otherPed), !bVar1 &&
      ((9 < ped->m_nPedType - 7U && (9 < otherPed->m_nPedType - 7U)))))) {
    bVar1 = CPedIntelligence::AreFriends(ped,otherPed);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x73a088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73a090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 3 | `0x73a094` | **CBRANCH** | `` | `(ram, 0x73a0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73a098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 5 | `0x73a09c` | **CBRANCH** | `` | `(ram, 0x73a0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x73a0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x73a0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73a0a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 9 | `0x73a0a8` | **CBRANCH** | `` | `(ram, 0x73a0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73a0ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 11 | `0x73a0b0` | **CBRANCH** | `` | `(ram, 0x73a0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73a0b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x73a0bc` | **CBRANCH** | `` | `(ram, 0x73a0ec, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73a0bc` | **BOOL_NEGATE** | `(unique, 0x10000037, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x73a0c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4010, 8)` | Direct function call |
| 16 | `0x73a0c8` | **CBRANCH** | `` | `(ram, 0x73a0ec, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 17 | `0x73a0c8` | **BOOL_NEGATE** | `(unique, 0x10000038, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x73a0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x73a0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73a0d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 21 | `0x73a0d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 22 | `0x73a0d8` | **CBRANCH** | `` | `(ram, 0x73a0ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x73a0dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x73a0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73a0e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 26 | `0x73a0e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x73a0e8` | **CBRANCH** | `` | `(ram, 0x73a0fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x73a0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x73a0f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x73a10c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0x4010, 8)` | Direct function call |
| 31 | `0x73a10c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x73a10c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 73 | 297 | 224 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| otherPed | (register, 0x4010, 8) | ? | — | 81 | 298 | 217 |
| bVar1 | (register, 0x4000, 1) | ? | — | 73 | 292 | 219 |
| bVar1 | (register, 0x4000, 1) | ? | — | 81 | 293 | 212 |
| bVar1 | (register, 0x4000, 1) | ? | — | 152 | 210 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexWanderStandard * | 1 |
| otherPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a078 | — |
| block_1 | BlockNode | B1 | 0x73a098 | — |
| block_2 | BlockNode | B2 | 0x73a0a0 | — |
| block_3 | BlockNode | B3 | 0x73a0ac | — |
| block_4 | BlockNode | B4 | 0x73a0b4 | — |
| block_5 | BlockNode | B5 | 0x73a0c0 | — |
| block_6 | BlockNode | B6 | 0x73a0cc | — |
| block_7 | BlockNode | B7 | 0x73a0dc | — |
| block_8 | BlockNode | B8 | 0x73a0fc | — |
| block_9 | BlockNode | B9 | 0x73a0ec | — |
| stmt_0 | StmtNode | load | 0x73a088 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73a088 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a090 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x73a094 | 3 |
| expr_7 | ExprNode | None (ram, 0x73a0ec, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x73a098 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x73a09c | 5 |
| expr_11 | ExprNode | None (ram, 0x73a0ec, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x73a0a0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73a0a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x720, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73a0a4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x73a0a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x73a0ec, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x73a0ac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x73a0b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x73a0ec, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x73a0b8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x73a0bc | 13 |
| expr_27 | ExprNode | None (ram, 0x73a0ec, 1), (unique, 0x10000037, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a0bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000037, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x73a0c4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x73a0c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x73a0ec, 1), (unique, 0x10000038, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a0c8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000038, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x73a0cc | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73a0cc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73a0d0 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73a0d4 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x73a0d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x73a0ec, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | load | 0x73a0dc | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73a0dc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x720, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73a0e0 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73a0e4 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x73a0e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x73a0fc, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | return | 0x73a0f8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x73a0f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | call | 0x73a10c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | return | 0x73a10c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x73a10c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x73a088 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x73a090 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 3 | 0x73a094 | if ((register, 0x108, 1)) goto (ram, 0x73a0ec, 1) |  | (ram, 0x73a0ec, 1), (register, 0x108, 1) | inferred |
| 4 | 0x73a098 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x73a09c | if ((register, 0x108, 1)) goto (ram, 0x73a0ec, 1) |  | (ram, 0x73a0ec, 1), (register, 0x108, 1) | inferred |
| 6 | 0x73a0a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x73a0a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x720, 8) | inferred |
| 8 | 0x73a0a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 9 | 0x73a0a8 | if ((register, 0x108, 1)) goto (ram, 0x73a0ec, 1) |  | (ram, 0x73a0ec, 1), (register, 0x108, 1) | inferred |
| 10 | 0x73a0ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 11 | 0x73a0b0 | if ((register, 0x108, 1)) goto (ram, 0x73a0ec, 1) |  | (ram, 0x73a0ec, 1), (register, 0x108, 1) | inferred |
| 12 | 0x73a0b8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x73a0bc | if ((unique, 0x10000037, 1)) goto (ram, 0x73a0ec, 1) |  | (ram, 0x73a0ec, 1), (unique, 0x10000037, 1) | inferred |
| 14 | 0x73a0bc | (unique, 0x10000037, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000037, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x73a0c4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4010, 8) | inferred |
| 16 | 0x73a0c8 | if ((unique, 0x10000038, 1)) goto (ram, 0x73a0ec, 1) |  | (ram, 0x73a0ec, 1), (unique, 0x10000038, 1) | inferred |
| 17 | 0x73a0c8 | (unique, 0x10000038, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000038, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x73a0cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x73a0cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 20 | 0x73a0d0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 21 | 0x73a0d4 | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x73a0d8 | if ((register, 0x105, 1)) goto (ram, 0x73a0ec, 1) |  | (ram, 0x73a0ec, 1), (register, 0x105, 1) | inferred |
| 23 | 0x73a0dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x73a0dc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x720, 8) | inferred |
| 25 | 0x73a0e0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 26 | 0x73a0e4 | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x73a0e8 | if ((register, 0x105, 1)) goto (ram, 0x73a0fc, 1) |  | (ram, 0x73a0fc, 1), (register, 0x105, 1) | inferred |
| 28 | 0x73a0f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x73a0f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x73a10c | (register, 0x4000, 1) = (ram, 0x32bab0, 8)((register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x32bab0, 8), (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 31 | 0x73a10c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x73a10c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x73a078\n0x73a094"]
    BB1["Block 1\n0x73a098\n0x73a09c"]
    BB2["Block 2\n0x73a0a0\n0x73a0a8"]
    BB3["Block 3\n0x73a0ac\n0x73a0b0"]
    BB4["Block 4\n0x73a0b4\n0x73a0bc"]
    BB5["Block 5\n0x73a0c0\n0x73a0c8"]
    BB6["Block 6\n0x73a0cc\n0x73a0d8"]
    BB7["Block 7\n0x73a0dc\n0x73a0e8"]
    BB8["Block 8\n0x73a0fc\n0x73a10c"]
    BB9["Block 9\n0x73a0ec\n0x73a0f8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a078 | 0x73a094 | 0 | 2 |
| 1 | 0x73a098 | 0x73a09c | 1 | 2 |
| 2 | 0x73a0a0 | 0x73a0a8 | 1 | 2 |
| 3 | 0x73a0ac | 0x73a0b0 | 1 | 2 |
| 4 | 0x73a0b4 | 0x73a0bc | 1 | 2 |
| 5 | 0x73a0c0 | 0x73a0c8 | 1 | 2 |
| 6 | 0x73a0cc | 0x73a0d8 | 1 | 2 |
| 7 | 0x73a0dc | 0x73a0e8 | 1 | 2 |
| 8 | 0x73a0fc | 0x73a10c | 1 | 0 |
| 9 | 0x73a0ec | 0x73a0f8 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x73a078\n0x73a097"]
    BB1["Block 1\n0x73a098\n0x73a09f"]
    BB2["Block 2\n0x73a0a0\n0x73a0ab"]
    BB3["Block 3\n0x73a0ac\n0x73a0b3"]
    BB4["Block 4\n0x73a0b4\n0x73a0bf"]
    BB5["Block 5\n0x73a0c0\n0x73a0cb"]
    BB6["Block 6\n0x73a0cc\n0x73a0db"]
    BB7["Block 7\n0x73a0dc\n0x73a0eb"]
    BB8["Block 8\n0x73a0ec\n0x73a0fb"]
    BB9["Block 9\n0x73a0fc\n0x73a10f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a078 | 0x73a097 | 8 |
| 1 | 0x73a098 | 0x73a09f | 2 |
| 2 | 0x73a0a0 | 0x73a0ab | 3 |
| 3 | 0x73a0ac | 0x73a0b3 | 2 |
| 4 | 0x73a0b4 | 0x73a0bf | 3 |
| 5 | 0x73a0c0 | 0x73a0cb | 3 |
| 6 | 0x73a0cc | 0x73a0db | 4 |
| 7 | 0x73a0dc | 0x73a0eb | 4 |
| 8 | 0x73a0ec | 0x73a0fb | 4 |
| 9 | 0x73a0fc | 0x73a10f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexWanderStandard * |
| parameter | otherPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32bab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WillChat["WillChat"]
    IsPlayer_callee["IsPlayer"]
    WillChat -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    WillChat -->|"call"| IsPlayer_callee
    AreFriends_callee["AreFriends"]
    WillChat -->|"call"| AreFriends_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x73a0b8` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x73a0c4` | No | Yes | IsPlayer |
| `AreFriends` | `CPedIntelligence` | `0x32bab0` | `0x73a10c` | No | Yes | AreFriends |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c18` | — | — | INDIRECTION | No | Yes |
| `0x8fade8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderStandard::WillChat | CTaskComplexWanderStandard | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderStandard`

```mermaid
classDiagram
    class CTaskComplexWanderStandard {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextScanTime
        undefined ?
        undefined ?
        SetNextScanTime()
        virtual ScanForStuff()
        LookForGangMembers()
        LookForChatPartners()
        LookForSexyCars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9398e0`
