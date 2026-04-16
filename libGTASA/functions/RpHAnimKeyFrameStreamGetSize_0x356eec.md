# Function: `RpHAnimKeyFrameStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x356eec` |
| **Signature** | `RwInt32 RpHAnimKeyFrameStreamGetSize(RtAnimAnimation * animation)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x356eec` .. `0x356efb` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:433
DWARF DIE: 71a87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x356eec
 * Signature: RwInt32 RpHAnimKeyFrameStreamGetSize(RtAnimAnimation * animation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 */

/* stdkey_hanim.cpp:433
   DWARF DIE: 71a87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RpHAnimKeyFrameStreamGetSize(RtAnimAnimation *animation)

{
                    /* Unresolved local var: RwInt32 size@[DW_OP_constu: 36; DW_OP_stack_value] */
  return animation->numFrames * 0x24;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356eec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x356eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x356ef4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x24, 4)` | Integer multiplication |
| 3 | `0x356ef8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x356ef8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animation | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x356eec | — |
| stmt_0 | StmtNode | load | 0x356eec | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x356eec | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356ef4 | 2 |
| expr_5 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | return | 0x356ef8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x356ef8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356eec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x356eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x356ef4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x24, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x24, 4) | inferred |
| 3 | 0x356ef8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x356ef8 | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x356eec\n0x356ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x356eec | 0x356ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x356eec\n0x356efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x356eec | 0x356efb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fee0` | — | — | DATA | No | Yes |
| `0x867af8` | — | — | INDIRECTION | No | Yes |
| `0x88b798` | — | — | DATA | No | Yes |
| `0x56a3d0` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
| `0x354c8c` | HAnimOpen | — | DATA | No | Yes |
