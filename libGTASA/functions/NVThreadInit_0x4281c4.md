# Function: `NVThreadInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4281c4` |
| **Signature** | `void NVThreadInit(JavaVM.conflict * vm)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4281c4` .. `0x4281cf` |

## Function Metadata

**Comment:**

nv_thread.cpp:36
DWARF DIE: 2462af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4281c4
 * Signature: void NVThreadInit(JavaVM.conflict * vm)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 */

/* nv_thread.cpp:36
   DWARF DIE: 2462af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NVThreadInit(JavaVM_conflict *vm)

{
  s_vm = vm;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4281c8` | **COPY** | `(ram, 0x9bd520, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x4281cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4281cc` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vm | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vm | JavaVM.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4281c4 | — |
| stmt_0 | StmtNode | assignment | 0x4281c8 | 0 |
| expr_1 | ExprNode | (ram, 0x9bd520, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4281cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4281cc | 2 |
| expr_5 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4281c8 | (ram, 0x9bd520, 8) = copy((register, 0x4000, 8)) | (ram, 0x9bd520, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x4281cc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4281cc | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4281c4\n0x4281cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4281c4 | 0x4281cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4281c4\n0x4281cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4281c4 | 0x4281cf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vm | JavaVM.conflict * |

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
| `0x86d850` | — | — | INDIRECTION | No | Yes |
| `0x8a3370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9bd000` | — | NVThreadInit | — | DATA | Yes | Yes |
