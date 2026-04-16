# Function: `_GLOBAL__sub_I_PC_GrassRenderer.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332de0` |
| **Signature** | `void _GLOBAL__sub_I_PC_GrassRenderer.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x332de0` .. `0x332dff` |

## Function Metadata

**Comment:**

DWARF DIE: 463c53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332de0
 * Signature: void _GLOBAL__sub_I_PC_GrassRenderer.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 463c53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_PC_GrassRenderer_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CPPTriPlantBuffer(CPPTriPlantBuffer * this) */
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  PPTriPlantBuffer.m_currentIndex = 0;
  PPTriPlantBuffer.m_plantModelsSet = 0;
  PPTriPlantBuffer.m_pPlantModelsTab[3] = (RpAtomic **)0x0;
  PPTriPlantBuffer.m_pPlantModelsTab[2] = (RpAtomic **)0x0;
  PPTriPlantBuffer.m_pPlantModelsTab[1] = (RpAtomic **)0x0;
  PPTriPlantBuffer.m_pPlantModelsTab[0] = (RpAtomic **)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332dec` | **COPY** | `(ram, 0x9eac50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x332df0` | **COPY** | `(ram, 0x9eb958, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x332df4` | **COPY** | `(ram, 0x9eb978, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x332df4` | **COPY** | `(ram, 0x9eb970, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x332df8` | **COPY** | `(ram, 0x9eb968, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x332df8` | **COPY** | `(ram, 0x9eb960, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x332dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x332dfc` | **COPY** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4)` | Direct copy/assignment of a value |
| 8 | `0x332dfc` | **COPY** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4)` | Direct copy/assignment of a value |
| 9 | `0x332dfc` | **COPY** | `(ram, 0x9eb960, 8)` | `(ram, 0x9eb960, 8)` | Direct copy/assignment of a value |
| 10 | `0x332dfc` | **COPY** | `(ram, 0x9eb968, 8)` | `(ram, 0x9eb968, 8)` | Direct copy/assignment of a value |
| 11 | `0x332dfc` | **COPY** | `(ram, 0x9eb970, 8)` | `(ram, 0x9eb970, 8)` | Direct copy/assignment of a value |
| 12 | `0x332dfc` | **COPY** | `(ram, 0x9eb978, 8)` | `(ram, 0x9eb978, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332de0 | — |
| stmt_0 | StmtNode | assignment | 0x332dec | 0 |
| expr_1 | ExprNode | (ram, 0x9eac50, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x332df0 | 1 |
| expr_3 | ExprNode | (ram, 0x9eb958, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x332df4 | 2 |
| expr_5 | ExprNode | (ram, 0x9eb978, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x332df4 | 3 |
| expr_7 | ExprNode | (ram, 0x9eb970, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332df8 | 4 |
| expr_9 | ExprNode | (ram, 0x9eb968, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x332df8 | 5 |
| expr_11 | ExprNode | (ram, 0x9eb960, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x332dfc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x332dfc | 7 |
| expr_15 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x332dfc | 8 |
| expr_17 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x332dfc | 9 |
| expr_19 | ExprNode | (ram, 0x9eb960, 8) (ram, 0x9eb960, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x332dfc | 10 |
| expr_21 | ExprNode | (ram, 0x9eb968, 8) (ram, 0x9eb968, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x332dfc | 11 |
| expr_23 | ExprNode | (ram, 0x9eb970, 8) (ram, 0x9eb970, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x332dfc | 12 |
| expr_25 | ExprNode | (ram, 0x9eb978, 8) (ram, 0x9eb978, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332dec | (ram, 0x9eac50, 4) = copy((const, 0x0, 4)) | (ram, 0x9eac50, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x332df0 | (ram, 0x9eb958, 4) = copy((const, 0x0, 4)) | (ram, 0x9eb958, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x332df4 | (ram, 0x9eb978, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb978, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x332df4 | (ram, 0x9eb970, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb970, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x332df8 | (ram, 0x9eb968, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb968, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x332df8 | (ram, 0x9eb960, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb960, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x332dfc | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x332dfc | (ram, 0x9eac50, 4) = copy((ram, 0x9eac50, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4) | inferred |
| 8 | 0x332dfc | (ram, 0x9eb958, 4) = copy((ram, 0x9eb958, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4) | inferred |
| 9 | 0x332dfc | (ram, 0x9eb960, 8) = copy((ram, 0x9eb960, 8)) | (ram, 0x9eb960, 8) | (ram, 0x9eb960, 8) | inferred |
| 10 | 0x332dfc | (ram, 0x9eb968, 8) = copy((ram, 0x9eb968, 8)) | (ram, 0x9eb968, 8) | (ram, 0x9eb968, 8) | inferred |
| 11 | 0x332dfc | (ram, 0x9eb970, 8) = copy((ram, 0x9eb970, 8)) | (ram, 0x9eb970, 8) | (ram, 0x9eb970, 8) | inferred |
| 12 | 0x332dfc | (ram, 0x9eb978, 8) = copy((ram, 0x9eb978, 8)) | (ram, 0x9eb978, 8) | (ram, 0x9eb978, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332de0\n0x332dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332de0 | 0x332dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332de0\n0x332dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332de0 | 0x332dff | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921a10` | — | — | DATA | No | Yes |
| `0x8667e8` | — | — | INDIRECTION | No | Yes |
| `0x8af538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9ea000` | — | _GLOBAL__sub_I_PC_GrassRenderer.cpp | — | DATA | Yes | Yes |
