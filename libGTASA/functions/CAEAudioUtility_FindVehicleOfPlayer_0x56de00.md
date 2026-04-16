# Function: `FindVehicleOfPlayer`

> **Qualified Name:** `CAEAudioUtility::FindVehicleOfPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56de00` |
| **Signature** | `CVehicle * FindVehicleOfPlayer(void)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x56de00` .. `0x56de63` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:199
DWARF DIE: 878413
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56de00
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: CVehicle * FindVehicleOfPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEAudioUtility.cpp:199
   DWARF DIE: 878413
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVehicle * CAEAudioUtility::FindVehicleOfPlayer(void)

{
  CVehicle *pCVar1;
  CPlayerPed *pCVar2;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPlayerPed@[???] */
  pCVar1 = FindPlayerVehicle((uint)CWorld::PlayerInFocus,true);
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar1 == (CVehicle *)0x0) && (pCVar2 != (CPlayerPed *)0x0)) {
    pCVar1 = (CVehicle *)(pCVar2->super_CPed).super_CPhysical.m_pAttachToEntity;
    if (pCVar1 == (CVehicle *)0x0) {
      pCVar1 = (CVehicle *)0x0;
    }
    else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((byte)(pCVar1->super_CPhysical).super_CEntity.m_info & 7) != 2) {
        pCVar1 = (CVehicle *)0x0;
      }
    }
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56de1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x56de1c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x56de1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x56de28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x56de28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56de2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x56de2c` | **CBRANCH** | `` | `(ram, 0x56de54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56de30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x56de30` | **CBRANCH** | `` | `(ram, 0x56de54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56de34` | **LOAD** | `(unique, 0x1000006a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x56de34` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56de34` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56de34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56de34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 14 | `0x56de38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x56de38` | **CBRANCH** | `` | `(ram, 0x56de50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56de3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x56de3c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56de3c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56de3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56de40` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000072, 1), (const, 0x7, 1)` | Bitwise AND |
| 21 | `0x56de40` | **CAST** | `(unique, 0x10000072, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x56de44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 23 | `0x56de48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x56de48` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x56de50` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x56de58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x56de60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x56de60` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 54 | 113 | 59 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 67 | 113 | 46 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 24 | 113 | 89 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 35 | 157 | 122 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 68 | 113 | 45 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 28 | 147 | 119 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |
| pCVar2 | CPlayerPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x56de58 | RETURN@0x56de60 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56de00 | — |
| block_1 | BlockNode | B1 | 0x56de30 | — |
| block_2 | BlockNode | B2 | 0x56de34 | — |
| block_3 | BlockNode | B3 | 0x56de3c | — |
| block_4 | BlockNode | B4 | 0x56de48 | — |
| block_5 | BlockNode | B5 | 0x56de50 | — |
| block_6 | BlockNode | B6 | 0x56de58 | — |
| stmt_0 | StmtNode | call | 0x56de1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x56de1c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56de1c | 2 |
| expr_5 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | call | 0x56de28 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56de28 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56de2c | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x56de2c | 6 |
| expr_13 | ExprNode | None (ram, 0x56de54, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56de30 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x56de30 | 8 |
| expr_17 | ExprNode | None (ram, 0x56de54, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x56de34 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56de34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56de34 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56de34 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x150, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56de34 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56de38 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x56de38 | 15 |
| expr_31 | ExprNode | None (ram, 0x56de50, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x56de3c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56de3c | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56de3c | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56de3c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56de40 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000072, 1), (const, 0x7, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56de40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000072, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x56de44 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x56de48 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56de48 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56de50 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56de58 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | return | 0x56de60 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56de60 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56de1c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 1 | 0x56de1c | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 2 | 0x56de1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18, 4) | inferred |
| 3 | 0x56de28 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x56de28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c, 4) | inferred |
| 5 | 0x56de2c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56de2c | if ((unique, 0x31400, 1)) goto (ram, 0x56de54, 1) |  | (ram, 0x56de54, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x56de30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56de30 | if ((unique, 0x31600, 1)) goto (ram, 0x56de54, 1) |  | (ram, 0x56de54, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x56de34 | (unique, 0x1000006a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x56de34 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x56de34 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56de34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x150, 8) | inferred |
| 13 | 0x56de34 | (register, 0x4040, 8) = cast((unique, 0x1000006a, 8)) | (register, 0x4040, 8) | (unique, 0x1000006a, 8) | inferred |
| 14 | 0x56de38 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56de38 | if ((unique, 0x31600, 1)) goto (ram, 0x56de50, 1) |  | (ram, 0x56de50, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x56de3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x56de3c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56de3c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x56de3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x56de40 | (unique, 0x24300, 1) = int_and((unique, 0x10000072, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000072, 1), (const, 0x7, 1) | inferred |
| 21 | 0x56de40 | (unique, 0x10000072, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000072, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x56de44 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 23 | 0x56de48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x56de48 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x56de50 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x56de58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4040, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 27 | 0x56de60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x56de60 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x56de00\n0x56de2c"]
    BB1["Block 1\n0x56de30\n0x56de30"]
    BB2["Block 2\n0x56de34\n0x56de38"]
    BB3["Block 3\n0x56de3c\n0x56de48"]
    BB4["Block 4\n0x56de48\n0x56de48"]
    BB5["Block 5\n0x56de50\n0x56de50"]
    BB6["Block 6\n0x56de58\n0x56de60"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56de00 | 0x56de2c | 0 | 2 |
| 1 | 0x56de30 | 0x56de30 | 1 | 2 |
| 2 | 0x56de34 | 0x56de38 | 1 | 2 |
| 3 | 0x56de3c | 0x56de48 | 1 | 2 |
| 4 | 0x56de48 | 0x56de48 | 1 | 1 |
| 5 | 0x56de50 | 0x56de50 | 1 | 1 |
| 6 | 0x56de58 | 0x56de60 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56de00\n0x56de2f"]
    BB1["Block 1\n0x56de30\n0x56de33"]
    BB2["Block 2\n0x56de34\n0x56de3b"]
    BB3["Block 3\n0x56de3c\n0x56de4f"]
    BB4["Block 4\n0x56de50\n0x56de53"]
    BB5["Block 5\n0x56de54\n0x56de57"]
    BB6["Block 6\n0x56de58\n0x56de63"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56de00 | 0x56de2f | 12 |
| 1 | 0x56de30 | 0x56de33 | 1 |
| 2 | 0x56de34 | 0x56de3b | 2 |
| 3 | 0x56de3c | 0x56de4f | 5 |
| 4 | 0x56de50 | 0x56de53 | 1 |
| 5 | 0x56de54 | 0x56de57 | 1 |
| 6 | 0x56de58 | 0x56de63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindVehicleOfPlayer["FindVehicleOfPlayer"]
    FindVehicleOfPlayer_caller["FindVehicleOfPlayer"]
    FindVehicleOfPlayer_caller --> FindVehicleOfPlayer
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    FindVehicleOfPlayer -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FindVehicleOfPlayer -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindVehicleOfPlayer` | `CAEAudioUtility` | `0x331480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x56de1c` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x56de28` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949af0` | — | — | DATA | No | Yes |
| `0x33148c` | CAEAudioUtility::FindVehicleOfPlayer | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764c8` | — | — | INDIRECTION | No | Yes |
| `0x8c6f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioUtility::FindVehicleOfPlayer | CAEAudioUtility | WRITE | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

