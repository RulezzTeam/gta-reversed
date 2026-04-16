# Function: `OS_BillingUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422d44` |
| **Signature** | `void OS_BillingUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x422d44` .. `0x422d4b` |

## Function Metadata

**Comment:**

ANDBilling.cpp:119
DWARF DIE: 23f54f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422d44
 * Signature: void OS_BillingUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AND_BillingUpdate @ 0x41fb34 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDBilling.cpp:119
   DWARF DIE: 23f54f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_BillingUpdate(void)

{
  AND_BillingUpdate(true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422d48` | **CALL** | `` | `(ram, 0x41fb34, 8), (const, 0x1, 1)` | Direct function call |
| 1 | `0x422d48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422d44 | — |
| stmt_0 | StmtNode | call | 0x422d48 | 0 |
| expr_1 | ExprNode | None (ram, 0x41fb34, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x422d48 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422d48 | (ram, 0x41fb34, 8)((const, 0x1, 1)) |  | (ram, 0x41fb34, 8), (const, 0x1, 1) | inferred |
| 1 | 0x422d48 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422d44\n0x422d48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422d44 | 0x422d48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422d44\n0x422d4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422d44 | 0x422d4b | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41fb34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_BillingUpdate["OS_BillingUpdate"]
    AND_BillingUpdate_callee["AND_BillingUpdate"]
    OS_BillingUpdate -->|"call"| AND_BillingUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AND_BillingUpdate` | `—` | `0x41fb34` | `0x422d48` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d430` | — | — | INDIRECTION | No | Yes |
| `0x8a21c0` | — | — | DATA | No | Yes |
