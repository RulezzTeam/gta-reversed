# Function: `_GLOBAL__sub_I_RealTimeShadow.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33974c` |
| **Signature** | `void _GLOBAL__sub_I_RealTimeShadow.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x33974c` .. `0x33979b` |

## Function Metadata

**Comment:**

DWARF DIE: 126cf93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33974c
 * Signature: void _GLOBAL__sub_I_RealTimeShadow.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DWARF DIE: 126cf93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_RealTimeShadow_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CRealTimeShadowManager(CRealTimeShadowManager * this) */
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  g_realTimeShadowMan.m_initialised = '\0';
  memset(g_realTimeShadowMan.m_pRealTimeShadows,0,0x141);
                    /* Begin: inline void CShadowCamera(CShadowCamera * this) */
  g_realTimeShadowMan.m_IPCameraGradient.m_pShadowCamera = (RwCamera *)0x0;
  g_realTimeShadowMan.m_IPCameraGradient.m_pShadowTexture = (RwTexture *)0x0;
  g_realTimeShadowMan.m_IPCameraMB.m_pShadowCamera = (RwCamera *)0x0;
  g_realTimeShadowMan.m_IPCameraMB.m_pShadowTexture = (RwTexture *)0x0;
  __cxa_atexit(CRealTimeShadowManager::~CRealTimeShadowManager,&g_realTimeShadowMan,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33976c` | **COPY** | `(ram, 0xdeb040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x339770` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000032, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 2 | `0x339770` | **INDIRECT** | `(ram, 0xdeb040, 1)` | `(ram, 0xdeb040, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x339770` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x339770` | **INDIRECT** | `(ram, 0xdeb198, 8)` | `(ram, 0xdeb198, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x339770` | **INDIRECT** | `(ram, 0xdeb1a0, 8)` | `(ram, 0xdeb1a0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x339770` | **INDIRECT** | `(ram, 0xdeb1a8, 8)` | `(ram, 0xdeb1a8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x339770` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x339770` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x339774` | **COPY** | `(ram, 0xdeb1a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x339774` | **COPY** | `(ram, 0xdeb1a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x339780` | **COPY** | `(ram, 0xdeb190, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x339780` | **COPY** | `(ram, 0xdeb198, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x339798` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8),...` | Direct function call |
| 14 | `0x339798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x339798` | **INDIRECT** | `(ram, 0xdeb040, 1)` | `(ram, 0xdeb040, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x339798` | **COPY** | `(ram, 0xdeb040, 1)` | `(ram, 0xdeb040, 1)` | Direct copy/assignment of a value |
| 17 | `0x339798` | **INDIRECT** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x339798` | **COPY** | `(ram, 0xdeb190, 8)` | `(ram, 0xdeb190, 8)` | Direct copy/assignment of a value |
| 19 | `0x339798` | **INDIRECT** | `(ram, 0xdeb198, 8)` | `(ram, 0xdeb198, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x339798` | **COPY** | `(ram, 0xdeb198, 8)` | `(ram, 0xdeb198, 8)` | Direct copy/assignment of a value |
| 21 | `0x339798` | **INDIRECT** | `(ram, 0xdeb1a0, 8)` | `(ram, 0xdeb1a0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x339798` | **COPY** | `(ram, 0xdeb1a0, 8)` | `(ram, 0xdeb1a0, 8)` | Direct copy/assignment of a value |
| 23 | `0x339798` | **INDIRECT** | `(ram, 0xdeb1a8, 8)` | `(ram, 0xdeb1a8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x339798` | **COPY** | `(ram, 0xdeb1a8, 8)` | `(ram, 0xdeb1a8, 8)` | Direct copy/assignment of a value |
| 25 | `0x339798` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x7dc9c8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x339798` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x339798` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33974c | — |
| stmt_0 | StmtNode | assignment | 0x33976c | 0 |
| expr_1 | ExprNode | (ram, 0xdeb040, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | call | 0x339770 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000032, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x339770 | 2 |
| expr_5 | ExprNode | (ram, 0xdeb040, 1) (ram, 0xdeb040, 1), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x339770 | 3 |
| expr_7 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x339770 | 4 |
| expr_9 | ExprNode | (ram, 0xdeb198, 8) (ram, 0xdeb198, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x339770 | 5 |
| expr_11 | ExprNode | (ram, 0xdeb1a0, 8) (ram, 0xdeb1a0, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x339770 | 6 |
| expr_13 | ExprNode | (ram, 0xdeb1a8, 8) (ram, 0xdeb1a8, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x339770 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x339770 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339774 | 9 |
| expr_19 | ExprNode | (ram, 0xdeb1a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x339774 | 10 |
| expr_21 | ExprNode | (ram, 0xdeb1a8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x339780 | 11 |
| expr_23 | ExprNode | (ram, 0xdeb190, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x339780 | 12 |
| expr_25 | ExprNode | (ram, 0xdeb198, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x339798 | 13 |
| expr_27 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8), (u... | — | — |
| stmt_28 | StmtNode | return | 0x339798 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x339798 | 15 |
| expr_31 | ExprNode | (ram, 0xdeb040, 1) (ram, 0xdeb040, 1), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x339798 | 16 |
| expr_33 | ExprNode | (ram, 0xdeb040, 1) (ram, 0xdeb040, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x339798 | 17 |
| expr_35 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x339798 | 18 |
| expr_37 | ExprNode | (ram, 0xdeb190, 8) (ram, 0xdeb190, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x339798 | 19 |
| expr_39 | ExprNode | (ram, 0xdeb198, 8) (ram, 0xdeb198, 8), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x339798 | 20 |
| expr_41 | ExprNode | (ram, 0xdeb198, 8) (ram, 0xdeb198, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x339798 | 21 |
| expr_43 | ExprNode | (ram, 0xdeb1a0, 8) (ram, 0xdeb1a0, 8), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x339798 | 22 |
| expr_45 | ExprNode | (ram, 0xdeb1a0, 8) (ram, 0xdeb1a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x339798 | 23 |
| expr_47 | ExprNode | (ram, 0xdeb1a8, 8) (ram, 0xdeb1a8, 8), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x339798 | 24 |
| expr_49 | ExprNode | (ram, 0xdeb1a8, 8) (ram, 0xdeb1a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x339798 | 25 |
| expr_51 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x7dc9c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x339798 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x339798 | 27 |
| expr_55 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33976c | (ram, 0xdeb040, 1) = copy((const, 0x0, 1)) | (ram, 0xdeb040, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x339770 | (ram, 0x31fff0, 8)((unique, 0x10000032, 8), (const, 0x0, 4), (const, 0x141, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000032, 8), (const, 0x0, 4), (cons... | inferred |
| 2 | 0x339770 | (ram, 0xdeb040, 1) = indirect((ram, 0xdeb040, 1), (const, 0x22, 4)) | (ram, 0xdeb040, 1) | (ram, 0xdeb040, 1), (const, 0x22, 4) | inferred |
| 3 | 0x339770 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x22, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x22, 4) | inferred |
| 4 | 0x339770 | (ram, 0xdeb198, 8) = indirect((ram, 0xdeb198, 8), (const, 0x22, 4)) | (ram, 0xdeb198, 8) | (ram, 0xdeb198, 8), (const, 0x22, 4) | inferred |
| 5 | 0x339770 | (ram, 0xdeb1a0, 8) = indirect((ram, 0xdeb1a0, 8), (const, 0x22, 4)) | (ram, 0xdeb1a0, 8) | (ram, 0xdeb1a0, 8), (const, 0x22, 4) | inferred |
| 6 | 0x339770 | (ram, 0xdeb1a8, 8) = indirect((ram, 0xdeb1a8, 8), (const, 0x22, 4)) | (ram, 0xdeb1a8, 8) | (ram, 0xdeb1a8, 8), (const, 0x22, 4) | inferred |
| 7 | 0x339770 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 8 | 0x339770 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x339774 | (ram, 0xdeb1a0, 8) = copy((const, 0x0, 8)) | (ram, 0xdeb1a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x339774 | (ram, 0xdeb1a8, 8) = copy((const, 0x0, 8)) | (ram, 0xdeb1a8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x339780 | (ram, 0xdeb190, 8) = copy((const, 0x0, 8)) | (ram, 0xdeb190, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x339780 | (ram, 0xdeb198, 8) = copy((const, 0x0, 8)) | (ram, 0xdeb198, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x339798 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x10000022, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8... | inferred |
| 14 | 0x339798 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x339798 | (ram, 0xdeb040, 1) = indirect((ram, 0xdeb040, 1), (const, 0x48, 4)) | (ram, 0xdeb040, 1) | (ram, 0xdeb040, 1), (const, 0x48, 4) | inferred |
| 16 | 0x339798 | (ram, 0xdeb040, 1) = copy((ram, 0xdeb040, 1)) | (ram, 0xdeb040, 1) | (ram, 0xdeb040, 1) | inferred |
| 17 | 0x339798 | (ram, 0xdeb190, 8) = indirect((ram, 0xdeb190, 8), (const, 0x48, 4)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8), (const, 0x48, 4) | inferred |
| 18 | 0x339798 | (ram, 0xdeb190, 8) = copy((ram, 0xdeb190, 8)) | (ram, 0xdeb190, 8) | (ram, 0xdeb190, 8) | inferred |
| 19 | 0x339798 | (ram, 0xdeb198, 8) = indirect((ram, 0xdeb198, 8), (const, 0x48, 4)) | (ram, 0xdeb198, 8) | (ram, 0xdeb198, 8), (const, 0x48, 4) | inferred |
| 20 | 0x339798 | (ram, 0xdeb198, 8) = copy((ram, 0xdeb198, 8)) | (ram, 0xdeb198, 8) | (ram, 0xdeb198, 8) | inferred |
| 21 | 0x339798 | (ram, 0xdeb1a0, 8) = indirect((ram, 0xdeb1a0, 8), (const, 0x48, 4)) | (ram, 0xdeb1a0, 8) | (ram, 0xdeb1a0, 8), (const, 0x48, 4) | inferred |
| 22 | 0x339798 | (ram, 0xdeb1a0, 8) = copy((ram, 0xdeb1a0, 8)) | (ram, 0xdeb1a0, 8) | (ram, 0xdeb1a0, 8) | inferred |
| 23 | 0x339798 | (ram, 0xdeb1a8, 8) = indirect((ram, 0xdeb1a8, 8), (const, 0x48, 4)) | (ram, 0xdeb1a8, 8) | (ram, 0xdeb1a8, 8), (const, 0x48, 4) | inferred |
| 24 | 0x339798 | (ram, 0xdeb1a8, 8) = copy((ram, 0xdeb1a8, 8)) | (ram, 0xdeb1a8, 8) | (ram, 0xdeb1a8, 8) | inferred |
| 25 | 0x339798 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x7dc9c8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x7dc9c8, 8) | inferred |
| 26 | 0x339798 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 27 | 0x339798 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33974c\n0x339798"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33974c | 0x339798 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33974c\n0x33979b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33974c | 0x33979b | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_RealTimeShadow_cpp["_GLOBAL__sub_I_RealTimeShadow.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_RealTimeShadow_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_RealTimeShadow_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x339770` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339798` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d90` | — | — | DATA | No | Yes |
| `0x866c98` | — | — | INDIRECTION | No | Yes |
| `0x90b830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_RealTimeShadow.cpp | — | WRITE | Yes | Yes |
