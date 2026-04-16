# Function: `_GLOBAL__sub_I_Explosion.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339d90` |
| **Signature** | `void _GLOBAL__sub_I_Explosion.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x339d90` .. `0x339dc3` |

## Function Metadata

**Comment:**

DWARF DIE: 12ff971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339d90
 * Signature: void _GLOBAL__sub_I_Explosion.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 12ff971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_Explosion_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CAEExplosionAudioEntity(CAEExplosionAudioEntity * this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
  CExplosion::m_ExplosionAudioEntity.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  CExplosion::m_ExplosionAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f5d8;
  CExplosion::m_ExplosionAudioEntity.m_nLastExplosionFrequencyIndex = '\0';
  __cxa_atexit(CAEAudioEntity::~CAEAudioEntity,&CExplosion::m_ExplosionAudioEntity,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339db4` | **COPY** | `(ram, 0xe28c00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x339db8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x92f5d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x339db8` | **CAST** | `(ram, 0xe28be0, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 3 | `0x339dbc` | **COPY** | `(ram, 0xe28c70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x339dc0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 5 | `0x339dc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x339dc0` | **INDIRECT** | `(ram, 0xe28be0, 8)` | `(ram, 0xe28be0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x339dc0` | **COPY** | `(ram, 0xe28be0, 8)` | `(ram, 0xe28be0, 8)` | Direct copy/assignment of a value |
| 8 | `0x339dc0` | **INDIRECT** | `(ram, 0xe28c00, 8)` | `(ram, 0xe28c00, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x339dc0` | **COPY** | `(ram, 0xe28c00, 8)` | `(ram, 0xe28c00, 8)` | Direct copy/assignment of a value |
| 10 | `0x339dc0` | **INDIRECT** | `(ram, 0xe28c70, 1)` | `(ram, 0xe28c70, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x339dc0` | **COPY** | `(ram, 0xe28c70, 1)` | `(ram, 0xe28c70, 1)` | Direct copy/assignment of a value |
| 12 | `0x339dc0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7f2fa4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x339dc0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x339dc0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xe28be0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339d90 | — |
| stmt_0 | StmtNode | assignment | 0x339db4 | 0 |
| expr_1 | ExprNode | (ram, 0xe28c00, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x339db8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x92f5d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x339db8 | 2 |
| expr_5 | ExprNode | (ram, 0xe28be0, 8) (unique, 0x10000021, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x339dbc | 3 |
| expr_7 | ExprNode | (ram, 0xe28c70, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x339dc0 | 4 |
| expr_9 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_10 | StmtNode | return | 0x339dc0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x339dc0 | 6 |
| expr_13 | ExprNode | (ram, 0xe28be0, 8) (ram, 0xe28be0, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x339dc0 | 7 |
| expr_15 | ExprNode | (ram, 0xe28be0, 8) (ram, 0xe28be0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x339dc0 | 8 |
| expr_17 | ExprNode | (ram, 0xe28c00, 8) (ram, 0xe28c00, 8), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x339dc0 | 9 |
| expr_19 | ExprNode | (ram, 0xe28c00, 8) (ram, 0xe28c00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x339dc0 | 10 |
| expr_21 | ExprNode | (ram, 0xe28c70, 1) (ram, 0xe28c70, 1), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x339dc0 | 11 |
| expr_23 | ExprNode | (ram, 0xe28c70, 1) (ram, 0xe28c70, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x339dc0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7f2fa4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x339dc0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x339dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xe28be0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339db4 | (ram, 0xe28c00, 8) = copy((const, 0x0, 8)) | (ram, 0xe28c00, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x339db8 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x92f5d8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x92f5d8, 8) | inferred |
| 2 | 0x339db8 | (ram, 0xe28be0, 8) = cast((unique, 0x10000021, 8)) | (ram, 0xe28be0, 8) | (unique, 0x10000021, 8) | inferred |
| 3 | 0x339dbc | (ram, 0xe28c70, 1) = copy((const, 0x0, 1)) | (ram, 0xe28c70, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x339dc0 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 5 | 0x339dc0 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x339dc0 | (ram, 0xe28be0, 8) = indirect((ram, 0xe28be0, 8), (const, 0x21, 4)) | (ram, 0xe28be0, 8) | (ram, 0xe28be0, 8), (const, 0x21, 4) | inferred |
| 7 | 0x339dc0 | (ram, 0xe28be0, 8) = copy((ram, 0xe28be0, 8)) | (ram, 0xe28be0, 8) | (ram, 0xe28be0, 8) | inferred |
| 8 | 0x339dc0 | (ram, 0xe28c00, 8) = indirect((ram, 0xe28c00, 8), (const, 0x21, 4)) | (ram, 0xe28c00, 8) | (ram, 0xe28c00, 8), (const, 0x21, 4) | inferred |
| 9 | 0x339dc0 | (ram, 0xe28c00, 8) = copy((ram, 0xe28c00, 8)) | (ram, 0xe28c00, 8) | (ram, 0xe28c00, 8) | inferred |
| 10 | 0x339dc0 | (ram, 0xe28c70, 1) = indirect((ram, 0xe28c70, 1), (const, 0x21, 4)) | (ram, 0xe28c70, 1) | (ram, 0xe28c70, 1), (const, 0x21, 4) | inferred |
| 11 | 0x339dc0 | (ram, 0xe28c70, 1) = copy((ram, 0xe28c70, 1)) | (ram, 0xe28c70, 1) | (ram, 0xe28c70, 1) | inferred |
| 12 | 0x339dc0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7f2fa4, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7f2fa4, 8) | inferred |
| 13 | 0x339dc0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 14 | 0x339dc0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xe28be0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xe28be0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339d90\n0x339dc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339d90 | 0x339dc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339d90\n0x339dc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339d90 | 0x339dc3 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Explosion_cpp["_GLOBAL__sub_I_Explosion.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Explosion_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339dc0` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921dc8` | — | — | DATA | No | Yes |
| `0x866ce0` | — | — | INDIRECTION | No | Yes |
| `0x90fbd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | _GLOBAL__sub_I_Explosion.cpp | — | DATA | Yes | Yes |
