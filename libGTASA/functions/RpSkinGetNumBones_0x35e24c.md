# Function: `RpSkinGetNumBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e24c` |
| **Signature** | `RwUInt32 RpSkinGetNumBones(RpSkin * skin)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x35e24c` .. `0x35e253` |

## Function Metadata

**Comment:**

rpskin.cpp:1675
DWARF DIE: 93fdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e24c
 * Signature: RwUInt32 RpSkinGetNumBones(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpSkin * | RpSkin
 */

/* rpskin.cpp:1675
   DWARF DIE: 93fdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RpSkinGetNumBones(RpSkin *skin)

{
  return (skin->boneData).numBones;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e24c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x35e24c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35e24c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35e250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x35e250` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e24c | — |
| stmt_0 | StmtNode | load | 0x35e24c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e24c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e24c | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x35e250 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e250 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e24c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x35e24c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x35e24c | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35e250 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x35e250 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e24c\n0x35e250"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e24c | 0x35e250 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e24c\n0x35e253"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e24c | 0x35e253 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGetNumBones["RpSkinGetNumBones"]
    RpSkinGetNumBones_caller["RpSkinGetNumBones"]
    RpSkinGetNumBones_caller --> RpSkinGetNumBones
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinGetNumBones` | `—` | `0x3236f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c28` | — | — | DATA | No | Yes |
| `0x3236fc` | RpSkinGetNumBones | — | COMPUTED_CALL | Yes | Yes |
| `0x868080` | — | — | INDIRECTION | No | Yes |
| `0x88cd00` | — | — | DATA | No | Yes |
