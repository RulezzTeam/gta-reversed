# Function: `GetAccelAndBrake`

> **Qualified Name:** `CAEVehicleAudioEntity::GetAccelAndBrake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590ba0` |
| **Signature** | `void GetAccelAndBrake(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x590ba0` .. `0x590c17` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2431
DWARF DIE: 919d30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetAccelAndBrake(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x590ba0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void GetAccelAndBrake(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:2431
   DWARF DIE: 919d30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetAccelAndBrake(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::GetAccelAndBrake(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  bool bVar1;
  int16 iVar2;
  CPad *this_00;
  
                    /* Unresolved local var: CPad * pPad@[???] */
  if ((((s_pPlayerDriver == (CPlayerPed *)0x0) || (this->m_bPlayerDriverAboutToExit != '\0')) ||
      ((s_pPlayerDriver->super_CPed).m_nPedState == PED_ARRESTED)) ||
     (bVar1 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), !bVar1)) {
    iVar2 = 0;
    vp->ThisAccel = 0;
  }
  else {
    this_00 = CPlayerPed::GetPadFromPlayer(s_pPlayerDriver);
    iVar2 = CPad::GetAccelerate(this_00);
    vp->ThisAccel = iVar2;
    iVar2 = CPad::GetBrake(this_00);
  }
  vp->ThisBrake = iVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590bbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x590bbc` | **CBRANCH** | `` | `(ram, 0x590c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x590bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x590bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x590bc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x590bc4` | **CBRANCH** | `` | `(ram, 0x590c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x590bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x590bc8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x590bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x590bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 10 | `0x590bd0` | **CBRANCH** | `` | `(ram, 0x590c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x590bd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10000060, 8)` | Direct function call |
| 12 | `0x590bd8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x590bd8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x590bdc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x590bdc` | **CBRANCH** | `` | `(ram, 0x590c00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x590be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 17 | `0x590be4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x590bec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x590bec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x590bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 21 | `0x590bf0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x590bf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x590bf8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x590bf8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x590bfc` | **BRANCH** | `` | `(ram, 0x590c08, 1)` | Unconditional jump to target address |
| 26 | `0x590c00` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x590c00` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x590c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x590c04` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x590c04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x590c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 32 | `0x590c08` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x590c08` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x590c08` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x590c08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x590c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x590c14` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 280 | 280 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 57 | 66 | 9 |
| iVar2 | (register, 0x4000, 2) | ? | — | 70 | 237 | 167 |
| iVar2 | (register, 0x4000, 2) | ? | — | 66 | 237 | 171 |
| iVar2 | (register, 0x4000, 2) | ? | — | 237 | 240 | 3 |
| iVar2 | (register, 0x4000, 2) | ? | — | 60 | 63 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| vp | (register, 0x4008, 8) | ? | — | 283 | 285 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 2) | 0x590c08 | STORE@0x590c08 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x590ba0 | — |
| block_1 | BlockNode | B1 | 0x590bc0 | — |
| block_2 | BlockNode | B2 | 0x590bc8 | — |
| block_3 | BlockNode | B3 | 0x590bd4 | — |
| block_4 | BlockNode | B4 | 0x590c00 | — |
| block_5 | BlockNode | B5 | 0x590be0 | — |
| block_6 | BlockNode | B6 | 0x590c08 | — |
| stmt_0 | StmtNode | assignment | 0x590bbc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x590bbc | 1 |
| expr_3 | ExprNode | None (ram, 0x590c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x590bc0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x590bc0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x590bc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x590bc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x590c00, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x590bc8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x590bc8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x590bc8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x54c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x590bcc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x590bd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x590c00, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x590bd8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x10000060, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x590bd8 | 12 |
| expr_25 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x590bd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x590bdc | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x590bdc | 15 |
| expr_31 | ExprNode | None (ram, 0x590c00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | call | 0x590be4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x590be4 | 17 |
| expr_35 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | call | 0x590bec | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x590bec | 19 |
| expr_39 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | store | 0x590bf0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x590bf0 | 21 |
| expr_43 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x590bf0 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | call | 0x590bf8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x590bf8 | 24 |
| expr_49 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x590bfc | 25 |
| expr_51 | ExprNode | None (ram, 0x590c08, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x590c00 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x590c00 | 27 |
| expr_55 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_56 | StmtNode | store | 0x590c04 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x590c04 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x590c04 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | store | 0x590c08 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x590c08 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x590c08 | 33 |
| expr_67 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x590c08 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x590c08 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_72 | StmtNode | return | 0x590c14 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x590c14 | 37 |
| expr_75 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x590bbc | (unique, 0x31600, 1) = int_equal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 1 | 0x590bbc | if ((unique, 0x31600, 1)) goto (ram, 0x590c00, 1) |  | (ram, 0x590c00, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x590bc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x590bc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 4 | 0x590bc4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x590bc4 | if ((unique, 0x31300, 1)) goto (ram, 0x590c00, 1) |  | (ram, 0x590c00, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x590bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x590bc8 | (unique, 0x10000030, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 8 | 0x590bc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x54c, 8) | inferred |
| 9 | 0x590bcc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 10 | 0x590bd0 | if ((register, 0x108, 1)) goto (ram, 0x590c00, 1) |  | (ram, 0x590c00, 1), (register, 0x108, 1) | inferred |
| 11 | 0x590bd8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x10000060, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x10000060, 8) | inferred |
| 12 | 0x590bd8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x30, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x30, 4) | inferred |
| 13 | 0x590bd8 | (unique, 0x10000060, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x10000060, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 14 | 0x590bdc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x590bdc | if ((unique, 0x30c00, 1)) goto (ram, 0x590c00, 1) |  | (ram, 0x590c00, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x590be4 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 17 | 0x590be4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x39, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x39, 4) | inferred |
| 18 | 0x590bec | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x590bec | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3c, 4) | inferred |
| 20 | 0x590bf0 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 21 | 0x590bf0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3f, 4) | inferred |
| 22 | 0x590bf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 23 | 0x590bf8 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x590bf8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x42, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x42, 4) | inferred |
| 25 | 0x590bfc | branch((ram, 0x590c08, 1)) |  | (ram, 0x590c08, 1) | inferred |
| 26 | 0x590c00 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x590c00 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 28 | 0x590c04 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 29 | 0x590c04 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x5b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x5b, 4) | inferred |
| 30 | 0x590c04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 31 | 0x590c08 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 32 | 0x590c08 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 33 | 0x590c08 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x46, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x46, 4) | inferred |
| 34 | 0x590c08 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 35 | 0x590c08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 36 | 0x590c14 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x590c14 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x590ba0\n0x590bbc"]
    BB1["Block 1\n0x590bc0\n0x590bc4"]
    BB2["Block 2\n0x590bc8\n0x590bd0"]
    BB3["Block 3\n0x590bd4\n0x590bdc"]
    BB4["Block 4\n0x590c00\n0x590c04"]
    BB5["Block 5\n0x590be0\n0x590bfc"]
    BB6["Block 6\n0x590c08\n0x590c14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590ba0 | 0x590bbc | 0 | 2 |
| 1 | 0x590bc0 | 0x590bc4 | 1 | 2 |
| 2 | 0x590bc8 | 0x590bd0 | 1 | 2 |
| 3 | 0x590bd4 | 0x590bdc | 1 | 2 |
| 4 | 0x590c00 | 0x590c04 | 4 | 1 |
| 5 | 0x590be0 | 0x590bfc | 1 | 1 |
| 6 | 0x590c08 | 0x590c14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x590ba0\n0x590bbf"]
    BB1["Block 1\n0x590bc0\n0x590bc7"]
    BB2["Block 2\n0x590bc8\n0x590bd3"]
    BB3["Block 3\n0x590bd4\n0x590bdf"]
    BB4["Block 4\n0x590be0\n0x590bff"]
    BB5["Block 5\n0x590c00\n0x590c07"]
    BB6["Block 6\n0x590c08\n0x590c17"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x590ba0 | 0x590bbf | 8 |
| 1 | 0x590bc0 | 0x590bc7 | 2 |
| 2 | 0x590bc8 | 0x590bd3 | 3 |
| 3 | 0x590bd4 | 0x590bdf | 3 |
| 4 | 0x590be0 | 0x590bff | 8 |
| 5 | 0x590c00 | 0x590c07 | 2 |
| 6 | 0x590c08 | 0x590c17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAccelAndBrake["GetAccelAndBrake"]
    IsAlive_callee["IsAlive"]
    GetAccelAndBrake -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    GetAccelAndBrake -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    GetAccelAndBrake -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    GetAccelAndBrake -->|"call"| GetBrake_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x590bd8` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x590be4` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x590bec` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x590bf8` | No | Yes | GetBrake |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771f0` | — | — | INDIRECTION | No | Yes |
| `0x8ca4b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
