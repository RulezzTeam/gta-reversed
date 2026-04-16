# Function: `dxtSwizzler_GetNativeFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x343af0` |
| **Signature** | `void dxtSwizzler_GetNativeFormat(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x343af0` .. `0x343b27` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:101
DWARF DIE: 2dc53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x343af0
 * Signature: void dxtSwizzler_GetNativeFormat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DXTTextureSwizzler.cpp:101
   DWARF DIE: 2dc53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void dxtSwizzler_GetNativeFormat(void)

{
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[3]) {
    NativeFormat = STF_DXT;
  }
  else {
    NativeFormat = STF_UNC;
    if (RQCaps[4]) {
      NativeFormat = STF_ATC;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x343afc` | **CBRANCH** | `` | `(ram, 0x343b08, 1), (ram, 0x996133, 1)` | Conditional branch based on boolean condition |
| 1 | `0x343b00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x343b04` | **BRANCH** | `` | `(ram, 0x343b18, 1)` | Unconditional jump to target address |
| 3 | `0x343b10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 4 | `0x343b14` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0x996134, 1)` | Conditional branch based on boolean condition |
| 5 | `0x343b14` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x343b18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x343b20` | **COPY** | `(ram, 0x952120, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 8 | `0x343b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x343b24` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 10 | `0x343b24` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 11 | `0x343b24` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x343af0 | — |
| block_1 | BlockNode | B1 | 0x343b08 | — |
| block_2 | BlockNode | B2 | 0x343b14 | — |
| block_3 | BlockNode | B3 | 0x343b00 | — |
| block_4 | BlockNode | B4 | 0x343b18 | — |
| stmt_0 | StmtNode | branch | 0x343afc | 0 |
| expr_1 | ExprNode | None (ram, 0x343b08, 1), (ram, 0x996133, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x343b00 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x343b04 | 2 |
| expr_5 | ExprNode | None (ram, 0x343b18, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x343b10 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x343b14 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (ram, 0x996134, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x343b14 | 5 |
| expr_11 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x343b18 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x343b20 | 7 |
| expr_15 | ExprNode | (ram, 0x952120, 4) (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | return | 0x343b24 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x343b24 | 9 |
| expr_19 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x343b24 | 10 |
| expr_21 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x343b24 | 11 |
| expr_23 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x343afc | if ((ram, 0x996133, 1)) goto (ram, 0x343b08, 1) |  | (ram, 0x343b08, 1), (ram, 0x996133, 1) | inferred |
| 1 | 0x343b00 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x343b04 | branch((ram, 0x343b18, 1)) |  | (ram, 0x343b18, 1) | inferred |
| 3 | 0x343b10 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 4 | 0x343b14 | if ((ram, 0x996134, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0x996134, 1) | inferred |
| 5 | 0x343b14 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x343b18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 7 | 0x343b20 | (ram, 0x952120, 4) = copy((register, 0x4040, 4)) | (ram, 0x952120, 4) | (register, 0x4040, 4) | inferred |
| 8 | 0x343b24 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x343b24 | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 10 | 0x343b24 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 11 | 0x343b24 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x343af0\n0x343afc"]
    BB1["Block 1\n0x343b08\n0x343b14"]
    BB2["Block 2\n0x343b14\n0x343b14"]
    BB3["Block 3\n0x343b00\n0x343b04"]
    BB4["Block 4\n0x343b18\n0x343b24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x343af0 | 0x343afc | 0 | 2 |
| 1 | 0x343b08 | 0x343b14 | 1 | 2 |
| 2 | 0x343b14 | 0x343b14 | 1 | 1 |
| 3 | 0x343b00 | 0x343b04 | 1 | 1 |
| 4 | 0x343b18 | 0x343b24 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x343af0\n0x343aff"]
    BB1["Block 1\n0x343b00\n0x343b07"]
    BB2["Block 2\n0x343b08\n0x343b17"]
    BB3["Block 3\n0x343b18\n0x343b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x343af0 | 0x343aff | 4 |
| 1 | 0x343b00 | 0x343b07 | 2 |
| 2 | 0x343b08 | 0x343b17 | 4 |
| 3 | 0x343b18 | 0x343b27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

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
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8670f0` | — | — | INDIRECTION | No | Yes |
| `0x888d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | dxtSwizzler_GetNativeFormat | — | DATA | Yes | Yes |
