# Function: `_GLOBAL__sub_I_ModelInfoAccel.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334430` |
| **Signature** | `void _GLOBAL__sub_I_ModelInfoAccel.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x334430` .. `0x33444b` |

## Function Metadata

**Comment:**

DWARF DIE: 80be20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334430
 * Signature: void _GLOBAL__sub_I_ModelInfoAccel.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 80be20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_ModelInfoAccel_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CModelInfoAccelerator(CModelInfoAccelerator * this)
                       Begin: inline void Init(CModelInfoAccelerator * this) */
  gModelInfoAccelerator.m_nModelInfosAdded = 0;
  gModelInfoAccelerator.m_bHasRun = false;
  gModelInfoAccelerator.m_bFileFound = false;
  gModelInfoAccelerator.m_pArrayModelInfoIds = (uint16 *)0x0;
  gModelInfoAccelerator.m_FileName[0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334438` | **COPY** | `(ram, 0xc8d7f0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x33443c` | **PIECE** | `(ram, 0xc8d806, 2)` | `(ram, 0xc8d807, 1), (ram, 0xc8d806, 1)` | Concatenate two values into a larger one |
| 2 | `0x33443c` | **COPY** | `(ram, 0xc8d806, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x33443c` | **COPY** | `(ram, 0xc8d807, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x334440` | **COPY** | `(ram, 0xc8d7e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x334444` | **COPY** | `(ram, 0xc8d7f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x334448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x334448` | **COPY** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8)` | Direct copy/assignment of a value |
| 8 | `0x334448` | **COPY** | `(ram, 0xc8d7f0, 2)` | `(ram, 0xc8d7f0, 2)` | Direct copy/assignment of a value |
| 9 | `0x334448` | **COPY** | `(ram, 0xc8d7f2, 1)` | `(ram, 0xc8d7f2, 1)` | Direct copy/assignment of a value |
| 10 | `0x334448` | **COPY** | `(ram, 0xc8d806, 2)` | `(ram, 0xc8d806, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334430 | — |
| stmt_0 | StmtNode | assignment | 0x334438 | 0 |
| expr_1 | ExprNode | (ram, 0xc8d7f0, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x33443c | 1 |
| expr_3 | ExprNode | (ram, 0xc8d806, 2) (ram, 0xc8d807, 1), (ram, 0xc8d806, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33443c | 2 |
| expr_5 | ExprNode | (ram, 0xc8d806, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x33443c | 3 |
| expr_7 | ExprNode | (ram, 0xc8d807, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x334440 | 4 |
| expr_9 | ExprNode | (ram, 0xc8d7e8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x334444 | 5 |
| expr_11 | ExprNode | (ram, 0xc8d7f2, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | return | 0x334448 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x334448 | 7 |
| expr_15 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x334448 | 8 |
| expr_17 | ExprNode | (ram, 0xc8d7f0, 2) (ram, 0xc8d7f0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x334448 | 9 |
| expr_19 | ExprNode | (ram, 0xc8d7f2, 1) (ram, 0xc8d7f2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x334448 | 10 |
| expr_21 | ExprNode | (ram, 0xc8d806, 2) (ram, 0xc8d806, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334438 | (ram, 0xc8d7f0, 2) = copy((const, 0x0, 2)) | (ram, 0xc8d7f0, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x33443c | (ram, 0xc8d806, 2) = piece((ram, 0xc8d807, 1), (ram, 0xc8d806, 1)) | (ram, 0xc8d806, 2) | (ram, 0xc8d807, 1), (ram, 0xc8d806, 1) | inferred |
| 2 | 0x33443c | (ram, 0xc8d806, 1) = copy((const, 0x0, 1)) | (ram, 0xc8d806, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x33443c | (ram, 0xc8d807, 1) = copy((const, 0x0, 1)) | (ram, 0xc8d807, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x334440 | (ram, 0xc8d7e8, 8) = copy((const, 0x0, 8)) | (ram, 0xc8d7e8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x334444 | (ram, 0xc8d7f2, 1) = copy((const, 0x0, 1)) | (ram, 0xc8d7f2, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x334448 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x334448 | (ram, 0xc8d7e8, 8) = copy((ram, 0xc8d7e8, 8)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8) | inferred |
| 8 | 0x334448 | (ram, 0xc8d7f0, 2) = copy((ram, 0xc8d7f0, 2)) | (ram, 0xc8d7f0, 2) | (ram, 0xc8d7f0, 2) | inferred |
| 9 | 0x334448 | (ram, 0xc8d7f2, 1) = copy((ram, 0xc8d7f2, 1)) | (ram, 0xc8d7f2, 1) | (ram, 0xc8d7f2, 1) | inferred |
| 10 | 0x334448 | (ram, 0xc8d806, 2) = copy((ram, 0xc8d806, 2)) | (ram, 0xc8d806, 2) | (ram, 0xc8d806, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334430\n0x334448"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334430 | 0x334448 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334430\n0x33444b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334430 | 0x33444b | 7 |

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
| `0x921af0` | — | — | DATA | No | Yes |
| `0x866918` | — | — | INDIRECTION | No | Yes |
| `0x8c3f78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | _GLOBAL__sub_I_ModelInfoAccel.cpp | — | DATA | Yes | Yes |
