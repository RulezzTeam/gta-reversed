# Function: `jcopy_block_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674034` |
| **Signature** | `void jcopy_block_row(JBLOCKROW input_row, JBLOCKROW output_row, JDIMENSION num_blocks)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x674034` .. `0x67404b` |

## Function Metadata

**Comment:**

JUTILS.C:145
DWARF DIE: cb7e61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674034
 * Signature: void jcopy_block_row(JBLOCKROW input_row, JBLOCKROW output_row, JDIMENSION num_blocks)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef JBLOCKROW JBLOCK * | typedef JBLOCKROW JBLOCK
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

/* JUTILS.C:145
   DWARF DIE: cb7e61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jcopy_block_row(JBLOCKROW input_row,JBLOCKROW output_row,JDIMENSION num_blocks)

{
  memcpy(output_row,input_row,(ulong)num_blocks << 7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674034` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x674038` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x7, 8)` | Left bit shift |
| 2 | `0x674048` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 3 | `0x674048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| input_row | (register, 0x4000, 8) | ? | — | 5 | 5 | 0 |
| num_blocks | (register, 0x4010, 4) | ? | — | 7 | 7 | 0 |
| output_row | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_row | typedef JBLOCKROW JBLOCK * | 1 |
| num_blocks | typedef JDIMENSION uint | 1 |
| output_row | typedef JBLOCKROW JBLOCK * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674034 | — |
| stmt_0 | StmtNode | assignment | 0x674034 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x674038 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x7, 8) | — | — |
| stmt_4 | StmtNode | call | 0x674048 | 2 |
| expr_5 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_6 | StmtNode | return | 0x674048 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674034 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x674038 | (register, 0x4010, 8) = int_left((register, 0x4010, 8), (const, 0x7, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x7, 8) | inferred |
| 2 | 0x674048 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 3 | 0x674048 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674034\n0x674048"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674034 | 0x674048 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674034\n0x67404b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674034 | 0x67404b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_row | typedef JBLOCKROW JBLOCK * |
| parameter | num_blocks | typedef JDIMENSION uint |
| parameter | output_row | typedef JBLOCKROW JBLOCK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jcopy_block_row["jcopy_block_row"]
    memcpy_callee["memcpy"]
    jcopy_block_row -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x674048` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bdf8` | — | — | INDIRECTION | No | Yes |
| `0x8de9f8` | — | — | DATA | No | Yes |
