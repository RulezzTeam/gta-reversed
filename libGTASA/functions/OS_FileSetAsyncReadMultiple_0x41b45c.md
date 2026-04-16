# Function: `OS_FileSetAsyncReadMultiple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b45c` |
| **Signature** | `void OS_FileSetAsyncReadMultiple(int val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x41b45c` .. `0x41b46b` |

## Function Metadata

**Comment:**

ANDFile.cpp:15
DWARF DIE: 2368f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b45c
 * Signature: void OS_FileSetAsyncReadMultiple(int val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* ANDFile.cpp:15
   DWARF DIE: 2368f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_FileSetAsyncReadMultiple(int val)

{
  MaxAsyncReadMultiply = val;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b464` | **COPY** | `(ram, 0x95dc40, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1 | `0x41b468` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x41b468` | **COPY** | `(ram, 0x95dc40, 4)` | `(ram, 0x95dc40, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b45c | — |
| stmt_0 | StmtNode | assignment | 0x41b464 | 0 |
| expr_1 | ExprNode | (ram, 0x95dc40, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x41b468 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b468 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc40, 4) (ram, 0x95dc40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b464 | (ram, 0x95dc40, 4) = copy((register, 0x4000, 4)) | (ram, 0x95dc40, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x41b468 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x41b468 | (ram, 0x95dc40, 4) = copy((ram, 0x95dc40, 4)) | (ram, 0x95dc40, 4) | (ram, 0x95dc40, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b45c\n0x41b468"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b45c | 0x41b468 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b45c\n0x41b46b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b45c | 0x41b46b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | int |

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
| `0x86ce38` | — | — | INDIRECTION | No | Yes |
| `0x8a08b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | OS_FileSetAsyncReadMultiple | — | DATA | Yes | Yes |
