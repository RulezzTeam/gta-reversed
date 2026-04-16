# Function: `CreateTxdImageForVideoCard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f88dc` |
| **Signature** | `bool CreateTxdImageForVideoCard(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7f88dc` .. `0x7f88ff` |

## Function Metadata

**Comment:**

TxdLoad.cpp:501
DWARF DIE: 12e1b9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f88dc
 * Signature: bool CreateTxdImageForVideoCard(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDirectory @ 0x32b5f0 | CDirectory
 * TYPE: CDirectory * | CDirectory
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* TxdLoad.cpp:501
   DWARF DIE: 12e1b9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CreateTxdImageForVideoCard(void)

{
  CDirectory *this;
  
                    /* Unresolved local var: CDirectory * pDirectory@[???]
                       Unresolved local var: char[64] filename@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: char * pZero@[???]
                       Unresolved local var: DirectoryInfo dirInfo@[???] */
  this = operator_new(0x18);
  CDirectory::CDirectory(this,5000);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f88e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x7f88f0` | **CALL** | `` | `(ram, 0x32b5f0, 8), (register, 0x4000, 8), (const, 0x1388, 4)` | Direct function call |
| 2 | `0x7f88fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x7f88fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 14 | 3 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f88dc | — |
| stmt_0 | StmtNode | call | 0x7f88e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7f88f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b5f0, 8), (register, 0x4000, 8), (const, 0x1388, 4) | — | — |
| stmt_4 | StmtNode | return | 0x7f88fc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f88fc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f88e8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 1 | 0x7f88f0 | (ram, 0x32b5f0, 8)((register, 0x4000, 8), (const, 0x1388, 4)) |  | (ram, 0x32b5f0, 8), (register, 0x4000, 8), (const, 0x1388, 4) | inferred |
| 2 | 0x7f88fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x7f88fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f88dc\n0x7f88fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f88dc | 0x7f88fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f88dc\n0x7f88ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f88dc | 0x7f88ff | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32b5f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateTxdImageForVideoCard["CreateTxdImageForVideoCard"]
    operator_new_callee["operator.new"]
    CreateTxdImageForVideoCard -->|"call"| operator_new_callee
    CDirectory_callee["CDirectory"]
    CreateTxdImageForVideoCard -->|"call"| CDirectory_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x7f88e8` | No | Yes | operator.new |
| `CDirectory` | `CDirectory` | `0x32b5f0` | `0x7f88f0` | No | Yes | CDirectory |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8875c8` | — | — | INDIRECTION | No | Yes |
| `0x90ec20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CreateTxdImageForVideoCard | — | WRITE | Yes | Yes |
