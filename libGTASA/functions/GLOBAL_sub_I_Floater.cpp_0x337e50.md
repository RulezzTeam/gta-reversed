# Function: `_GLOBAL__sub_I_Floater.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x337e50` |
| **Signature** | `void _GLOBAL__sub_I_Floater.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x337e50` .. `0x337e73` |

## Function Metadata

**Comment:**

DWARF DIE: 1137c3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x337e50
 * Signature: void _GLOBAL__sub_I_Floater.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DWARF DIE: 1137c3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_Floater_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void cBuoyancy(cBuoyancy * this)
                       Begin: inline void CMatrix(CMatrix * this) */
  mod_Buoyancy.mat.m_pRwMat = (RwMatrix *)0x0;
  mod_Buoyancy.mat.m_owner = 0;
  __cxa_atexit(cBuoyancy::~cBuoyancy,&mod_Buoyancy,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337e68` | **COPY** | `(ram, 0xda67b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x337e6c` | **COPY** | `(ram, 0xda67b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x337e70` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 3 | `0x337e70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x337e70` | **INDIRECT** | `(ram, 0xda67b0, 8)` | `(ram, 0xda67b0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x337e70` | **COPY** | `(ram, 0xda67b0, 8)` | `(ram, 0xda67b0, 8)` | Direct copy/assignment of a value |
| 6 | `0x337e70` | **INDIRECT** | `(ram, 0xda67b8, 4)` | `(ram, 0xda67b8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x337e70` | **COPY** | `(ram, 0xda67b8, 4)` | `(ram, 0xda67b8, 4)` | Direct copy/assignment of a value |
| 8 | `0x337e70` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x793258, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x337e70` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x337e70` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xda6760, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x337e50 | — |
| stmt_0 | StmtNode | assignment | 0x337e68 | 0 |
| expr_1 | ExprNode | (ram, 0xda67b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x337e6c | 1 |
| expr_3 | ExprNode | (ram, 0xda67b8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x337e70 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (u... | — | — |
| stmt_6 | StmtNode | return | 0x337e70 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x337e70 | 4 |
| expr_9 | ExprNode | (ram, 0xda67b0, 8) (ram, 0xda67b0, 8), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x337e70 | 5 |
| expr_11 | ExprNode | (ram, 0xda67b0, 8) (ram, 0xda67b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x337e70 | 6 |
| expr_13 | ExprNode | (ram, 0xda67b8, 4) (ram, 0xda67b8, 4), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x337e70 | 7 |
| expr_15 | ExprNode | (ram, 0xda67b8, 4) (ram, 0xda67b8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x337e70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x793258, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x337e70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x337e70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xda6760, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337e68 | (ram, 0xda67b0, 8) = copy((const, 0x0, 8)) | (ram, 0xda67b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x337e6c | (ram, 0xda67b8, 4) = copy((const, 0x0, 4)) | (ram, 0xda67b8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x337e70 | (ram, 0x326810, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (unique, 0x10000011, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 3 | 0x337e70 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x337e70 | (ram, 0xda67b0, 8) = indirect((ram, 0xda67b0, 8), (const, 0x14, 4)) | (ram, 0xda67b0, 8) | (ram, 0xda67b0, 8), (const, 0x14, 4) | inferred |
| 5 | 0x337e70 | (ram, 0xda67b0, 8) = copy((ram, 0xda67b0, 8)) | (ram, 0xda67b0, 8) | (ram, 0xda67b0, 8) | inferred |
| 6 | 0x337e70 | (ram, 0xda67b8, 4) = indirect((ram, 0xda67b8, 4), (const, 0x14, 4)) | (ram, 0xda67b8, 4) | (ram, 0xda67b8, 4), (const, 0x14, 4) | inferred |
| 7 | 0x337e70 | (ram, 0xda67b8, 4) = copy((ram, 0xda67b8, 4)) | (ram, 0xda67b8, 4) | (ram, 0xda67b8, 4) | inferred |
| 8 | 0x337e70 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x793258, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x793258, 8) | inferred |
| 9 | 0x337e70 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 10 | 0x337e70 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xda6760, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xda6760, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337e50\n0x337e70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x337e50 | 0x337e70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x337e50\n0x337e73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x337e50 | 0x337e73 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Floater_cpp["_GLOBAL__sub_I_Floater.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Floater_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x337e70` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d08` | — | — | DATA | No | Yes |
| `0x866bd0` | — | — | INDIRECTION | No | Yes |
| `0x904fc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | _GLOBAL__sub_I_Floater.cpp | — | DATA | Yes | Yes |
