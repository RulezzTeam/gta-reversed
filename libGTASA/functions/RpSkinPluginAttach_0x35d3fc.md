# Function: `RpSkinPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d3fc` |
| **Signature** | `RwBool RpSkinPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x35d3fc` .. `0x35d4ef` |

## Function Metadata

**Comment:**

rpskin.cpp:1321
DWARF DIE: 92e3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d3fc
 * Signature: RwBool RpSkinPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * CALLEE: RpAtomicRegisterPlugin @ 0x327770 | (global)
 * CALLEE: RpAtomicRegisterPluginStream @ 0x3194f0 | (global)
 * CALLEE: RpAtomicSetStreamAlwaysCallBack @ 0x31f940 | (global)
 * CALLEE: RpAtomicSetStreamRightsCallBack @ 0x32a630 | (global)
 * CALLEE: RpGeometryRegisterPlugin @ 0x31fe20 | (global)
 * CALLEE: RpGeometryRegisterPluginStream @ 0x31fcd0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rpskin.cpp:1321
   DWARF DIE: 92e3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpSkinPluginAttach(void)

{
                    /* Unresolved local var: RwInt32 success@[???] */
  _rpSkinGlobals.engineOffset = RwEngineRegisterPlugin(0,0x116,SkinOpen,SkinClose);
  _rpSkinGlobals.atomicOffset =
       RpAtomicRegisterPlugin(8,0x116,SkinAtomicConstructor,SkinAtomicDestructor,SkinAtomicCopy);
  RpAtomicRegisterPluginStream(0x116,SkinAtomicRead,SkinAtomicWrite,SkinAtomicGetSize);
  RpAtomicSetStreamAlwaysCallBack(0x116,SkinAtomicAlways);
  RpAtomicSetStreamRightsCallBack(0x116,SkinAtomicRights);
  _rpSkinGlobals.geometryOffset =
       RpGeometryRegisterPlugin
                 (8,0x116,SkinGeometryConstructor,SkinGeometryDestructor,SkinGeometryCopy);
  RpGeometryRegisterPluginStream(0x116,SkinGeometryRead,SkinGeometryWrite,SkinGeometrySize);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x116, 4), (unique, 0x10...` | Direct function call |
| 1 | `0x35d420` | **INDIRECT** | `(ram, 0x994798, 4)` | `(ram, 0x994798, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35d420` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35d420` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35d420` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x35d4f0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35d420` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x35d5c0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35d450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327770, 8), (const, 0x8, 4), (const, 0x116, 4), (unique, 0x10...` | Direct function call |
| 7 | `0x35d450` | **INDIRECT** | `(ram, 0x994798, 4)` | `(register, 0x4000, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35d450` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35d450` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35d450` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x35d624, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35d450` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x35d638, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x35d450` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x35d654, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x35d474` | **CALL** | `` | `(ram, 0x3194f0, 8), (const, 0x116, 4), (unique, 0x10000067, 8), (uniq...` | Direct function call |
| 14 | `0x35d474` | **INDIRECT** | `(ram, 0x994798, 4)` | `(ram, 0x994798, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35d474` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(register, 0x4000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35d474` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35d474` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x35d66c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35d474` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x35d8a0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35d474` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0x35d8a4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35d484` | **CALL** | `` | `(ram, 0x31f940, 8), (const, 0x116, 4), (unique, 0x1000007f, 8)` | Direct function call |
| 21 | `0x35d484` | **INDIRECT** | `(ram, 0x994798, 4)` | `(ram, 0x994798, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35d484` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35d484` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35d484` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0x35d8ac, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35d494` | **CALL** | `` | `(ram, 0x32a630, 8), (const, 0x116, 4), (unique, 0x10000087, 8)` | Direct function call |
| 26 | `0x35d494` | **INDIRECT** | `(ram, 0x994798, 4)` | `(ram, 0x994798, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35d494` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35d494` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35d494` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x35d944, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x35d4b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x116, 4), (unique, 0x10...` | Direct function call |
| 31 | `0x35d4b8` | **INDIRECT** | `(ram, 0x994798, 4)` | `(ram, 0x994798, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35d4b8` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35d4b8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35d4b8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x35d9c0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x35d4b8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x35d9d4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35d4b8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x35da58, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x35d4dc` | **CALL** | `` | `(ram, 0x31fcd0, 8), (const, 0x116, 4), (unique, 0x100000a7, 8), (uniq...` | Direct function call |
| 38 | `0x35d4dc` | **INDIRECT** | `(ram, 0x994798, 4)` | `(ram, 0x994798, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35d4dc` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35d4dc` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(register, 0x4000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x35d4dc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0x35da5c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x35d4dc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x35dd1c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x35d4dc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x35de10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x35d4ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x35d4ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 46 | `0x35d4ec` | **COPY** | `(ram, 0x994798, 4)` | `(ram, 0x994798, 4)` | Direct copy/assignment of a value |
| 47 | `0x35d4ec` | **COPY** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4)` | Direct copy/assignment of a value |
| 48 | `0x35d4ec` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d3fc | — |
| stmt_0 | StmtNode | call | 0x35d420 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x116, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x35d420 | 1 |
| expr_3 | ExprNode | (ram, 0x994798, 4) (ram, 0x994798, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35d420 | 2 |
| expr_5 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35d420 | 3 |
| expr_7 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35d420 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x35d4f0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35d420 | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x35d5c0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x35d450 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x327770, 8), (const, 0x8, 4), (const, 0x116, 4),... | — | — |
| stmt_14 | StmtNode | assignment | 0x35d450 | 7 |
| expr_15 | ExprNode | (ram, 0x994798, 4) (register, 0x4000, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35d450 | 8 |
| expr_17 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35d450 | 9 |
| expr_19 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35d450 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x35d624, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35d450 | 11 |
| expr_23 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x35d638, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35d450 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x35d654, 8) | — | — |
| stmt_26 | StmtNode | call | 0x35d474 | 13 |
| expr_27 | ExprNode | None (ram, 0x3194f0, 8), (const, 0x116, 4), (unique, 0x10000067, 8), (unique,... | — | — |
| stmt_28 | StmtNode | assignment | 0x35d474 | 14 |
| expr_29 | ExprNode | (ram, 0x994798, 4) (ram, 0x994798, 4), (const, 0x62, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35d474 | 15 |
| expr_31 | ExprNode | (ram, 0x99479c, 4) (register, 0x4000, 4), (const, 0x62, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35d474 | 16 |
| expr_33 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x62, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35d474 | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x35d66c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35d474 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x35d8a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35d474 | 19 |
| expr_39 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0x35d8a4, 8) | — | — |
| stmt_40 | StmtNode | call | 0x35d484 | 20 |
| expr_41 | ExprNode | None (ram, 0x31f940, 8), (const, 0x116, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35d484 | 21 |
| expr_43 | ExprNode | (ram, 0x994798, 4) (ram, 0x994798, 4), (const, 0x6d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35d484 | 22 |
| expr_45 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0x6d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35d484 | 23 |
| expr_47 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x6d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35d484 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0x35d8ac, 8) | — | — |
| stmt_50 | StmtNode | call | 0x35d494 | 25 |
| expr_51 | ExprNode | None (ram, 0x32a630, 8), (const, 0x116, 4), (unique, 0x10000087, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35d494 | 26 |
| expr_53 | ExprNode | (ram, 0x994798, 4) (ram, 0x994798, 4), (const, 0x78, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35d494 | 27 |
| expr_55 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35d494 | 28 |
| expr_57 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x78, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35d494 | 29 |
| expr_59 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0x35d944, 8) | — | — |
| stmt_60 | StmtNode | call | 0x35d4b8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x116, 4),... | — | — |
| stmt_62 | StmtNode | assignment | 0x35d4b8 | 31 |
| expr_63 | ExprNode | (ram, 0x994798, 4) (ram, 0x994798, 4), (const, 0x94, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35d4b8 | 32 |
| expr_65 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0x94, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35d4b8 | 33 |
| expr_67 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x94, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35d4b8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x35d9c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35d4b8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x35d9d4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35d4b8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x35da58, 8) | — | — |
| stmt_74 | StmtNode | call | 0x35d4dc | 37 |
| expr_75 | ExprNode | None (ram, 0x31fcd0, 8), (const, 0x116, 4), (unique, 0x100000a7, 8), (unique,... | — | — |
| stmt_76 | StmtNode | assignment | 0x35d4dc | 38 |
| expr_77 | ExprNode | (ram, 0x994798, 4) (ram, 0x994798, 4), (const, 0xb1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35d4dc | 39 |
| expr_79 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0xb1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35d4dc | 40 |
| expr_81 | ExprNode | (ram, 0x9947a0, 4) (register, 0x4000, 4), (const, 0xb1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35d4dc | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0x35da5c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35d4dc | 42 |
| expr_85 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x35dd1c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35d4dc | 43 |
| expr_87 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x35de10, 8) | — | — |
| stmt_88 | StmtNode | return | 0x35d4ec | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35d4ec | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35d4ec | 46 |
| expr_93 | ExprNode | (ram, 0x994798, 4) (ram, 0x994798, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35d4ec | 47 |
| expr_95 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35d4ec | 48 |
| expr_97 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d420 | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x0, 4), (const, 0x116, 4), (unique, 0x1000003f, 8), (unique, 0x10000047, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x116, 4), (unique, 0x... | inferred |
| 1 | 0x35d420 | (ram, 0x994798, 4) = indirect((ram, 0x994798, 4), (const, 0x24, 4)) | (ram, 0x994798, 4) | (ram, 0x994798, 4), (const, 0x24, 4) | inferred |
| 2 | 0x35d420 | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0x24, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0x24, 4) | inferred |
| 3 | 0x35d420 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x24, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x24, 4) | inferred |
| 4 | 0x35d420 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x35d4f0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x35d4f0, 8) | inferred |
| 5 | 0x35d420 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x35d5c0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x35d5c0, 8) | inferred |
| 6 | 0x35d450 | (register, 0x4000, 4) = (ram, 0x327770, 8)((const, 0x8, 4), (const, 0x116, 4), (unique, 0x1000004f, 8), (unique, 0x10000057, 8), (unique, 0x1000005f, 8)) | (register, 0x4000, 4) | (ram, 0x327770, 8), (const, 0x8, 4), (const, 0x116, 4), (unique, 0x... | inferred |
| 7 | 0x35d450 | (ram, 0x994798, 4) = indirect((register, 0x4000, 4), (const, 0x45, 4)) | (ram, 0x994798, 4) | (register, 0x4000, 4), (const, 0x45, 4) | inferred |
| 8 | 0x35d450 | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0x45, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0x45, 4) | inferred |
| 9 | 0x35d450 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x45, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x45, 4) | inferred |
| 10 | 0x35d450 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x35d624, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x35d624, 8) | inferred |
| 11 | 0x35d450 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x35d638, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x35d638, 8) | inferred |
| 12 | 0x35d450 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x35d654, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x35d654, 8) | inferred |
| 13 | 0x35d474 | (ram, 0x3194f0, 8)((const, 0x116, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8), (unique, 0x10000077, 8)) |  | (ram, 0x3194f0, 8), (const, 0x116, 4), (unique, 0x10000067, 8), (un... | inferred |
| 14 | 0x35d474 | (ram, 0x994798, 4) = indirect((ram, 0x994798, 4), (const, 0x62, 4)) | (ram, 0x994798, 4) | (ram, 0x994798, 4), (const, 0x62, 4) | inferred |
| 15 | 0x35d474 | (ram, 0x99479c, 4) = indirect((register, 0x4000, 4), (const, 0x62, 4)) | (ram, 0x99479c, 4) | (register, 0x4000, 4), (const, 0x62, 4) | inferred |
| 16 | 0x35d474 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x62, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x62, 4) | inferred |
| 17 | 0x35d474 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x35d66c, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x35d66c, 8) | inferred |
| 18 | 0x35d474 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x35d8a0, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x35d8a0, 8) | inferred |
| 19 | 0x35d474 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0x35d8a4, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0x35d8a4, 8) | inferred |
| 20 | 0x35d484 | (ram, 0x31f940, 8)((const, 0x116, 4), (unique, 0x1000007f, 8)) |  | (ram, 0x31f940, 8), (const, 0x116, 4), (unique, 0x1000007f, 8) | inferred |
| 21 | 0x35d484 | (ram, 0x994798, 4) = indirect((ram, 0x994798, 4), (const, 0x6d, 4)) | (ram, 0x994798, 4) | (ram, 0x994798, 4), (const, 0x6d, 4) | inferred |
| 22 | 0x35d484 | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0x6d, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0x6d, 4) | inferred |
| 23 | 0x35d484 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x6d, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x6d, 4) | inferred |
| 24 | 0x35d484 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0x35d8ac, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0x35d8ac, 8) | inferred |
| 25 | 0x35d494 | (ram, 0x32a630, 8)((const, 0x116, 4), (unique, 0x10000087, 8)) |  | (ram, 0x32a630, 8), (const, 0x116, 4), (unique, 0x10000087, 8) | inferred |
| 26 | 0x35d494 | (ram, 0x994798, 4) = indirect((ram, 0x994798, 4), (const, 0x78, 4)) | (ram, 0x994798, 4) | (ram, 0x994798, 4), (const, 0x78, 4) | inferred |
| 27 | 0x35d494 | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0x78, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0x78, 4) | inferred |
| 28 | 0x35d494 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x78, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x78, 4) | inferred |
| 29 | 0x35d494 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x35d944, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x35d944, 8) | inferred |
| 30 | 0x35d4b8 | (register, 0x4000, 4) = (ram, 0x31fe20, 8)((const, 0x8, 4), (const, 0x116, 4), (unique, 0x1000008f, 8), (unique, 0x10000097, 8), (unique, 0x1000009f, 8)) | (register, 0x4000, 4) | (ram, 0x31fe20, 8), (const, 0x8, 4), (const, 0x116, 4), (unique, 0x... | inferred |
| 31 | 0x35d4b8 | (ram, 0x994798, 4) = indirect((ram, 0x994798, 4), (const, 0x94, 4)) | (ram, 0x994798, 4) | (ram, 0x994798, 4), (const, 0x94, 4) | inferred |
| 32 | 0x35d4b8 | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0x94, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0x94, 4) | inferred |
| 33 | 0x35d4b8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x94, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x94, 4) | inferred |
| 34 | 0x35d4b8 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x35d9c0, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x35d9c0, 8) | inferred |
| 35 | 0x35d4b8 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x35d9d4, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x35d9d4, 8) | inferred |
| 36 | 0x35d4b8 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x35da58, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x35da58, 8) | inferred |
| 37 | 0x35d4dc | (ram, 0x31fcd0, 8)((const, 0x116, 4), (unique, 0x100000a7, 8), (unique, 0x100000af, 8), (unique, 0x100000b7, 8)) |  | (ram, 0x31fcd0, 8), (const, 0x116, 4), (unique, 0x100000a7, 8), (un... | inferred |
| 38 | 0x35d4dc | (ram, 0x994798, 4) = indirect((ram, 0x994798, 4), (const, 0xb1, 4)) | (ram, 0x994798, 4) | (ram, 0x994798, 4), (const, 0xb1, 4) | inferred |
| 39 | 0x35d4dc | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0xb1, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0xb1, 4) | inferred |
| 40 | 0x35d4dc | (ram, 0x9947a0, 4) = indirect((register, 0x4000, 4), (const, 0xb1, 4)) | (ram, 0x9947a0, 4) | (register, 0x4000, 4), (const, 0xb1, 4) | inferred |
| 41 | 0x35d4dc | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0x35da5c, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0x35da5c, 8) | inferred |
| 42 | 0x35d4dc | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x35dd1c, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x35dd1c, 8) | inferred |
| 43 | 0x35d4dc | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x35de10, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x35de10, 8) | inferred |
| 44 | 0x35d4ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x35d4ec | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 46 | 0x35d4ec | (ram, 0x994798, 4) = copy((ram, 0x994798, 4)) | (ram, 0x994798, 4) | (ram, 0x994798, 4) | inferred |
| 47 | 0x35d4ec | (ram, 0x99479c, 4) = copy((ram, 0x99479c, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4) | inferred |
| 48 | 0x35d4ec | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35d3fc\n0x35d4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d3fc | 0x35d4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35d3fc\n0x35d4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d3fc | 0x35d4ef | 61 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad70, 8) |
| call_arg | callee: (ram, 0x327770, 8) |
| call_arg | callee: (ram, 0x3194f0, 8) |
| call_arg | callee: (ram, 0x31f940, 8) |
| call_arg | callee: (ram, 0x32a630, 8) |
| call_arg | callee: (ram, 0x31fe20, 8) |
| call_arg | callee: (ram, 0x31fcd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinPluginAttach["RpSkinPluginAttach"]
    RpSkinPluginAttach_caller["RpSkinPluginAttach"]
    RpSkinPluginAttach_caller --> RpSkinPluginAttach
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RpSkinPluginAttach -->|"call"| RwEngineRegisterPlugin_callee
    RpAtomicRegisterPlugin_callee["RpAtomicRegisterPlugin"]
    RpSkinPluginAttach -->|"call"| RpAtomicRegisterPlugin_callee
    RpAtomicRegisterPluginStream_callee["RpAtomicRegisterPluginStream"]
    RpSkinPluginAttach -->|"call"| RpAtomicRegisterPluginStream_callee
    RpAtomicSetStreamAlwaysCallBack_callee["RpAtomicSetStreamAlwaysCallBack"]
    RpSkinPluginAttach -->|"call"| RpAtomicSetStreamAlwaysCallBack_callee
    RpAtomicSetStreamRightsCallBack_callee["RpAtomicSetStreamRightsCallBack"]
    RpSkinPluginAttach -->|"call"| RpAtomicSetStreamRightsCallBack_callee
    RpGeometryRegisterPlugin_callee["RpGeometryRegisterPlugin"]
    RpSkinPluginAttach -->|"call"| RpGeometryRegisterPlugin_callee
    RpGeometryRegisterPluginStream_callee["RpGeometryRegisterPluginStream"]
    RpSkinPluginAttach -->|"call"| RpGeometryRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinPluginAttach` | `—` | `0x31ddf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x35d420` | No | Yes | RwEngineRegisterPlugin |
| `RpAtomicRegisterPlugin` | `—` | `0x327770` | `0x35d450` | No | Yes | RpAtomicRegisterPlugin |
| `RpAtomicRegisterPluginStream` | `—` | `0x3194f0` | `0x35d474` | No | Yes | RpAtomicRegisterPluginStream |
| `RpAtomicSetStreamAlwaysCallBack` | `—` | `0x31f940` | `0x35d484` | No | Yes | RpAtomicSetStreamAlwaysCallBack |
| `RpAtomicSetStreamRightsCallBack` | `—` | `0x32a630` | `0x35d494` | No | Yes | RpAtomicSetStreamRightsCallBack |
| `RpGeometryRegisterPlugin` | `—` | `0x31fe20` | `0x35d4b8` | No | Yes | RpGeometryRegisterPlugin |
| `RpGeometryRegisterPluginStream` | `—` | `0x31fcd0` | `0x35d4dc` | No | Yes | RpGeometryRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ffa8` | — | — | DATA | No | Yes |
| `0x31ddfc` | RpSkinPluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x867fc0` | — | — | INDIRECTION | No | Yes |
| `0x88ca38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpSkinPluginAttach | — | WRITE | Yes | Yes |
