# Function: `IsPlayerRemotePlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f03bc` |
| **Signature** | `bool IsPlayerRemotePlane(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5f03bc` .. `0x5f0413` |

## Function Metadata

**Comment:**

player.cpp:1533
DWARF DIE: a4da44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f03bc
 * Signature: bool IsPlayerRemotePlane(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1533
   DWARF DIE: a4da44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsPlayerRemotePlane(void)

{
                    /* Unresolved local var: Int32 Player@[???] */
  if ((((CWorld::Players[CWorld::PlayerInFocus].pPed != (CPlayerPed *)0x0) &&
       ((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) != 0
       )) && (CWorld::Players[CWorld::PlayerInFocus].pRemoteVehicle != (CVehicle *)0x0)) &&
     ((CWorld::Players[CWorld::PlayerInFocus].pRemoteVehicle)->m_vehicleType == 4)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f03c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5f03d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 2 | `0x5f03d8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f03d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5f03d8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f03dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5f03dc` | **CBRANCH** | `` | `(ram, 0x5f040c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f03e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5f03e0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f03e0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000059, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f03e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f03e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5f03e4` | **CBRANCH** | `` | `(ram, 0x5f040c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f03e4` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x5f03f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5f03f0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f03f0` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5f03f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f03f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5f03f4` | **CBRANCH** | `` | `(ram, 0x5f040c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5f03f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5f03f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f03fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 23 | `0x5f0400` | **CBRANCH** | `` | `(ram, 0x5f040c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5f0408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x5f0408` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x5f0408` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 27 | `0x5f0410` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x5f0410` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x5f0410` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f03bc | — |
| block_1 | BlockNode | B1 | 0x5f03e0 | — |
| block_2 | BlockNode | B2 | 0x5f03e8 | — |
| block_3 | BlockNode | B3 | 0x5f03f8 | — |
| block_4 | BlockNode | B4 | 0x5f040c | — |
| block_5 | BlockNode | B5 | 0x5f0404 | — |
| stmt_0 | StmtNode | assignment | 0x5f03c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5f03d8 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f03d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f03d8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5f03d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f03dc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5f03dc | 6 |
| expr_13 | ExprNode | None (ram, 0x5f040c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5f03e0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f03e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f03e0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000059, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f03e0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000069, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f03e4 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5f03e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x5f040c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f03e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5f03f0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f03f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f03f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x5f03f0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0xe0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f03f4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5f03f4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5f040c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5f03f8 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f03f8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f03fc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5f0400 | 23 |
| expr_47 | ExprNode | None (ram, 0x5f040c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x5f0408 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f0408 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f0408 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_54 | StmtNode | return | 0x5f0410 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f0410 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f0410 | 29 |
| expr_59 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f03c8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x5f03d8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 2 | 0x5f03d8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x5f03d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x5f03d8 | (unique, 0x10000049, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f03dc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f03dc | if ((unique, 0x31600, 1)) goto (ram, 0x5f040c, 1) |  | (ram, 0x5f040c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5f03e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5f03e0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f03e0 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x584, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000059, 8), (const, 0x584, 8) | inferred |
| 10 | 0x5f03e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5f03e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5f03e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f040c, 1) |  | (ram, 0x5f040c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5f03e4 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x5f03f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5f03f0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 16 | 0x5f03f0 | (unique, 0x10000039, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 17 | 0x5f03f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0xe0, 8) | inferred |
| 18 | 0x5f03f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f03f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f040c, 1) |  | (ram, 0x5f040c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x5f03f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5f03f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 22 | 0x5f03fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 23 | 0x5f0400 | if ((register, 0x108, 1)) goto (ram, 0x5f040c, 1) |  | (ram, 0x5f040c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5f0408 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x5f0408 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x5f0408 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 27 | 0x5f0410 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x5f0410 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x5f0410 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f03bc\n0x5f03dc"]
    BB1["Block 1\n0x5f03e0\n0x5f03e4"]
    BB2["Block 2\n0x5f03e8\n0x5f03f4"]
    BB3["Block 3\n0x5f03f8\n0x5f0400"]
    BB4["Block 4\n0x5f040c\n0x5f0410"]
    BB5["Block 5\n0x5f0404\n0x5f0408"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f03bc | 0x5f03dc | 0 | 2 |
| 1 | 0x5f03e0 | 0x5f03e4 | 1 | 2 |
| 2 | 0x5f03e8 | 0x5f03f4 | 1 | 2 |
| 3 | 0x5f03f8 | 0x5f0400 | 1 | 2 |
| 4 | 0x5f040c | 0x5f0410 | 4 | 0 |
| 5 | 0x5f0404 | 0x5f0408 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f03bc\n0x5f03df"]
    BB1["Block 1\n0x5f03e0\n0x5f03e7"]
    BB2["Block 2\n0x5f03e8\n0x5f03f7"]
    BB3["Block 3\n0x5f03f8\n0x5f0403"]
    BB4["Block 4\n0x5f0404\n0x5f040b"]
    BB5["Block 5\n0x5f040c\n0x5f0413"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f03bc | 0x5f03df | 9 |
| 1 | 0x5f03e0 | 0x5f03e7 | 2 |
| 2 | 0x5f03e8 | 0x5f03f7 | 4 |
| 3 | 0x5f03f8 | 0x5f0403 | 3 |
| 4 | 0x5f0404 | 0x5f040b | 2 |
| 5 | 0x5f040c | 0x5f0413 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerRemotePlane["IsPlayerRemotePlane"]
    IsPlayerRemotePlane_caller["IsPlayerRemotePlane"]
    IsPlayerRemotePlane_caller --> IsPlayerRemotePlane
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerRemotePlane` | `—` | `0x331890` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949cf8` | — | — | DATA | No | Yes |
| `0x33189c` | IsPlayerRemotePlane | — | COMPUTED_CALL | Yes | Yes |
| `0x8790f8` | — | — | INDIRECTION | No | Yes |
| `0x8d2730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | IsPlayerRemotePlane | — | DATA | Yes | Yes |
