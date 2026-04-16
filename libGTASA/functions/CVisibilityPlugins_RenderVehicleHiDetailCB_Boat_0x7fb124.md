# Function: `RenderVehicleHiDetailCB_Boat`

> **Qualified Name:** `CVisibilityPlugins::RenderVehicleHiDetailCB_Boat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb124` |
| **Signature** | `RpAtomic * RenderVehicleHiDetailCB_Boat(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7fb124` .. `0x7fb1a3` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1367
DWARF DIE: 12eec84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb124
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderVehicleHiDetailCB_Boat(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: ushort | ushort
 */

/* VisibilityPlugins.cpp:1367
   DWARF DIE: 12eec84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderVehicleHiDetailCB_Boat(RpAtomic *pAtomic)

{
  ushort uVar1;
  ushort uVar2;
  
  if (gVehicleDistanceFromCamera < ms_vehicleLod0Dist) {
                    /* Begin: inline void RenderVehicleCB_ControlRenderMultiPassLOD(RpAtomic *
                       pAtomic, float vehicleDistanceFromCamera) */
    uVar2 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
                    /* Begin: inline void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
    uVar1 = uVar2 & 0xdfff;
    if (ms_vehicleLod0RenderMultiPassDist <= gVehicleDistanceFromCamera) {
      uVar1 = uVar2 | 0x2000;
    }
    *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = uVar1;
    AtomicDefaultRenderCallBack(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb14c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (ram, 0xe28974, 4)` | Floating-point less-than |
| 1 | `0x7fb150` | **CBRANCH** | `` | `(ram, 0x7fb194, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fb164` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fb164` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fb16c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 5 | `0x7fb16c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fb16c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fb16c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000004a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fb16c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7fb16c` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x7fb174` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 11 | `0x7fb180` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 12 | `0x7fb188` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xe28970, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7fb188` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7fb188` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000009a, 2), (unique, 0x1000009c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fb188` | **COPY** | `(unique, 0x1000009a, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 16 | `0x7fb188` | **COPY** | `(unique, 0x1000009c, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 17 | `0x7fb18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 18 | `0x7fb18c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fb18c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fb18c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fb18c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fb18c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fb18c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fb18c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000005a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fb18c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7fb18c` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 27 | `0x7fb190` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x7fb190` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7fb190` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7fb190` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7fb190` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7fb194` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7fb194` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7fb194` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7fb194` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7fb198` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x7fb1a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x7fb1a0` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 39 | `0x7fb1a0` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 40 | `0x7fb1a0` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 41 | `0x7fb1a0` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 103 | 267 | 164 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 101 | 210 | 109 |
| uVar1 | (unique, 0x1000009a, 2) | ? | — | 210 | 279 | 69 |
| uVar1 | (unique, 0x1000009c, 2) | ? | — | 210 | 280 | 70 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 65 | 217 | 152 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x7fb188 | STORE@0x7fb18c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb124 | — |
| block_1 | BlockNode | B1 | 0x7fb154 | — |
| block_2 | BlockNode | B2 | 0x7fb188 | — |
| block_3 | BlockNode | B3 | 0x7fb188 | — |
| block_4 | BlockNode | B4 | 0x7fb194 | — |
| stmt_0 | StmtNode | assignment | 0x7fb14c | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fb150 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fb194, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb164 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb164 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7fb16c | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb16c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb16c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb16c | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000004a, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb16c | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb16c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb174 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb180 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xdfff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb188 | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7fb188 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb188 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000009a, 2), (unique, 0x1000009c, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb188 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009a, 2) (unique, 0x24900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb188 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 2) (unique, 0x59b00, 2) | — | — |
| stmt_34 | StmtNode | store | 0x7fb18c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x3b200, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb18c | 18 |
| expr_37 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb18c | 19 |
| expr_39 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb18c | 20 |
| expr_41 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb18c | 21 |
| expr_43 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x65, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb18c | 22 |
| expr_45 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb18c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb18c | 24 |
| expr_49 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000005a, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb18c | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb18c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7fb190 | 27 |
| expr_55 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb190 | 28 |
| expr_57 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x67, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb190 | 29 |
| expr_59 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x67, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb190 | 30 |
| expr_61 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x67, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb190 | 31 |
| expr_63 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb194 | 32 |
| expr_65 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb194 | 33 |
| expr_67 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb194 | 34 |
| expr_69 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb194 | 35 |
| expr_71 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb198 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x7fb1a0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb1a0 | 38 |
| expr_77 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fb1a0 | 39 |
| expr_79 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb1a0 | 40 |
| expr_81 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb1a0 | 41 |
| expr_83 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb14c | (register, 0x100, 1) = float_less((ram, 0xe289f8, 4), (ram, 0xe28974, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (ram, 0xe28974, 4) | inferred |
| 1 | 0x7fb150 | if ((register, 0x100, 1)) goto (ram, 0x7fb194, 1) |  | (ram, 0x7fb194, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fb164 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 3 | 0x7fb164 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 4 | 0x7fb16c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 5 | 0x7fb16c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fb16c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fb16c | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x2, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000004a, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7fb16c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7fb16c | (unique, 0x1000009e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000009e, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x7fb174 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 11 | 0x7fb180 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xdfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xdfff, 2) | inferred |
| 12 | 0x7fb188 | (unique, 0x4100, 1) = float_lessequal((ram, 0xe28970, 4), (ram, 0xe289f8, 4)) | (unique, 0x4100, 1) | (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | inferred |
| 13 | 0x7fb188 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x7fb188 | (unique, 0x3b200, 2) = phi((unique, 0x1000009a, 2), (unique, 0x1000009c, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000009a, 2), (unique, 0x1000009c, 2) | inferred |
| 15 | 0x7fb188 | (unique, 0x1000009a, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000009a, 2) | (unique, 0x24900, 2) | inferred |
| 16 | 0x7fb188 | (unique, 0x1000009c, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000009c, 2) | (unique, 0x59b00, 2) | inferred |
| 17 | 0x7fb18c | *((unique, 0x100000a6, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x3b200, 2) | exact |
| 18 | 0x7fb18c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x65, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x65, 4) | inferred |
| 19 | 0x7fb18c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x65, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x65, 4) | inferred |
| 20 | 0x7fb18c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x65, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x65, 4) | inferred |
| 21 | 0x7fb18c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x65, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x65, 4) | inferred |
| 22 | 0x7fb18c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7fb18c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7fb18c | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x2, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000005a, 8), (const, 0x2, 8) | inferred |
| 25 | 0x7fb18c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 26 | 0x7fb18c | (unique, 0x100000a6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000a6, 8) | (unique, 0xbe00, 8) | inferred |
| 27 | 0x7fb190 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7fb190 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x67, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x67, 4) | inferred |
| 29 | 0x7fb190 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x67, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x67, 4) | inferred |
| 30 | 0x7fb190 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x67, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x67, 4) | inferred |
| 31 | 0x7fb190 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x67, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x67, 4) | inferred |
| 32 | 0x7fb194 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 33 | 0x7fb194 | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 34 | 0x7fb194 | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 35 | 0x7fb194 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 36 | 0x7fb198 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x7fb1a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x7fb1a0 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 39 | 0x7fb1a0 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 40 | 0x7fb1a0 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 41 | 0x7fb1a0 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb124\n0x7fb150"]
    BB1["Block 1\n0x7fb154\n0x7fb188"]
    BB2["Block 2\n0x7fb188\n0x7fb188"]
    BB3["Block 3\n0x7fb188\n0x7fb190"]
    BB4["Block 4\n0x7fb194\n0x7fb1a0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb124 | 0x7fb150 | 0 | 2 |
| 1 | 0x7fb154 | 0x7fb188 | 1 | 2 |
| 2 | 0x7fb188 | 0x7fb188 | 1 | 1 |
| 3 | 0x7fb188 | 0x7fb190 | 2 | 1 |
| 4 | 0x7fb194 | 0x7fb1a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb124\n0x7fb153"]
    BB1["Block 1\n0x7fb154\n0x7fb193"]
    BB2["Block 2\n0x7fb194\n0x7fb1a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb124 | 0x7fb153 | 12 |
| 1 | 0x7fb154 | 0x7fb193 | 16 |
| 2 | 0x7fb194 | 0x7fb1a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a6, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderVehicleHiDetailCB_Boat["RenderVehicleHiDetailCB_Boat"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleHiDetailCB_Boat -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb190` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950368` | — | — | DATA | No | Yes |
| `0x887870` | — | — | INDIRECTION | No | Yes |
| `0x90f5a8` | — | — | DATA | No | Yes |
| `0x55f798` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderVehicleHiDetailCB_Boat | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

