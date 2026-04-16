# Function: `RpSkinGeometryGetSkin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35dea0` |
| **Signature** | `RpSkin * RpSkinGeometryGetSkin(RpGeometry * geometry)` |
| **Return Type** | `RpSkin *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x35dea0` .. `0x35deb3` |

## Function Metadata

**Comment:**

rpskin.cpp:1457
DWARF DIE: 93c51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35dea0
 * Signature: RpSkin * RpSkinGeometryGetSkin(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpGeometry * | RpGeometry
 */

/* rpskin.cpp:1457
   DWARF DIE: 93c51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpSkin * RpSkinGeometryGetSkin(RpGeometry *geometry)

{
                    /* Unresolved local var: RpSkin * skin@[???] */
  return *(RpSkin **)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35dea8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35deac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35deac` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 3 | `0x35deac` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35deac` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (unique, 0x10000000, 8)` | Integer addition |
| 5 | `0x35deac` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x35deac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 7 | `0x35deb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x35deb0` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35dea0 | — |
| stmt_0 | StmtNode | assignment | 0x35dea8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35deac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35deac | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35deac | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35deac | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (unique, 0x10000000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35deac | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35deac | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | return | 0x35deb0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35deb0 | 8 |
| expr_17 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35dea8 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 1 | 0x35deac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35deac | (unique, 0x10000000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 3 | 0x35deac | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x35deac | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (unique, 0x10000000, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (unique, 0x10000000, 8) | exact |
| 5 | 0x35deac | (unique, 0x10000018, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x35deac | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 7 | 0x35deb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x35deb0 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35dea0\n0x35deb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35dea0 | 0x35deb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35dea0\n0x35deb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35dea0 | 0x35deb3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGeometryGetSkin["RpSkinGeometryGetSkin"]
    RpSkinGeometryGetSkin_caller["RpSkinGeometryGetSkin"]
    RpSkinGeometryGetSkin_caller --> RpSkinGeometryGetSkin
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e698` | — | — | DATA | No | Yes |
| `0x31abdc` | RpSkinGeometryGetSkin | — | COMPUTED_CALL | Yes | Yes |
| `0x868058` | — | — | INDIRECTION | No | Yes |
| `0x88cc60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | RpSkinGeometryGetSkin | — | DATA | Yes | Yes |
