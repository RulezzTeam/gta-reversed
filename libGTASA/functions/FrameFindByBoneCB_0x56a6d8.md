# Function: `FrameFindByBoneCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a6d8` |
| **Signature** | `void FrameFindByBoneCB(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x56a6d8` .. `0x56a6ef` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:157
DWARF DIE: 85b5ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a6d8
 * Signature: void FrameFindByBoneCB(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: void * | void
 */

/* RpAnimBlendClump.cpp:157
   DWARF DIE: 85b5ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FrameFindByBoneCB(AnimBlendFrameData *pFrameData,void *pData)

{
  if (pFrameData->boneTag == (int)pData) {
    pFrameDataFound = pFrameData;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a6d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56a6d8` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x56a6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a6dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x56a6e0` | **CBRANCH** | `` | `(ram, 0x56a6ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x56a6e8` | **COPY** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x56a6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x56a6ec` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |
| 8 | `0x56a6ec` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (unique, 0x1000000d, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrameData | (register, 0x4000, 8) | ? | — | 31 | 32 | 1 |
| pData | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrameData | AnimBlendFrameData * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a6d8 | — |
| block_1 | BlockNode | B1 | 0x56a6e4 | — |
| block_2 | BlockNode | B2 | 0x56a6ec | — |
| stmt_0 | StmtNode | load | 0x56a6d8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a6d8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a6d8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a6dc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x56a6e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x56a6ec, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a6e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x56a6ec | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a6ec | 7 |
| expr_15 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a6ec | 8 |
| expr_17 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (unique, 0x1000000d, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a6d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56a6d8 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 2 | 0x56a6d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x56a6dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x56a6e0 | if ((register, 0x108, 1)) goto (ram, 0x56a6ec, 1) |  | (ram, 0x56a6ec, 1), (register, 0x108, 1) | inferred |
| 5 | 0x56a6e8 | (unique, 0x1000000d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x56a6ec | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x56a6ec | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |
| 8 | 0x56a6ec | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (unique, 0x1000000d, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (unique, 0x1000000d, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a6d8\n0x56a6e0"]
    BB1["Block 1\n0x56a6e4\n0x56a6e8"]
    BB2["Block 2\n0x56a6ec\n0x56a6ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a6d8 | 0x56a6e0 | 0 | 2 |
| 1 | 0x56a6e4 | 0x56a6e8 | 1 | 1 |
| 2 | 0x56a6ec | 0x56a6ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a6d8\n0x56a6e3"]
    BB1["Block 1\n0x56a6e4\n0x56a6eb"]
    BB2["Block 2\n0x56a6ec\n0x56a6ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a6d8 | 0x56a6e3 | 3 |
| 1 | 0x56a6e4 | 0x56a6eb | 2 |
| 2 | 0x56a6ec | 0x56a6ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrameData | AnimBlendFrameData * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8760f0` | — | — | INDIRECTION | No | Yes |
| `0x8c61b8` | — | — | DATA | No | Yes |
| `0x56a6b8` | RpAnimBlendClumpFindBone | — | PARAM | No | Yes |
