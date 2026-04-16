# Function: `RsPathGetSeparator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d48f0` |
| **Signature** | `RwChar RsPathGetSeparator(void)` |
| **Return Type** | `typedef RwChar uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d48f0` .. `0x6d48f3` |

## Function Metadata

**Comment:**

skeleton.cpp:261
DWARF DIE: e67242
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d48f0
 * Signature: RwChar RsPathGetSeparator(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psPathGetSeparator @ 0x80a91c | (global)
 * TYPE: typedef RwChar uchar | typedef RwChar uchar
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:261
   DWARF DIE: e67242
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwChar RsPathGetSeparator(void)

{
  RwChar RVar1;
  
  RVar1 = psPathGetSeparator();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32548c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x80a91c, 8)` | Direct function call |
| 1 | `0x32548c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 1) | ? | — | 12 | 13 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwChar uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325480 | — |
| stmt_0 | StmtNode | call | 0x32548c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x80a91c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32548c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32548c | (register, 0x4000, 1) = (ram, 0x80a91c, 8)() | (register, 0x4000, 1) | (ram, 0x80a91c, 8) | inferred |
| 1 | 0x32548c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325480\n0x6d48f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325480 | 0x6d48f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d48f0\n0x6d48f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d48f0 | 0x6d48f3 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a91c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsPathGetSeparator["RsPathGetSeparator"]
    psPathGetSeparator_callee["psPathGetSeparator"]
    RsPathGetSeparator -->|"call"| psPathGetSeparator_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psPathGetSeparator` | `—` | `0x80a91c` | `0x32548c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e850` | — | — | INDIRECTION | No | Yes |
| `0x8e99d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x325480` | psPathGetSeparator | RsPathGetSeparator | — | UNCONDITIONAL_JUMP | No | Yes |
