# Function: `RenderVehicleReallyLowDetailCB`

> **Qualified Name:** `CVisibilityPlugins::RenderVehicleReallyLowDetailCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa1e8` |
| **Signature** | `RpAtomic * RenderVehicleReallyLowDetailCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7fa1e8` .. `0x7fa28f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:968
DWARF DIE: 12edd6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa1e8
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderVehicleReallyLowDetailCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * TYPE: int | int
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:968
   DWARF DIE: 12edd6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderVehicleReallyLowDetailCB(RpAtomic *pAtomic)

{
  int iVar1;
  
  if (ms_vehicleLod0Dist <= gVehicleDistanceFromCamera) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: uint32 alpha@[???]
                       Begin: inline void SetAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
                    /* Begin: inline int32 GetClumpAlpha(RpClump * pClump) */
    *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) =
         *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) | 0x2000;
    iVar1 = *(int *)(&(pAtomic->clump->object).field_0x4 + ms_clumpPluginOffset);
    if (iVar1 == 0xff) {
      AtomicDefaultRenderCallBack(pAtomic);
    }
    else {
                    /* Begin: inline void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha) */
      emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)iVar1 / 255.0)));
      AtomicDefaultRenderCallBack(pAtomic);
      emu_DisableAlphaModulate();
    }
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa210` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xe28974, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 1 | `0x7fa214` | **CBRANCH** | `` | `(ram, 0x7fa280, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fa224` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fa224` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fa22c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 5 | `0x7fa22c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fa22c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fa22c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000008b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fa22c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7fa22c` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x7fa234` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 11 | `0x7fa238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 12 | `0x7fa238` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7fa238` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fa238` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7fa238` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7fa238` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fa238` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fa238` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000009b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fa238` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7fa238` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 21 | `0x7fa23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7fa23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fa240` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7fa248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 25 | `0x7fa248` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fa248` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fa248` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7fa248` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x7fa24c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 30 | `0x7fa250` | **CBRANCH** | `` | `(ram, 0x7fa260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7fa258` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x7fa258` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7fa258` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7fa258` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7fa258` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7fa25c` | **BRANCH** | `` | `(ram, 0x7fa280, 1)` | Unconditional jump to target address |
| 37 | `0x7fa268` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 38 | `0x7fa26c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 39 | `0x7fa26c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000010b, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7fa26c` | **CAST** | `(unique, 0x1000010b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 41 | `0x7fa270` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 42 | `0x7fa270` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000010f, 16)` | P-code operation |
| 43 | `0x7fa270` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fa270` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fa270` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fa270` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fa270` | **CAST** | `(unique, 0x1000010f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 48 | `0x7fa278` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x7fa278` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7fa278` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7fa278` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fa278` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fa27c` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 54 | `0x7fa27c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fa27c` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fa27c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7fa27c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fa280` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7fa280` | **MULTIEQUAL** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7fa280` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7fa280` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7fa284` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x7fa28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x7fa28c` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 65 | `0x7fa28c` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |
| 66 | `0x7fa28c` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 67 | `0x7fa28c` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 86 | 123 | 37 |
| pAtomic | (register, 0x4000, 8) | ? | — | 102 | 378 | 276 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa1e8 | — |
| block_1 | BlockNode | B1 | 0x7fa218 | — |
| block_2 | BlockNode | B2 | 0x7fa260 | — |
| block_3 | BlockNode | B3 | 0x7fa254 | — |
| block_4 | BlockNode | B4 | 0x7fa280 | — |
| stmt_0 | StmtNode | assignment | 0x7fa210 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe28974, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fa214 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fa280, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa224 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa224 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7fa22c | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa22c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa22c | 6 |
| expr_13 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa22c | 7 |
| expr_15 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000008b, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fa22c | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa22c | 9 |
| expr_19 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa234 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_22 | StmtNode | store | 0x7fa238 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x59b00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fa238 | 12 |
| expr_25 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fa238 | 13 |
| expr_27 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa238 | 14 |
| expr_29 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa238 | 15 |
| expr_31 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa238 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fa238 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa238 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000009b, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa238 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa238 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7fa23c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fa23c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa240 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7fa248 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fa248 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fa248 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fa248 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x7fa248 | 28 |
| expr_57 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fa24c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7fa250 | 30 |
| expr_61 | ExprNode | None (ram, 0x7fa260, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | call | 0x7fa258 | 31 |
| expr_63 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fa258 | 32 |
| expr_65 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fa258 | 33 |
| expr_67 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fa258 | 34 |
| expr_69 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fa258 | 35 |
| expr_71 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7fa25c | 36 |
| expr_73 | ExprNode | None (ram, 0x7fa280, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fa268 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fa26c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fa26c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 16) (unique, 0x1000010b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fa26c | 40 |
| expr_81 | ExprNode | (unique, 0x1000010b, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7fa270 | 41 |
| expr_83 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fa270 | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000010f, 16) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fa270 | 43 |
| expr_87 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fa270 | 44 |
| expr_89 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fa270 | 45 |
| expr_91 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fa270 | 46 |
| expr_93 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fa270 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010f, 16) (register, 0x5000, 16) | — | — |
| stmt_96 | StmtNode | call | 0x7fa278 | 48 |
| expr_97 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fa278 | 49 |
| expr_99 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fa278 | 50 |
| expr_101 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fa278 | 51 |
| expr_103 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fa278 | 52 |
| expr_105 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x89, 4) | — | — |
| stmt_106 | StmtNode | call | 0x7fa27c | 53 |
| expr_107 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fa27c | 54 |
| expr_109 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fa27c | 55 |
| expr_111 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x8b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fa27c | 56 |
| expr_113 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x8b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fa27c | 57 |
| expr_115 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fa280 | 58 |
| expr_117 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fa280 | 59 |
| expr_119 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fa280 | 60 |
| expr_121 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fa280 | 61 |
| expr_123 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fa284 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | return | 0x7fa28c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fa28c | 64 |
| expr_129 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fa28c | 65 |
| expr_131 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fa28c | 66 |
| expr_133 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fa28c | 67 |
| expr_135 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa210 | (register, 0x100, 1) = float_lessequal((ram, 0xe28974, 4), (ram, 0xe289f8, 4)) | (register, 0x100, 1) | (ram, 0xe28974, 4), (ram, 0xe289f8, 4) | inferred |
| 1 | 0x7fa214 | if ((register, 0x100, 1)) goto (ram, 0x7fa280, 1) |  | (ram, 0x7fa280, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fa224 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 3 | 0x7fa224 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 4 | 0x7fa22c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 5 | 0x7fa22c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fa22c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fa22c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x2, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000008b, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7fa22c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7fa22c | (unique, 0x100000f3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000f3, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x7fa234 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 11 | 0x7fa238 | *((unique, 0x100000fb, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x59b00, 2) | exact |
| 12 | 0x7fa238 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x48, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x48, 4) | inferred |
| 13 | 0x7fa238 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x48, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x48, 4) | inferred |
| 14 | 0x7fa238 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x48, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x48, 4) | inferred |
| 15 | 0x7fa238 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x48, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x48, 4) | inferred |
| 16 | 0x7fa238 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7fa238 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7fa238 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x2, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000009b, 8), (const, 0x2, 8) | inferred |
| 19 | 0x7fa238 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7fa238 | (unique, 0x100000fb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000fb, 8) | (unique, 0xbe00, 8) | inferred |
| 21 | 0x7fa23c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7fa23c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 23 | 0x7fa240 | (register, 0x4048, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4048, 8) | (ram, 0x98f62c, 4) | inferred |
| 24 | 0x7fa248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 25 | 0x7fa248 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7fa248 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7fa248 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b3, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7fa248 | (unique, 0x10000103, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000103, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x7fa24c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 30 | 0x7fa250 | if ((register, 0x108, 1)) goto (ram, 0x7fa260, 1) |  | (ram, 0x7fa260, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7fa258 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x7fa258 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x66, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x66, 4) | inferred |
| 33 | 0x7fa258 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x66, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x66, 4) | inferred |
| 34 | 0x7fa258 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x66, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x66, 4) | inferred |
| 35 | 0x7fa258 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x66, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x66, 4) | inferred |
| 36 | 0x7fa25c | branch((ram, 0x7fa280, 1)) |  | (ram, 0x7fa280, 1) | inferred |
| 37 | 0x7fa268 | (register, 0x5020, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x7fa26c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 39 | 0x7fa26c | (register, 0x5000, 16) = int_zext((unique, 0x1000010b, 4)) | (register, 0x5000, 16) | (unique, 0x1000010b, 4) | inferred |
| 40 | 0x7fa26c | (unique, 0x1000010b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000010b, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x7fa270 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 42 | 0x7fa270 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000010f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000010f, 16) | inferred |
| 43 | 0x7fa270 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x86, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x86, 4) | inferred |
| 44 | 0x7fa270 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x86, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x86, 4) | inferred |
| 45 | 0x7fa270 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x86, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x86, 4) | inferred |
| 46 | 0x7fa270 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x86, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x86, 4) | inferred |
| 47 | 0x7fa270 | (unique, 0x1000010f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000010f, 16) | (register, 0x5000, 16) | inferred |
| 48 | 0x7fa278 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x7fa278 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x89, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x89, 4) | inferred |
| 50 | 0x7fa278 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x89, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x89, 4) | inferred |
| 51 | 0x7fa278 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x89, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x89, 4) | inferred |
| 52 | 0x7fa278 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x89, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x89, 4) | inferred |
| 53 | 0x7fa27c | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 54 | 0x7fa27c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x8b, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x8b, 4) | inferred |
| 55 | 0x7fa27c | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x8b, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x8b, 4) | inferred |
| 56 | 0x7fa27c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x8b, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x8b, 4) | inferred |
| 57 | 0x7fa27c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x8b, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x8b, 4) | inferred |
| 58 | 0x7fa280 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 59 | 0x7fa280 | (ram, 0x98f62c, 4) = phi((ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | inferred |
| 60 | 0x7fa280 | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 61 | 0x7fa280 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 62 | 0x7fa284 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x7fa28c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x7fa28c | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 65 | 0x7fa28c | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |
| 66 | 0x7fa28c | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 67 | 0x7fa28c | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa1e8\n0x7fa214"]
    BB1["Block 1\n0x7fa218\n0x7fa250"]
    BB2["Block 2\n0x7fa260\n0x7fa27c"]
    BB3["Block 3\n0x7fa254\n0x7fa25c"]
    BB4["Block 4\n0x7fa280\n0x7fa28c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa1e8 | 0x7fa214 | 0 | 2 |
| 1 | 0x7fa218 | 0x7fa250 | 1 | 2 |
| 2 | 0x7fa260 | 0x7fa27c | 1 | 1 |
| 3 | 0x7fa254 | 0x7fa25c | 1 | 1 |
| 4 | 0x7fa280 | 0x7fa28c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa1e8\n0x7fa217"]
    BB1["Block 1\n0x7fa218\n0x7fa253"]
    BB2["Block 2\n0x7fa254\n0x7fa25f"]
    BB3["Block 3\n0x7fa260\n0x7fa27f"]
    BB4["Block 4\n0x7fa280\n0x7fa28f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa1e8 | 0x7fa217 | 12 |
| 1 | 0x7fa218 | 0x7fa253 | 15 |
| 2 | 0x7fa254 | 0x7fa25f | 3 |
| 3 | 0x7fa260 | 0x7fa27f | 8 |
| 4 | 0x7fa280 | 0x7fa28f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000fb, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderVehicleReallyLowDetailCB["RenderVehicleReallyLowDetailCB"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleReallyLowDetailCB -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    RenderVehicleReallyLowDetailCB -->|"call"| emu_EnableAlphaModulate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleReallyLowDetailCB -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    RenderVehicleReallyLowDetailCB -->|"call"| emu_DisableAlphaModulate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa258` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7fa270` | No | Yes | emu_EnableAlphaModulate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa278` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7fa27c` | No | Yes | emu_DisableAlphaModulate |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f068` | — | — | DATA | No | Yes |
| `0x887800` | — | — | INDIRECTION | No | Yes |
| `0x90f3c0` | — | — | DATA | No | Yes |
| `0x55f450` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f568` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

