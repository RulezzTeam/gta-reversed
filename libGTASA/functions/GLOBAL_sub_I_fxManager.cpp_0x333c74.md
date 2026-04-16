# Function: `_GLOBAL__sub_I_fxManager.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333c74` |
| **Signature** | `void _GLOBAL__sub_I_fxManager.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x333c74` .. `0x333cd3` |

## Function Metadata

**Comment:**

DWARF DIE: 78418e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333c74
 * Signature: void _GLOBAL__sub_I_fxManager.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: FxSphere_c @ 0x32d830 | FxSphere_c
 * CALLEE: FxMemoryPool_c @ 0x326be0 | FxMemoryPool_c
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 78418e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_fxManager_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void FxManager_c(FxManager_c * this) */
  List_c::List_c(&g_fxMan.m_fxSystemBPList);
  List_c::List_c(&g_fxMan.m_fxSystemList);
  List_c::List_c(&g_fxMan.m_emitterParticleList);
                    /* Begin: inline void FxFrustumInfo_c(FxFrustumInfo_c * this) */
  FxSphere_c::FxSphere_c(&g_fxMan.m_frustumInfo.m_boundingSphere);
  FxMemoryPool_c::FxMemoryPool_c(&g_fxMan.m_fxMemPool);
  g_fxMan.m_emitterParticles = (FxEmitterPrt_c *)0x0;
  __cxa_atexit(FxManager_c::~FxManager_c,&g_fxMan,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x333c8c` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x100000b6, 8)` | Direct function call |
| 1 | `0x333c8c` | **INDIRECT** | `(ram, 0xb063b0, 8)` | `(ram, 0xb063b0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x333c8c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x333c8c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x333c94` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 5 | `0x333c94` | **INDIRECT** | `(ram, 0xb063b0, 8)` | `(ram, 0xb063b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x333c94` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x333c94` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x333c9c` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 9 | `0x333c9c` | **INDIRECT** | `(ram, 0xb063b0, 8)` | `(ram, 0xb063b0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x333c9c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x333c9c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x333ca4` | **CALL** | `` | `(ram, 0x32d830, 8), (unique, 0x100000be, 8)` | Direct function call |
| 13 | `0x333ca4` | **INDIRECT** | `(ram, 0xb063b0, 8)` | `(ram, 0xb063b0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x333ca4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x333ca4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x333ca4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x333cac` | **CALL** | `` | `(ram, 0x326be0, 8), (unique, 0x1000008e, 8)` | Direct function call |
| 18 | `0x333cac` | **INDIRECT** | `(ram, 0xb063b0, 8)` | `(ram, 0xb063b0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x333cac` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x333cac` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x333cb8` | **COPY** | `(ram, 0xb063b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x333cd0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000036, 8), (unique, 0x1000004e, 8),...` | Direct function call |
| 23 | `0x333cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x333cd0` | **INDIRECT** | `(ram, 0xb063b0, 8)` | `(ram, 0xb063b0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x333cd0` | **COPY** | `(ram, 0xb063b0, 8)` | `(ram, 0xb063b0, 8)` | Direct copy/assignment of a value |
| 26 | `0x333cd0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x53dbe8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x333cd0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x333cd0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333c74 | — |
| stmt_0 | StmtNode | call | 0x333c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x333c8c | 1 |
| expr_3 | ExprNode | (ram, 0xb063b0, 8) (ram, 0xb063b0, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x333c8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x333c8c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000046, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x333c94 | 4 |
| expr_9 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x333c94 | 5 |
| expr_11 | ExprNode | (ram, 0xb063b0, 8) (ram, 0xb063b0, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x333c94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x333c94 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x333c9c | 8 |
| expr_17 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x333c9c | 9 |
| expr_19 | ExprNode | (ram, 0xb063b0, 8) (ram, 0xb063b0, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x333c9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x333c9c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | call | 0x333ca4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32d830, 8), (unique, 0x100000be, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x333ca4 | 13 |
| expr_27 | ExprNode | (ram, 0xb063b0, 8) (ram, 0xb063b0, 8), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x333ca4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x333ca4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x333ca4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000007e, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x333cac | 17 |
| expr_35 | ExprNode | None (ram, 0x326be0, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x333cac | 18 |
| expr_37 | ExprNode | (ram, 0xb063b0, 8) (ram, 0xb063b0, 8), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x333cac | 19 |
| expr_39 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x333cac | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x333cb8 | 21 |
| expr_43 | ExprNode | (ram, 0xb063b0, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x333cd0 | 22 |
| expr_45 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000036, 8), (unique, 0x1000004e, 8), (u... | — | — |
| stmt_46 | StmtNode | return | 0x333cd0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x333cd0 | 24 |
| expr_49 | ExprNode | (ram, 0xb063b0, 8) (ram, 0xb063b0, 8), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x333cd0 | 25 |
| expr_51 | ExprNode | (ram, 0xb063b0, 8) (ram, 0xb063b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x333cd0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x53dbe8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x333cd0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x333cd0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x333c8c | (ram, 0x3318b0, 8)((unique, 0x100000b6, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x100000b6, 8) | inferred |
| 1 | 0x333c8c | (ram, 0xb063b0, 8) = indirect((ram, 0xb063b0, 8), (const, 0x15, 4)) | (ram, 0xb063b0, 8) | (ram, 0xb063b0, 8), (const, 0x15, 4) | inferred |
| 2 | 0x333c8c | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 3 | 0x333c8c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 4)) | (unique, 0x100000b6, 8) | (unique, 0x10000046, 8), (const, 0x0, 4) | inferred |
| 4 | 0x333c94 | (ram, 0x3318b0, 8)((unique, 0x1000005e, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x1000005e, 8) | inferred |
| 5 | 0x333c94 | (ram, 0xb063b0, 8) = indirect((ram, 0xb063b0, 8), (const, 0x1e, 4)) | (ram, 0xb063b0, 8) | (ram, 0xb063b0, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x333c94 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 7 | 0x333c94 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x18, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x18, 8) | inferred |
| 8 | 0x333c9c | (ram, 0x3318b0, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x1000006e, 8) | inferred |
| 9 | 0x333c9c | (ram, 0xb063b0, 8) = indirect((ram, 0xb063b0, 8), (const, 0x27, 4)) | (ram, 0xb063b0, 8) | (ram, 0xb063b0, 8), (const, 0x27, 4) | inferred |
| 10 | 0x333c9c | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 11 | 0x333c9c | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x38, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (const, 0x38, 8) | inferred |
| 12 | 0x333ca4 | (ram, 0x32d830, 8)((unique, 0x100000be, 8)) |  | (ram, 0x32d830, 8), (unique, 0x100000be, 8) | inferred |
| 13 | 0x333ca4 | (ram, 0xb063b0, 8) = indirect((ram, 0xb063b0, 8), (const, 0x30, 4)) | (ram, 0xb063b0, 8) | (ram, 0xb063b0, 8), (const, 0x30, 4) | inferred |
| 14 | 0x333ca4 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 15 | 0x333ca4 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x68, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x68, 8) | inferred |
| 16 | 0x333ca4 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 4)) | (unique, 0x100000be, 8) | (unique, 0x1000007e, 8), (const, 0x0, 4) | inferred |
| 17 | 0x333cac | (ram, 0x326be0, 8)((unique, 0x1000008e, 8)) |  | (ram, 0x326be0, 8), (unique, 0x1000008e, 8) | inferred |
| 18 | 0x333cac | (ram, 0xb063b0, 8) = indirect((ram, 0xb063b0, 8), (const, 0x39, 4)) | (ram, 0xb063b0, 8) | (ram, 0xb063b0, 8), (const, 0x39, 4) | inferred |
| 19 | 0x333cac | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 20 | 0x333cac | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x100, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x100, 8) | inferred |
| 21 | 0x333cb8 | (ram, 0xb063b0, 8) = copy((const, 0x0, 8)) | (ram, 0xb063b0, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x333cd0 | (ram, 0x326810, 8)((unique, 0x10000036, 8), (unique, 0x1000004e, 8), (unique, 0x1000003e, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000036, 8), (unique, 0x1000004e, 8... | inferred |
| 23 | 0x333cd0 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x333cd0 | (ram, 0xb063b0, 8) = indirect((ram, 0xb063b0, 8), (const, 0x52, 4)) | (ram, 0xb063b0, 8) | (ram, 0xb063b0, 8), (const, 0x52, 4) | inferred |
| 25 | 0x333cd0 | (ram, 0xb063b0, 8) = copy((ram, 0xb063b0, 8)) | (ram, 0xb063b0, 8) | (ram, 0xb063b0, 8) | inferred |
| 26 | 0x333cd0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x53dbe8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x53dbe8, 8) | inferred |
| 27 | 0x333cd0 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 28 | 0x333cd0 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x333c74\n0x333cd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333c74 | 0x333cd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x333c74\n0x333cd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333c74 | 0x333cd3 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x32d830, 8) |
| call_arg | callee: (ram, 0x326be0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_fxManager_cpp["_GLOBAL__sub_I_fxManager.cpp"]
    List_c_callee["List_c"]
    _GLOBAL__sub_I_fxManager_cpp -->|"call"| List_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_fxManager_cpp -->|"call"| List_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_fxManager_cpp -->|"call"| List_c_callee
    FxSphere_c_callee["FxSphere_c"]
    _GLOBAL__sub_I_fxManager_cpp -->|"call"| FxSphere_c_callee
    FxMemoryPool_c_callee["FxMemoryPool_c"]
    _GLOBAL__sub_I_fxManager_cpp -->|"call"| FxMemoryPool_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_fxManager_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x3318b0` | `0x333c8c` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x333c94` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x333c9c` | No | Yes | List_c |
| `FxSphere_c` | `FxSphere_c` | `0x32d830` | `0x333ca4` | No | Yes | FxSphere_c |
| `FxMemoryPool_c` | `FxMemoryPool_c` | `0x326be0` | `0x333cac` | No | Yes | FxMemoryPool_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x333cd0` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ad8` | — | — | DATA | No | Yes |
| `0x8668f0` | — | — | INDIRECTION | No | Yes |
| `0x8bdb10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_fxManager.cpp | — | WRITE | Yes | Yes |
