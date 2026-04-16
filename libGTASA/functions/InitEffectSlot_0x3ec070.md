# Function: `InitEffectSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ec070` |
| **Signature** | `ALenum InitEffectSlot(ALeffectslot * slot)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x3ec070` .. `0x3ec0fb` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:572
DWARF DIE: 20107f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ec070
 * Signature: ALenum InitEffectSlot(ALeffectslot * slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:572
   DWARF DIE: 20107f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum InitEffectSlot(ALeffectslot *slot)

{
  ALenum AVar1;
  ALeffectState *pAVar2;
  
                    /* Unresolved local var: ALint i@[???]
                       Unresolved local var: ALint c@[???] */
                    /* Begin: inline ALeffectState * NoneCreate(void) */
  pAVar2 = calloc(1,0x20);
  if (pAVar2 == (ALeffectState *)0x0) {
    slot->EffectState = (ALeffectState *)0x0;
    AVar1 = 0xa005;
  }
  else {
    pAVar2->Destroy = NoneDestroy;
    pAVar2->DeviceUpdate = NoneDeviceUpdate;
    pAVar2->Update = NoneUpdate;
    pAVar2->Process = NoneProcess;
    slot->EffectState = pAVar2;
    slot->Gain = 1.0;
    slot->AuxSendAuto = '\x01';
    slot->NeedsUpdate = 0;
    memset(slot->WetBuffer,0,0x200c);
    AVar1 = 0;
  }
  return AVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ec08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x3ec090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3ec090` | **CBRANCH** | `` | `(ram, 0x3ec0e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ec0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 4 | `0x3ec0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000001a, 8)` | Store value to memory address |
| 5 | `0x3ec0b8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x3edde0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ec0b8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x3edde4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ec0b8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ec0b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ec0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 10 | `0x3ec0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 11 | `0x3ec0bc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x3eddec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ec0bc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x3eddf0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ec0bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ec0bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ec0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x3ec0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ec0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ec0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 19 | `0x3ec0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ec0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x3ec0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ec0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3ec0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ec0dc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 25 | `0x3ec0e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3ec0e4` | **BRANCH** | `` | `(ram, 0x3ec0f0, 1)` | Unconditional jump to target address |
| 27 | `0x3ec0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3ec0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ec0ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 30 | `0x3ec0f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3ec0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x3ec0f8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| slot | (register, 0x4000, 8) | ? | — | 209 | 214 | 5 |
| AVar1 | (register, 0x4000, 4) | ? | — | 154 | 187 | 33 |
| AVar1 | (register, 0x4000, 4) | ? | — | 186 | 187 | 1 |
| AVar1 | (register, 0x4000, 4) | ? | — | 187 | 188 | 1 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 24 | 208 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slot | ALeffectslot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar1 | typedef ALenum int | (register, 0x4000, 4) |
| AVar1 | typedef ALenum int | (register, 0x4000, 4) |
| AVar1 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar1 | (register, 0x4000, 4) | 0x3ec0f0 | COPY@0x3ec0f8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ec070 | — |
| block_1 | BlockNode | B1 | 0x3ec0e8 | — |
| block_2 | BlockNode | B2 | 0x3ec094 | — |
| block_3 | BlockNode | B3 | 0x3ec0f0 | — |
| stmt_0 | StmtNode | call | 0x3ec08c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ec090 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3ec090 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ec0e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3ec0b8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3ec0b8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ec0b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x3edde0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ec0b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x3edde4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ec0b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ec0b8 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3ec0bc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000022, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3ec0bc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ec0bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x3eddec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ec0bc | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x3eddf0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ec0bc | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ec0bc | 14 |
| expr_29 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3ec0c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ec0c0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ec0c4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3ec0d0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ec0d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3ec0d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ec0d4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3ec0d8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ec0d8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3ec0dc | 24 |
| expr_49 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x200... | — | — |
| stmt_50 | StmtNode | assignment | 0x3ec0e0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3ec0e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x3ec0f0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x3ec0e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ec0e8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ec0ec | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0xa005, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ec0f0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | return | 0x3ec0f8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ec0f8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ec08c | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 1 | 0x3ec090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3ec090 | if ((unique, 0x31600, 1)) goto (ram, 0x3ec0e8, 1) |  | (ram, 0x3ec0e8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3ec0b8 | *((unique, 0x10000032, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000012, 8) | exact |
| 4 | 0x3ec0b8 | *((unique, 0x74100, 8)) = (unique, 0x1000001a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000001a, 8) | exact |
| 5 | 0x3ec0b8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x3edde0, 8) | inferred |
| 6 | 0x3ec0b8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde4, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x3edde4, 8) | inferred |
| 7 | 0x3ec0b8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ec0b8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3ec0bc | *((unique, 0xef00, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000022, 8) | exact |
| 10 | 0x3ec0bc | *((unique, 0x74100, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000002a, 8) | exact |
| 11 | 0x3ec0bc | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddec, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x3eddec, 8) | inferred |
| 12 | 0x3ec0bc | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddf0, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x3eddf0, 8) | inferred |
| 13 | 0x3ec0bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3ec0bc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3ec0c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x3ec0c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 17 | 0x3ec0c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 18 | 0x3ec0d0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 19 | 0x3ec0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 20 | 0x3ec0d4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x3ec0d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 22 | 0x3ec0d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x3ec0d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 24 | 0x3ec0dc | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x200c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 25 | 0x3ec0e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3ec0e4 | branch((ram, 0x3ec0f0, 1)) |  | (ram, 0x3ec0f0, 1) | inferred |
| 27 | 0x3ec0e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x3ec0e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 29 | 0x3ec0ec | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 30 | 0x3ec0f0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x3ec0f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x3ec0f8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec070\n0x3ec090"]
    BB1["Block 1\n0x3ec0e8\n0x3ec0ec"]
    BB2["Block 2\n0x3ec094\n0x3ec0e4"]
    BB3["Block 3\n0x3ec0f0\n0x3ec0f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ec070 | 0x3ec090 | 0 | 2 |
| 1 | 0x3ec0e8 | 0x3ec0ec | 1 | 1 |
| 2 | 0x3ec094 | 0x3ec0e4 | 1 | 1 |
| 3 | 0x3ec0f0 | 0x3ec0f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec070\n0x3ec093"]
    BB1["Block 1\n0x3ec094\n0x3ec0e7"]
    BB2["Block 2\n0x3ec0e8\n0x3ec0ef"]
    BB3["Block 3\n0x3ec0f0\n0x3ec0fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ec070 | 0x3ec093 | 9 |
| 1 | 0x3ec094 | 0x3ec0e7 | 21 |
| 2 | 0x3ec0e8 | 0x3ec0ef | 2 |
| 3 | 0x3ec0f0 | 0x3ec0fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slot | ALeffectslot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitEffectSlot["InitEffectSlot"]
    calloc_callee["calloc"]
    InitEffectSlot -->|"call"| calloc_callee
    memset_callee["memset"]
    InitEffectSlot -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3ec08c` | No | Yes | calloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ec0dc` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c108` | — | — | INDIRECTION | No | Yes |
| `0x89cf98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InitEffectSlot | — | WRITE | Yes | Yes |
