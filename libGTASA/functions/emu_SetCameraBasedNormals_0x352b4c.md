# Function: `emu_SetCameraBasedNormals`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352b4c` |
| **Signature** | `void emu_SetCameraBasedNormals(GLboolean enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x352b4c` .. `0x352b6f` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:64
DWARF DIE: 5bbfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352b4c
 * Signature: void emu_SetCameraBasedNormals(GLboolean enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: uint | uint
 */

/* ImplEnvMap.cpp:64
   DWARF DIE: 5bbfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetCameraBasedNormals(GLboolean enabled)

{
  uint uVar1;
  
  uVar1 = curShaderStateFlags | 0x200;
  if (enabled == '\0') {
    uVar1 = curShaderStateFlags & 0xfffffdff;
  }
  curShaderStateFlags = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x352b5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 2 | `0x352b60` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x200, 4)` | Bitwise OR |
| 3 | `0x352b64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x352b64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000001, 4), (unique, 0x10000005, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x352b64` | **COPY** | `(unique, 0x10000001, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 6 | `0x352b64` | **COPY** | `(unique, 0x10000005, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 7 | `0x352b68` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 8 | `0x352b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x352b6c` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 23 | 27 | 4 |
| uVar1 | (unique, 0x10000001, 4) | ? | — | 27 | 41 | 14 |
| uVar1 | (unique, 0x10000005, 4) | ? | — | 27 | 42 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x352b64 | COPY@0x352b68 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352b4c | — |
| block_1 | BlockNode | B1 | 0x352b64 | — |
| block_2 | BlockNode | B2 | 0x352b64 | — |
| stmt_0 | StmtNode | assignment | 0x352b54 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x352b5c | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffffdff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x352b60 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x200, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x352b64 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x352b64 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000001, 4), (unique, 0x10000005, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x352b64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000001, 4) (unique, 0x59b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x352b64 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 4) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x352b68 | 7 |
| expr_15 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | return | 0x352b6c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x352b6c | 9 |
| expr_19 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352b54 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x352b5c | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffffdff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffffdff, 4) | inferred |
| 2 | 0x352b60 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x200, 4) | inferred |
| 3 | 0x352b64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x352b64 | (unique, 0x3b200, 4) = phi((unique, 0x10000001, 4), (unique, 0x10000005, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000001, 4), (unique, 0x10000005, 4) | inferred |
| 5 | 0x352b64 | (unique, 0x10000001, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000001, 4) | (unique, 0x59b00, 4) | inferred |
| 6 | 0x352b64 | (unique, 0x10000005, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000005, 4) | (unique, 0x24300, 4) | inferred |
| 7 | 0x352b68 | (ram, 0x9944a8, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x9944a8, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x352b6c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x352b6c | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x352b4c\n0x352b64"]
    BB1["Block 1\n0x352b64\n0x352b64"]
    BB2["Block 2\n0x352b64\n0x352b6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352b4c | 0x352b64 | 0 | 2 |
| 1 | 0x352b64 | 0x352b64 | 1 | 1 |
| 2 | 0x352b64 | 0x352b6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352b4c\n0x352b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352b4c | 0x352b6f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetCameraBasedNormals["emu_SetCameraBasedNormals"]
    emu_SetCameraBasedNormals_caller["emu_SetCameraBasedNormals"]
    emu_SetCameraBasedNormals_caller --> emu_SetCameraBasedNormals
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetCameraBasedNormals` | `—` | `0x3297c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c90` | — | — | DATA | No | Yes |
| `0x3297cc` | emu_SetCameraBasedNormals | — | COMPUTED_CALL | Yes | Yes |
| `0x8678b0` | — | — | INDIRECTION | No | Yes |
| `0x88aec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_SetCameraBasedNormals | — | DATA | Yes | Yes |
