# Function: `_rwSetES2TextureType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x340094` |
| **Signature** | `void _rwSetES2TextureType(RwPlatformID withId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x340094` .. `0x3400c3` |

## Function Metadata

**Comment:**

bantexgl.cpp:195
DWARF DIE: 1976f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x340094
 * Signature: void _rwSetES2TextureType(RwPlatformID withId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwPlatformID | RwPlatformID
 */

/* bantexgl.cpp:195
   DWARF DIE: 1976f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwSetES2TextureType(RwPlatformID withId)

{
  UncompressedRead = 0;
  if (es2TextureType != rwID_ES2_PVR) {
    ClearAfterSwap = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3400a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952110, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 1 | `0x3400ac` | **COPY** | `(ram, 0x952114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x3400b0` | **CBRANCH** | `` | `(ram, 0x3400c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3400bc` | **COPY** | `(ram, 0x952118, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3400c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x3400c0` | **COPY** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4)` | Direct copy/assignment of a value |
| 6 | `0x3400c0` | **COPY** | `(ram, 0x952114, 4)` | `(ram, 0x952114, 4)` | Direct copy/assignment of a value |
| 7 | `0x3400c0` | **COPY** | `(ram, 0x952118, 4)` | `(ram, 0x952118, 4)` | Direct copy/assignment of a value |
| 8 | `0x3400c0` | **MULTIEQUAL** | `(ram, 0x952118, 4)` | `(ram, 0x952118, 4), (ram, 0x952118, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withId | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withId | RwPlatformID | 1 |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x340094 | — |
| block_1 | BlockNode | B1 | 0x3400b4 | — |
| block_2 | BlockNode | B2 | 0x3400c0 | — |
| stmt_0 | StmtNode | assignment | 0x3400a8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x952110, 4), (const, 0xb, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3400ac | 1 |
| expr_3 | ExprNode | (ram, 0x952114, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3400b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3400c0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3400bc | 3 |
| expr_7 | ExprNode | (ram, 0x952118, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | return | 0x3400c0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3400c0 | 5 |
| expr_11 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3400c0 | 6 |
| expr_13 | ExprNode | (ram, 0x952114, 4) (ram, 0x952114, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3400c0 | 7 |
| expr_15 | ExprNode | (ram, 0x952118, 4) (ram, 0x952118, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3400c0 | 8 |
| expr_17 | ExprNode | (ram, 0x952118, 4) (ram, 0x952118, 4), (ram, 0x952118, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3400a8 | (register, 0x108, 1) = int_notequal((ram, 0x952110, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (ram, 0x952110, 4), (const, 0xb, 4) | inferred |
| 1 | 0x3400ac | (ram, 0x952114, 4) = copy((const, 0x0, 4)) | (ram, 0x952114, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x3400b0 | if ((register, 0x108, 1)) goto (ram, 0x3400c0, 1) |  | (ram, 0x3400c0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3400bc | (ram, 0x952118, 4) = copy((const, 0x0, 4)) | (ram, 0x952118, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3400c0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x3400c0 | (ram, 0x952110, 4) = copy((ram, 0x952110, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4) | inferred |
| 6 | 0x3400c0 | (ram, 0x952114, 4) = copy((ram, 0x952114, 4)) | (ram, 0x952114, 4) | (ram, 0x952114, 4) | inferred |
| 7 | 0x3400c0 | (ram, 0x952118, 4) = copy((ram, 0x952118, 4)) | (ram, 0x952118, 4) | (ram, 0x952118, 4) | inferred |
| 8 | 0x3400c0 | (ram, 0x952118, 4) = phi((ram, 0x952118, 4), (ram, 0x952118, 4)) | (ram, 0x952118, 4) | (ram, 0x952118, 4), (ram, 0x952118, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x340094\n0x3400b0"]
    BB1["Block 1\n0x3400b4\n0x3400bc"]
    BB2["Block 2\n0x3400c0\n0x3400c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x340094 | 0x3400b0 | 0 | 2 |
| 1 | 0x3400b4 | 0x3400bc | 1 | 1 |
| 2 | 0x3400c0 | 0x3400c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x340094\n0x3400b3"]
    BB1["Block 1\n0x3400b4\n0x3400bf"]
    BB2["Block 2\n0x3400c0\n0x3400c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x340094 | 0x3400b3 | 8 |
| 1 | 0x3400b4 | 0x3400bf | 3 |
| 2 | 0x3400c0 | 0x3400c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withId | RwPlatformID |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwSetES2TextureType["_rwSetES2TextureType"]
    _rwSetES2TextureType_caller["_rwSetES2TextureType"]
    _rwSetES2TextureType_caller --> _rwSetES2TextureType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwSetES2TextureType` | `—` | `0x32b9a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d80` | — | — | DATA | No | Yes |
| `0x32b9ac` | _rwSetES2TextureType | — | COMPUTED_CALL | Yes | Yes |
| `0x866f70` | — | — | INDIRECTION | No | Yes |
| `0x888788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | _rwSetES2TextureType | — | DATA | Yes | Yes |
