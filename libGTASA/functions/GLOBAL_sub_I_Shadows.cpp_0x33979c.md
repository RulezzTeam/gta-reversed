# Function: `_GLOBAL__sub_I_Shadows.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33979c` |
| **Signature** | `void _GLOBAL__sub_I_Shadows.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x33979c` .. `0x339857` |

## Function Metadata

**Comment:**

DWARF DIE: 1280826
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33979c
 * Signature: void _GLOBAL__sub_I_Shadows.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1280826
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Shadows_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.20(void)
                       Begin: inline int32 Get(MobileSetting setting) */
  MAX_DISTANCE_PED_SHADOWS = 32.0;
  if (MobileSettings::settings[5].value != 2) {
    MAX_DISTANCE_PED_SHADOWS = 15.0;
  }
                    /* Begin: inline void __cxx_global_var_init.21(void) */
  MAX_DISTANCE_PED_SHADOWS_SQR = MAX_DISTANCE_PED_SHADOWS * MAX_DISTANCE_PED_SHADOWS;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3397bc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000029, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x3397bc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3397bc` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3397bc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3397bc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xdeb1b0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3397d8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000031, 8), (const, 0xff, 1), (const...` | Direct function call |
| 6 | `0x3397d8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3397d8` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3397d8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3397d8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xdeb1b4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3397f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000039, 8), (const, 0xff, 1), (const...` | Direct function call |
| 11 | `0x3397f4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3397f4` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3397f4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3397f4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xdeb1b8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x339810` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000041, 8), (const, 0xff, 1), (const...` | Direct function call |
| 16 | `0x339810` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x339810` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x339810` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x339810` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xdeb1bc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x339820` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42000000, 4)` | Direct copy/assignment of a value |
| 21 | `0x339834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 22 | `0x339838` | **CBRANCH** | `` | `(ram, 0x33983c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x339838` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 24 | `0x33983c` | **COPY** | `(ram, 0xdf76e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x33983c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x339848` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x33984c` | **COPY** | `(ram, 0xdf76e4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 28 | `0x339854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x339854` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 30 | `0x339854` | **COPY** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4)` | Direct copy/assignment of a value |
| 31 | `0x339854` | **COPY** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33979c | — |
| block_1 | BlockNode | B1 | 0x339838 | — |
| block_2 | BlockNode | B2 | 0x33983c | — |
| stmt_0 | StmtNode | call | 0x3397bc | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000029, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3397bc | 1 |
| expr_3 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3397bc | 2 |
| expr_5 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3397bc | 3 |
| expr_7 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3397bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xdeb1b0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3397d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000031, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3397d8 | 6 |
| expr_13 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3397d8 | 7 |
| expr_15 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3397d8 | 8 |
| expr_17 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3397d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xdeb1b4, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3397f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000039, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x3397f4 | 11 |
| expr_23 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3397f4 | 12 |
| expr_25 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3397f4 | 13 |
| expr_27 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3397f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xdeb1b8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x339810 | 15 |
| expr_31 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000041, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x339810 | 16 |
| expr_33 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x339810 | 17 |
| expr_35 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x339810 | 18 |
| expr_37 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x339810 | 19 |
| expr_39 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xdeb1bc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x339820 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x42000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x339834 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x339838 | 22 |
| expr_45 | ExprNode | None (ram, 0x33983c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x339838 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33983c | 24 |
| expr_49 | ExprNode | (ram, 0xdf76e0, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33983c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x339848 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33984c | 27 |
| expr_55 | ExprNode | (ram, 0xdf76e4, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | return | 0x339854 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x339854 | 29 |
| expr_59 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x339854 | 30 |
| expr_61 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x339854 | 31 |
| expr_63 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3397bc | (ram, 0x327980, 8)((unique, 0x10000029, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000029, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x3397bc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1a, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x3397bc | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1a, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1a, 4) | inferred |
| 3 | 0x3397bc | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1a, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x3397bc | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1b0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xdeb1b0, 8) | inferred |
| 5 | 0x3397d8 | (ram, 0x327980, 8)((unique, 0x10000031, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000031, 8), (const, 0xff, 1), (con... | inferred |
| 6 | 0x3397d8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x2f, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x3397d8 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x2f, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x3397d8 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x2f, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x3397d8 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1b4, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xdeb1b4, 8) | inferred |
| 10 | 0x3397f4 | (ram, 0x327980, 8)((unique, 0x10000039, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000039, 8), (const, 0xff, 1), (con... | inferred |
| 11 | 0x3397f4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x41, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x41, 4) | inferred |
| 12 | 0x3397f4 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x41, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x41, 4) | inferred |
| 13 | 0x3397f4 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x41, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x41, 4) | inferred |
| 14 | 0x3397f4 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1b8, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xdeb1b8, 8) | inferred |
| 15 | 0x339810 | (ram, 0x327980, 8)((unique, 0x10000041, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000041, 8), (const, 0xff, 1), (con... | inferred |
| 16 | 0x339810 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x55, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x55, 4) | inferred |
| 17 | 0x339810 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x55, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x55, 4) | inferred |
| 18 | 0x339810 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x55, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x55, 4) | inferred |
| 19 | 0x339810 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb1bc, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xdeb1bc, 8) | inferred |
| 20 | 0x339820 | (register, 0x5000, 4) = copy((const, 0x42000000, 4)) | (register, 0x5000, 4) | (const, 0x42000000, 4) | inferred |
| 21 | 0x339834 | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 22 | 0x339838 | if ((register, 0x108, 1)) goto (ram, 0x33983c, 1) |  | (ram, 0x33983c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x339838 | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 24 | 0x33983c | (ram, 0xdf76e0, 4) = copy((register, 0x5000, 4)) | (ram, 0xdf76e0, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x33983c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x339848 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x33984c | (ram, 0xdf76e4, 4) = copy((register, 0x5000, 4)) | (ram, 0xdf76e4, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x339854 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x339854 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 30 | 0x339854 | (ram, 0xdf76e0, 4) = copy((ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4) | inferred |
| 31 | 0x339854 | (ram, 0xdf76e4, 4) = copy((ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33979c\n0x339838"]
    BB1["Block 1\n0x339838\n0x339838"]
    BB2["Block 2\n0x33983c\n0x339854"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33979c | 0x339838 | 0 | 2 |
| 1 | 0x339838 | 0x339838 | 1 | 1 |
| 2 | 0x33983c | 0x339854 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33979c\n0x339857"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33979c | 0x339857 | 47 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Shadows_cpp["_GLOBAL__sub_I_Shadows.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Shadows_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Shadows_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Shadows_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Shadows_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3397bc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3397d8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3397f4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339810` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d98` | — | — | DATA | No | Yes |
| `0x866ca0` | — | — | INDIRECTION | No | Yes |
| `0x90bea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_Shadows.cpp | — | WRITE | Yes | Yes |
