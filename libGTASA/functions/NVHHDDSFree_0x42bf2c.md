# Function: `NVHHDDSFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42bf2c` |
| **Signature** | `void NVHHDDSFree(NVHHDDSImage * image)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x42bf2c` .. `0x42bf67` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:868
DWARF DIE: 24a9e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42bf2c
 * Signature: void NVHHDDSFree(NVHHDDSImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 */

/* nv_hhdds.cpp:868
   DWARF DIE: 24a9e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVHHDDSFree(NVHHDDSImage *image)

{
  if (image != (NVHHDDSImage *)0x0) {
    if (image->dataBlock != (void *)0x0) {
      operator_delete__(image->dataBlock);
    }
    operator_delete(image);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42bf3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x42bf3c` | **CBRANCH** | `` | `(ram, 0x42bf5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42bf40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x42bf40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42bf44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x42bf44` | **CBRANCH** | `` | `(ram, 0x42bf4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x42bf48` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x42bf58` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x42bf58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x42bf64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 17 | 82 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | NVHHDDSImage * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42bf2c | — |
| block_1 | BlockNode | B1 | 0x42bf5c | — |
| block_2 | BlockNode | B2 | 0x42bf40 | — |
| block_3 | BlockNode | B3 | 0x42bf48 | — |
| block_4 | BlockNode | B4 | 0x42bf4c | — |
| stmt_0 | StmtNode | assignment | 0x42bf3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x42bf3c | 1 |
| expr_3 | ExprNode | None (ram, 0x42bf5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x42bf40 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42bf40 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42bf44 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x42bf44 | 5 |
| expr_11 | ExprNode | None (ram, 0x42bf4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x42bf48 | 6 |
| expr_13 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x42bf58 | 7 |
| expr_15 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x42bf58 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x42bf64 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42bf3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x42bf3c | if ((unique, 0x31600, 1)) goto (ram, 0x42bf5c, 1) |  | (ram, 0x42bf5c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x42bf40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x42bf40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x42bf44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x42bf44 | if ((unique, 0x31600, 1)) goto (ram, 0x42bf4c, 1) |  | (ram, 0x42bf4c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x42bf48 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x42bf58 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x42bf58 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x42bf64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42bf2c\n0x42bf3c"]
    BB1["Block 1\n0x42bf5c\n0x42bf64"]
    BB2["Block 2\n0x42bf40\n0x42bf44"]
    BB3["Block 3\n0x42bf48\n0x42bf48"]
    BB4["Block 4\n0x42bf4c\n0x42bf58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42bf2c | 0x42bf3c | 0 | 2 |
| 1 | 0x42bf5c | 0x42bf64 | 1 | 0 |
| 2 | 0x42bf40 | 0x42bf44 | 1 | 2 |
| 3 | 0x42bf48 | 0x42bf48 | 1 | 1 |
| 4 | 0x42bf4c | 0x42bf58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42bf2c\n0x42bf3f"]
    BB1["Block 1\n0x42bf40\n0x42bf47"]
    BB2["Block 2\n0x42bf48\n0x42bf4b"]
    BB3["Block 3\n0x42bf4c\n0x42bf5b"]
    BB4["Block 4\n0x42bf5c\n0x42bf67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42bf2c | 0x42bf3f | 5 |
| 1 | 0x42bf40 | 0x42bf47 | 2 |
| 2 | 0x42bf48 | 0x42bf4b | 1 |
| 3 | 0x42bf4c | 0x42bf5b | 4 |
| 4 | 0x42bf5c | 0x42bf67 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | NVHHDDSImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVHHDDSFree["NVHHDDSFree"]
    operator_delete___callee["operator.delete[]"]
    NVHHDDSFree -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    NVHHDDSFree -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x42bf48` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x42bf58` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d8e8` | — | — | INDIRECTION | No | Yes |
| `0x8a3600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVHHDDSFree | — | WRITE | Yes | Yes |
