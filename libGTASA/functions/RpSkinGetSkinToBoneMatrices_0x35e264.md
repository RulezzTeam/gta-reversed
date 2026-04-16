# Function: `RpSkinGetSkinToBoneMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e264` |
| **Signature** | `RwMatrix * RpSkinGetSkinToBoneMatrices(RpSkin * skin)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x35e264` .. `0x35e26b` |

## Function Metadata

**Comment:**

rpskin.cpp:1746
DWARF DIE: 94058
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e264
 * Signature: RwMatrix * RpSkinGetSkinToBoneMatrices(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpSkin * | RpSkin
 */

/* rpskin.cpp:1746
   DWARF DIE: 94058
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMatrix * RpSkinGetSkinToBoneMatrices(RpSkin *skin)

{
  return (skin->boneData).invBoneToSkinMat;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e264` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x35e264` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35e264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35e268` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| skin | RpSkin * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e264 | — |
| stmt_0 | StmtNode | load | 0x35e264 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e264 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e264 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | return | 0x35e268 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e264 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x35e264 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x35e264 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x35e268 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e264\n0x35e268"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e264 | 0x35e268 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e264\n0x35e26b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e264 | 0x35e26b | 2 |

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
    RpSkinGetSkinToBoneMatrices["RpSkinGetSkinToBoneMatrices"]
    RpSkinGetSkinToBoneMatrices_caller["RpSkinGetSkinToBoneMatrices"]
    RpSkinGetSkinToBoneMatrices_caller --> RpSkinGetSkinToBoneMatrices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x330e50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9497d8` | — | — | DATA | No | Yes |
| `0x330e5c` | RpSkinGetSkinToBoneMatrices | — | COMPUTED_CALL | Yes | Yes |
| `0x868098` | — | — | INDIRECTION | No | Yes |
| `0x88cd48` | — | — | DATA | No | Yes |
