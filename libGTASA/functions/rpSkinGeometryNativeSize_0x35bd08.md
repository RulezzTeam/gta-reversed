# Function: `_rpSkinGeometryNativeSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bd08` |
| **Signature** | `RwInt32 _rpSkinGeometryNativeSize(RpGeometry * geometry)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x35bd08` .. `0x35bd27` |

## Function Metadata

**Comment:**

skinmbr.cpp:399
DWARF DIE: 89795
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bd08
 * Signature: RwInt32 _rpSkinGeometryNativeSize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpGeometry * | RpGeometry
 */

/* skinmbr.cpp:399
   DWARF DIE: 89795
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rpSkinGeometryNativeSize(RpGeometry *geometry)

{
                    /* Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RpSkin * skin@[???] */
  return **(int **)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48) << 6 |
         0x14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bd10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35bd14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35bd14` | **INT_ADD** | `(unique, 0x10000014, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 3 | `0x35bd14` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35bd14` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000014, 8)` | Integer addition |
| 5 | `0x35bd14` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 6 | `0x35bd14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 7 | `0x35bd1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x35bd20` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000008, 4), (const, 0x14, 4)` | Bitwise OR |
| 9 | `0x35bd20` | **INT_LEFT** | `(unique, 0x10000008, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Left bit shift |
| 10 | `0x35bd24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x35bd24` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 12 | `0x35bd24` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bd08 | — |
| stmt_0 | StmtNode | assignment | 0x35bd10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35bd14 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35bd14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35bd14 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35bd14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35bd14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35bd14 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000034, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35bd1c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35bd20 | 8 |
| expr_17 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000008, 4), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35bd20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | return | 0x35bd24 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35bd24 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x28400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35bd24 | 12 |
| expr_25 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bd10 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 1 | 0x35bd14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35bd14 | (unique, 0x10000014, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000014, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 3 | 0x35bd14 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x35bd14 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (unique, 0x10000014, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (unique, 0x10000014, 8) | exact |
| 5 | 0x35bd14 | (unique, 0x1000002c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000001c, 8) | inferred |
| 6 | 0x35bd14 | (unique, 0xe300, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xe300, 8) | (unique, 0x10000034, 8) | inferred |
| 7 | 0x35bd1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x35bd20 | (unique, 0x28400, 4) = int_or((unique, 0x10000008, 4), (const, 0x14, 4)) | (unique, 0x28400, 4) | (unique, 0x10000008, 4), (const, 0x14, 4) | inferred |
| 9 | 0x35bd20 | (unique, 0x10000008, 4) = int_left((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x10000008, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 10 | 0x35bd24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x35bd24 | (register, 0x4000, 4) = copy((unique, 0x28400, 4)) | (register, 0x4000, 4) | (unique, 0x28400, 4) | inferred |
| 12 | 0x35bd24 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35bd08\n0x35bd24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bd08 | 0x35bd24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35bd08\n0x35bd27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bd08 | 0x35bd27 | 8 |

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
    _rpSkinGeometryNativeSize["_rpSkinGeometryNativeSize"]
    _rpSkinGeometryNativeSize_caller["_rpSkinGeometryNativeSize"]
    _rpSkinGeometryNativeSize_caller --> _rpSkinGeometryNativeSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinGeometryNativeSize` | `—` | `0x330a70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495e8` | — | — | DATA | No | Yes |
| `0x330a7c` | _rpSkinGeometryNativeSize | — | COMPUTED_CALL | Yes | Yes |
| `0x867f38` | — | — | INDIRECTION | No | Yes |
| `0x88c810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | _rpSkinGeometryNativeSize | — | DATA | Yes | Yes |
